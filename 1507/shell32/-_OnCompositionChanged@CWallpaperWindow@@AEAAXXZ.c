/*
 * XREFs of ?_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ @ 0x1804BDB40
 * Callers:
 *     ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x1804BD060 (--0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z.c)
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE170 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CWallpaperWindow::_OnCompositionChanged(CWallpaperWindow *this)
{
  HWND v2; // rcx
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 && pfEnabled )
  {
    *((_DWORD *)this + 12) = 0;
    v2 = (HWND)*((_QWORD *)this + 1);
    if ( v2 )
      InvalidateRect(v2, 0LL, 1);
  }
  else
  {
    *((_DWORD *)this + 12) = 1;
  }
}
