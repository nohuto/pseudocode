/*
 * XREFs of ?IsVisible@XamlLauncher@@UEAAJPEAH@Z @ 0x180066F60
 * Callers:
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180064B98 (-_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800C360C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?IsVisibleInStartView@XamlLauncher@@UEAAJPEAH@Z @ 0x18036D320 (-IsVisibleInStartView@XamlLauncher@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068D80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::IsVisible(XamlLauncher *this, int *a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  bool (__fastcall *v5)(XamlLauncherState *__hidden); // rsi
  bool IsStartVisible; // al
  __int64 result; // rax

  v2 = *((_QWORD *)this + 26);
  v3 = 0;
  if ( !v2 )
    return 2147943568LL;
  v5 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(*(_QWORD *)v2 + 88LL);
  if ( v5 == XamlLauncherState::IsStartVisible )
    IsStartVisible = XamlLauncherState::IsStartVisible(*((XamlLauncherState **)this + 26));
  else
    IsStartVisible = v5(*((XamlLauncherState **)this + 26));
  LOBYTE(v3) = IsStartVisible;
  result = 0LL;
  *a2 = v3;
  return result;
}
