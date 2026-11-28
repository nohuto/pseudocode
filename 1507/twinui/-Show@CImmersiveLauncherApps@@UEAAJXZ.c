/*
 * XREFs of ?Show@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291790
 * Callers:
 *     ?ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180291C30 (-ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CloakWindow@@YAJPEAUHWND__@@_N@Z @ 0x18057ACF0 (-CloakWindow@@YAJPEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::Show(CImmersiveLauncherApps *this)
{
  HWND HWND; // rdi
  int v3; // ebx

  HWND = DirectUI::NativeHWNDHost::GetHWND((CImmersiveLauncherApps *)((char *)this - 136));
  if ( HWND )
  {
    v3 = 0;
    if ( !*((_BYTE *)this + 673) )
    {
      if ( GetFocus() == HWND )
        SendMessageW(HWND, 7u, 0LL, 0LL);
      v3 = CloakWindow(HWND, 0);
      if ( v3 >= 0 )
        UpdateWindow(HWND);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
