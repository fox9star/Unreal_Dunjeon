using UnrealBuildTool;

public class Dunjeon_0829_C : ModuleRules
{
    public Dunjeon_0829_C(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "InputCore",
            "EnhancedInput"
        });

        PrivateDependencyModuleNames.AddRange(new string[] { });

        // Slate UI 사용 시
        // PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

        // 온라인 기능 사용 시
        // PrivateDependencyModuleNames.Add("OnlineSubsystem");
    }
}