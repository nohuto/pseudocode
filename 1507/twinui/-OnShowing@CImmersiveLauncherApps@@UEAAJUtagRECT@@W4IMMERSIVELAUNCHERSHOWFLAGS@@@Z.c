/*
 * XREFs of ?OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180290840
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?SetWindowRect@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x180291610 (-SetWindowRect@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z @ 0x180293EC8 (-_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z.c)
 *     ?_ResetToStartBeforeShowingIfNeeded@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x1802950A4 (-_ResetToStartBeforeShowingIfNeeded@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 *     ?_StartUiaMsaaBridgeIfNecessary@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802955FC (-_StartUiaMsaaBridgeIfNecessary@CImmersiveLauncherApps@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncherApps::OnShowing(__int64 a1, struct tagRECT *a2, unsigned int a3)
{
  unsigned int v6; // r14d
  int v7; // ebx
  bool IsVisible; // al
  HWND HWND; // rax
  struct tagRECT v11; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LauncherApps_OnShowing_Start);
  v11 = *a2;
  v6 = 0;
  v7 = CImmersiveLauncherApps::Initialize((CImmersiveLauncherApps *)a1, &v11);
  if ( v7 >= 0 )
  {
    CImmersiveLauncherApps::_ResetToStartBeforeShowingIfNeeded(a1 - 136, a3);
    IsVisible = CImmersiveLauncherApps::_IsVisible((CImmersiveLauncherApps *)(a1 - 136));
    *(_BYTE *)(a1 + 673) = IsVisible;
    if ( !IsVisible )
    {
      LOBYTE(v6) = (unsigned __int8)CImmersiveLauncherApps::_InScenario(a1 - 136, 11LL) != 0;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 504) + 56LL))(*(_QWORD *)(a1 + 504), 9LL, v6);
      CImmersiveLauncherApps::_NotifyHostedControls(a1 - 136, 2LL);
      CImmersiveLauncherApps::_StartUiaMsaaBridgeIfNecessary((CImmersiveLauncherApps *)(a1 - 136));
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 136));
      EnableWindow(HWND, 1);
      v11 = *a2;
      v7 = CImmersiveLauncherApps::SetWindowRect((CImmersiveLauncherApps *)a1, &v11);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LauncherApps_OnShowing_Stop);
  return (unsigned int)v7;
}
