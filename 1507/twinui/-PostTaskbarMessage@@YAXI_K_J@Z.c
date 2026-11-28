/*
 * XREFs of ?PostTaskbarMessage@@YAXI_K_J@Z @ 0x180012C1C
 * Callers:
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18001BA00 (-OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@.c)
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001BE60 (-OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Wind.c)
 *     ?PostShellStartupProgress@@YAX_K@Z @ 0x180280B28 (-PostShellStartupProgress@@YAX_K@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180289300 (-OnScenarioStopped@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180289980 (-ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFL.c)
 *     ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370170 (-OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Inter.c)
 * Callees:
 *     <none>
 */

void __fastcall PostTaskbarMessage(UINT a1, WPARAM a2, LPARAM a3)
{
  HWND WindowW; // rax

  WindowW = hWnd;
  if ( !hWnd )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    hWnd = WindowW;
  }
  PostMessageW(WindowW, a1, a2, a3);
}
