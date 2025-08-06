class CfgPatches
{
    class MJO_Air_Jordan_1s
    {
        units[]={};
        weapons[]={};
        requiredVersion=0.1;
        requiredAddons[]={"DZ_Data"};
    };
};
class CfgMods
{
	class MJO_Air_Jordan_1s /* this classname can be used as the "#ifdef MJO_Air_Jordan_1s" / "#ifndef MJO_Air_Jordan_1s" */
	{
		dir = "MJO_Air_Jordan_1s";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		name = "MJO_Air_Jordan_1s";
		credits = "Don Alfredo";
		author = "Don Alfredo";
		authorID = "";
		version = "1";
		extra = 0;
		type = "mod";
		dependencies[] = {"World"};
		class defs
		{
			class worldScriptModule
			{
				value = "";
				files[] = {"MJO_Jordans_Better_source/scripts/4_World"};
			};
		};
	};
};
class CfgVehicles
{
	class Clothing;
    class MJO_Jordans_ColorBase: Clothing
    {
        displayName="";
        descriptionShort="The Air Jordan 1, first released in 1985, is the original signature shoe of NBA legend Michael Jordan. Designed by Peter Moore, it features a high-top silhouette, bold color blocking, and the iconic Nike Swoosh. Its debut colorway, “Bred” (black and red), broke NBA uniform rules, sparking controversy and cementing its rebellious image.";
        model="MJO_Jordans_Better_source\MJO_Jordans_g.p3d";
        inventorySlot[]={"Feet"};
        itemInfo[]={"Clothing", "Feet"};
        itemSize[]={4, 4};
        weight=1000;
        durability=0.9;
        varWetMax=0.49;
        heatIsolation=0.9;
        visibilityModifier=0.9;
        repairableWithKits[]={3};
        repairCosts[]={25};
        soundAttType="Boots";
        soundImpactType="default";
        hiddenSelections[]={"camoground","camomale","camofemale","shoelace"}; //"groundmodel","malemodel","femalemodel","laces"
        class ClothingTypes
        {
            male="MJO_Jordans_Better_source\MJO_Jordans_m.p3d";
            female="MJO_Jordans_Better_source\MJO_Jordans_f.p3d";
        };
        hiddenSelectionsMaterials[]={"MJO_Jordans_Better_source\data\MJO_Jordan_Shoe.rvmat","MJO_Jordans_Better_source\data\MJO_Jordan_Shoe.rvmat","MJO_Jordans_Better_source\data\MJO_Jordan_Shoe.rvmat","MJO_Jordans_Better_source\data\MJO_Jordan_Laces.rvmat"};		
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=10800; //pretty high, might want to override that for your servers :)
                    healthLevels[]={{1, {"DZ\characters\shoes\Data\JungleBoots.rvmat"}}, {0.7, {"DZ\characters\shoes\Data\JungleBoots.rvmat"}}, {0.5, {"DZ\characters\shoes\Data\JungleBoots_damage.rvmat"}}, {0.3, {"DZ\characters\shoes\Data\JungleBoots_damage.rvmat"}}, {0, {"DZ\characters\shoes\Data\JungleBoots_destruct.rvmat"}}};
                };
            };
            class GlobalArmor
            {
                class Melee
                {
                    class Health
                    {
                        damage=0.9;
                    };
                    class Blood
                    {
                        damage=0.8;
                    };
                    class Shock
                    {
                        damage=0.75;
                    };
                };
                class Infected
                {
                    class Health
                    {
                        damage=0.9;
                    };
                    class Blood
                    {
                        damage=0.8;
                    };
                    class Shock
                    {
                        damage=0.75;
                    };
                };
            };
        };
        class AnimEvents
        {
            class SoundWeapon
            {
                class pickUpItem
                {
                    soundSet="AthleticShoes_pickup_SoundSet";
                    id=797;
                };
                class drop
                {
                    soundset="AthleticShoes_drop_SoundSet";
                    id=898;
                };
            };
        };
    };
    class MJO_Jordans_BlackWhite: MJO_Jordans_ColorBase
    {
        scope=2;
        displayName="Black & White Air Jordan 1s";	
        visibilityModifier=0.8;
        hiddenSelectionsTextures[]={"MJO_Jordans_Better_source\data\MJO_Jordan_Shoe_co.paa","MJO_Jordans_Better_source\data\MJO_Jordan_Shoe_co.paa","MJO_Jordans_Better_source\data\MJO_Jordan_Shoe_co.paa", "MJO_Jordans_Better_source\data\MJO_Jordan_Laces_co.paa"};
    };
    class MJO_Jordans_Blue: MJO_Jordans_ColorBase
    {
        scope=2;
        displayName="Blue Air Jordan 1s";	
        visibilityModifier=0.8;
        hiddenSelectionsTextures[]={"MJO_Jordans_Better_source\data\MJO_Jordans_Blue_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Blue_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Blue_co.paa", "MJO_Jordans_Better_source\data\MJO_Jordan_Laces_co.paa"};
    };	
    class MJO_Jordans_Dark_Blue: MJO_Jordans_ColorBase
    {
        scope=2;
        displayName="Dark Blue Air Jordan 1s";	
        visibilityModifier=0.8;
        hiddenSelectionsTextures[]={"MJO_Jordans_Better_source\data\MJO_Jordans_Dark_Blue_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Dark_Blue_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Dark_Blue_co.paa", "MJO_Jordans_Better_source\data\MJO_Jordan_Laces_co.paa"};
    };	
    class MJO_Jordans_Green: MJO_Jordans_ColorBase
    {
        scope=2;
        displayName="Green Air Jordan 1s";	
        visibilityModifier=0.8;
        hiddenSelectionsTextures[]={"MJO_Jordans_Better_source\data\MJO_Jordans_Green_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Green_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Green_co.paa", "MJO_Jordans_Better_source\data\MJO_Jordan_Laces_co.paa"};
    };	
    class MJO_Jordans_Gray: MJO_Jordans_ColorBase
    {
        scope=2;
        displayName="Gray Air Jordan 1s";	
        visibilityModifier=0.8;
        hiddenSelectionsTextures[]={"MJO_Jordans_Better_source\data\MJO_Jordans_Gray_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Gray_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Gray_co.paa", "MJO_Jordans_Better_source\data\MJO_Jordan_Laces_co.paa"};
    };	
    class MJO_Jordans_Purple: MJO_Jordans_ColorBase
    {
        scope=2;
        displayName="Purple Air Jordan 1s";	
        visibilityModifier=0.8;
        hiddenSelectionsTextures[]={"MJO_Jordans_Better_source\data\MJO_Jordans_Purple_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Purple_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Purple_co.paa", "MJO_Jordans_Better_source\data\MJO_Jordan_Laces_co.paa"};
    };	
    class MJO_Jordans_Red: MJO_Jordans_ColorBase
    {
        scope=2;
        displayName="Red Air Jordan 1s";	
        visibilityModifier=0.8;
        hiddenSelectionsTextures[]={"MJO_Jordans_Better_source\data\MJO_Jordans_Red_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Red_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Red_co.paa", "MJO_Jordans_Better_source\data\MJO_Jordan_Laces_co.paa"};
    };		
    class MJO_Jordans_Black_Red: MJO_Jordans_ColorBase
    {
        scope=2;
        displayName="Black & Red Air Jordan 1s";	
        visibilityModifier=0.8;
        hiddenSelectionsTextures[]={"MJO_Jordans_Better_source\data\MJO_Jordans_Black_Red_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Black_Red_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_Black_Red_co.paa", "MJO_Jordans_Better_source\data\MJO_Jordan_Laces_co.paa"};
    };		
    class MJO_Jordans_RedWhite: MJO_Jordans_ColorBase
    {
        scope=2;
        displayName="Red & White Air Jordan 1s";	
        visibilityModifier=0.8;
        hiddenSelectionsTextures[]={"MJO_Jordans_Better_source\data\MJO_Jordans_RedWhite_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_RedWhite_co.paa","MJO_Jordans_Better_source\data\MJO_Jordans_RedWhite_co.paa", "MJO_Jordans_Better_source\data\MJO_Jordan_Laces_co.paa"};
    };		
};	