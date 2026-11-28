/*
 * XREFs of ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x18013707C
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180070A58 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x180136074 (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180136278 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180038E54 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?AddMonitorW@IconLayout@@AEAAJPEBUtagRECT@@@Z @ 0x180137004 (-AddMonitorW@IconLayout@@AEAAJPEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall IconLayout::DetermineMonitorSetup(HDSA *this)
{
  int Error; // ebx
  DWORD i; // edi
  HMONITOR v4; // rax
  __int128 pt; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-D0h]
  DEVMODEW DevMode; // [rsp+48h] [rbp-C0h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+128h] [rbp+20h] BYREF

  Error = 0;
  memset_0(&DisplayDevice, 0, sizeof(DisplayDevice));
  DisplayDevice.cb = 840;
  for ( i = 0; EnumDisplayDevicesW(0LL, i, &DisplayDevice, 0); ++i )
  {
    if ( (DisplayDevice.StateFlags & 1) == 0 )
      goto LABEL_9;
    if ( (DisplayDevice.StateFlags & 8) != 0 )
      goto LABEL_9;
    memset_0(&DevMode, 0, 0x40uLL);
    memset_0(&DevMode.dmSpecVersion, 0, 0x9CuLL);
    DevMode.dmSize = 220;
    if ( !EnumDisplaySettingsW(DisplayDevice.DeviceName, 0xFFFFFFFF, &DevMode) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_9;
    }
    HIDWORD(pt) = 0;
    v7 = 0LL;
    LODWORD(pt) = DevMode.dmPosition.x + (DevMode.dmPelsWidth >> 1);
    *(_QWORD *)((char *)&pt + 4) = DevMode.dmPosition.y + (DevMode.dmPelsHeight >> 1);
    v4 = MonitorFromPoint((POINT)pt, 0);
    if ( v4 )
    {
      if ( !(unsigned int)GetMonitorRects(v4, (struct tagRECT *)((char *)&pt + 8), 1) )
      {
        Error = -2147467259;
        goto LABEL_9;
      }
    }
    else
    {
      *((_QWORD *)&pt + 1) = *(_QWORD *)&DevMode.dmOrientation;
      LODWORD(v7) = DevMode.dmPelsWidth + DevMode.dmPosition.x;
      HIDWORD(v7) = DevMode.dmPelsHeight + DevMode.dmPosition.y;
    }
    Error = IconLayout::AddMonitorW(this, (const struct tagRECT *)((char *)&pt + 8));
LABEL_9:
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  return (unsigned int)Error;
}
