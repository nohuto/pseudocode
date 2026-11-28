/*
 * XREFs of ?Hide@CImmersiveLauncherApps@@UEAAJXZ @ 0x18028E380
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z.c)
 *     ?CloakWindow@@YAJPEAUHWND__@@_N@Z @ 0x18057ACF0 (-CloakWindow@@YAJPEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::Hide(CImmersiveLauncherApps *this)
{
  DirectUI::NativeHWNDHost *v1; // rdi
  int updated; // ebx
  HWND HWND; // rax
  HWND v5; // rdi

  v1 = (CImmersiveLauncherApps *)((char *)this - 136);
  updated = CImmersiveLauncherApps::_UpdateAccentBackground((char *)this - 136, 0LL, 6LL, 2LL);
  if ( updated >= 0 )
  {
    HWND = DirectUI::NativeHWNDHost::GetHWND(v1);
    v5 = HWND;
    updated = HWND ? CloakWindow(HWND, 1) : -2147467259;
    if ( updated >= 0 )
    {
      EnableWindow(v5, 0);
      if ( IsCompositionActive() )
        ValidateRect(v5, 0LL);
      *((_BYTE *)this + 1585) = 1;
      NotifyWinEvent(7u, v5, -4, 0);
    }
  }
  return (unsigned int)updated;
}
