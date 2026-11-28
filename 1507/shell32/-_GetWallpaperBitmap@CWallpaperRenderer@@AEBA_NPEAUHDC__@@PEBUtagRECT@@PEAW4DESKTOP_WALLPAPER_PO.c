/*
 * XREFs of ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1804BB758
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x1804BAA24 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180137424 (IsWallpaperDisabledByTerminalServerClient.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_qz @ 0x180292D18 (Template_qz.c)
 *     Template_zqq @ 0x1803C39DC (Template_zqq.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1804B86EC (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x1804BB048 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x1804BB368 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z.c)
 */

bool __fastcall CWallpaperRenderer::_GetWallpaperBitmap(
        CWallpaperRenderer *this,
        HDC a2,
        struct tagRECT *a3,
        enum DESKTOP_WALLPAPER_POSITION *a4,
        HBITMAP *a5)
{
  bool v5; // di
  HDPA *v10; // rcx
  HMONITOR *EntryForMonitor; // rax
  __int64 v12; // rsi
  int ImageOrientation; // edx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  HDC DC; // r14
  HWND DesktopWindow; // rax
  int v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  HBITMAP *v21; // [rsp+48h] [rbp-B8h]
  BOOL v22; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v23[3]; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t v24[264]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0;
  v21 = a5;
  *a5 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient()
    && ((v10 = (HDPA *)*((_QWORD *)this + 2)) != 0LL
     && (EntryForMonitor = CMultimonWallpaperState::_GetEntryForMonitor(v10, a3)) != 0LL
     && (v12 = (unsigned __int64)EntryForMonitor & -(__int64)(*((_WORD *)EntryForMonitor + 20) != 0)) != 0
     || (v12 = *((_QWORD *)this + 1)) != 0)
    && (*(int (__fastcall **)(__int64, BOOL *, BOOL *))(*(_QWORD *)v12 + 16LL))(v12, v23, &v22) >= 0 )
  {
    ImageOrientation = 0;
    if ( (unsigned int)(*(_DWORD *)a4 - 3) <= 1 )
    {
      v14 = *((_QWORD *)this + 2);
      if ( v14 )
      {
        v20[0] = v23[0];
        v20[1] = v22;
        ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v14, v20, 0);
        if ( ImageOrientation == 3 )
          *(_DWORD *)a4 = 5;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_22;
    if ( *(_DWORD *)a4 == 5
      && (*((_BYTE *)this + 64) || ImageOrientation == 3)
      && (*(int (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v24, 260LL) >= 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      {
LABEL_22:
        CWallpaperRenderer::_DetermineImageScale((__int64)this, a3, *(_DWORD *)a4, 0, v23, &v22);
        DC = a2;
        if ( a2 || (DC = GetDC(0LL)) != 0LL )
        {
          v5 = (*(int (__fastcall **)(__int64, HDC, BOOL, BOOL, int, HBITMAP *, _QWORD))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 DC,
                 v23[0],
                 v22,
                 1,
                 v21,
                 0LL) >= 0;
          if ( DC != a2 )
          {
            DesktopWindow = GetDesktopWindow();
            ReleaseDC(DesktopWindow, DC);
          }
        }
        return v5;
      }
      Template_zqq(v15, &Shell32_CDesktopWallpaper_AutoSpan_Info, v24, v23[0], v22);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0
      && (*(int (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v24, 260LL) >= 0
      && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      Template_qz(v16, &Shell32_CDesktopWallpaper_WallpaperPosition_Info, *(_DWORD *)a4, v24);
    }
    goto LABEL_22;
  }
  return v5;
}
