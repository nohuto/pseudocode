/*
 * XREFs of ?PostShellStartupProgress@@YAX_K@Z @ 0x180280B28
 * Callers:
 *     ?ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180289980 (-ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFL.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 * Callees:
 *     ?PostTaskbarMessage@@YAXI_K_J@Z @ 0x180012C1C (-PostTaskbarMessage@@YAXI_K_J@Z.c)
 */

void __fastcall PostShellStartupProgress()
{
  if ( !qword_180731588 )
  {
    qword_180731588 = 1LL;
    PostTaskbarMessage(0x574u, 1uLL, 0LL);
  }
}
