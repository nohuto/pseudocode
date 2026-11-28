/*
 * XREFs of SHIsTempDisplayMode @ 0x1800B49A8
 * Callers:
 *     ?_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180070310 (-_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18053E950 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 SHIsTempDisplayMode()
{
  unsigned int v0; // esi
  HDC DC; // rdi
  int DeviceCaps; // ebx
  int v3; // ebp
  DEVMODEW DevMode; // [rsp+20h] [rbp-F8h] BYREF

  v0 = 0;
  DevMode.dmDeviceName[0] = 0;
  memset_0(&DevMode.dmDeviceName[1], 0, 0x3EuLL);
  memset_0(&DevMode.dmSpecVersion, 0, 0x9CuLL);
  DevMode.dmSize = 220;
  if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
  {
    if ( EnumDisplaySettingsW(0LL, 0xFFFFFFFE, &DevMode) )
    {
      if ( DevMode.dmPelsWidth )
      {
        if ( DevMode.dmPelsHeight )
        {
          DC = GetDC(0LL);
          DeviceCaps = GetDeviceCaps(DC, 8);
          v3 = GetDeviceCaps(DC, 10);
          ReleaseDC(0LL, DC);
          if ( DeviceCaps != DevMode.dmPelsWidth || v3 != DevMode.dmPelsHeight )
            return 1;
        }
      }
    }
  }
  return v0;
}
