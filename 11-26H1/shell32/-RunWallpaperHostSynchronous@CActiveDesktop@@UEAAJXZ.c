/*
 * XREFs of ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804E1500
 * Callers:
 *     <none>
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z @ 0x180299D40 (-s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x180502020 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActiveDesktop::RunWallpaperHostSynchronous(CActiveDesktop *this)
{
  int v1; // edi
  CBasicWallpaperWindow *v2; // rbx
  CBasicWallpaperWindow *v4; // [rsp+20h] [rbp-19h] BYREF
  MSG Msg; // [rsp+30h] [rbp-9h] BYREF

  v4 = 0LL;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)&Msg, (__int64)"CreateBasicWallpaperWindow");
  v1 = CBasicWallpaperWindow::s_CreateInstance(&v4);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&Msg);
  if ( v1 >= 0 )
  {
    memset(&Msg, 0, sizeof(Msg));
    while ( GetMessageW(&Msg, 0LL, 0, 0) && Msg.message != 22 )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    v2 = v4;
    if ( v4 )
    {
      DestroyWindow(*((HWND *)v4 + 1));
      CBasicWallpaperWindow::Release(v2);
    }
  }
  return (unsigned int)v1;
}
