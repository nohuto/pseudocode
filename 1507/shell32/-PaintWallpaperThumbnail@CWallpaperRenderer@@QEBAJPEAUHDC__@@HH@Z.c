/*
 * XREFs of ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804B8F28
 * Callers:
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x1804B4FB0 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180137384 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ @ 0x1804B866C (-GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x1804BB048 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x1804BB5AC (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 */

__int64 __fastcall CWallpaperRenderer::PaintWallpaperThumbnail(CWallpaperRenderer *this, HDC a2, LONG a3, LONG a4)
{
  unsigned int v8; // r14d
  HDPA *v9; // rcx
  struct CTranscodedImage *ImageForPrimaryMonitor; // rax
  __int64 v11; // rdi
  __int64 v12; // r9
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v15; // r13
  int y1; // r11d
  int x1; // edi
  int v18; // edx
  int v19; // eax
  int v20; // eax
  int v21; // r12d
  int v22; // r12d
  int v23; // edx
  int v24; // eax
  int v25; // eax
  int v26; // r15d
  int v27; // r15d
  int v28; // r8d
  int v29; // edx
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  int y; // [rsp+50h] [rbp-B0h] BYREF
  int x; // [rsp+54h] [rbp-ACh] BYREF
  HDC hdc; // [rsp+58h] [rbp-A8h]
  HGDIOBJ h; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+68h] [rbp-98h] BYREF
  BOOL v37; // [rsp+6Ch] [rbp-94h] BYREF
  RECT rc; // [rsp+70h] [rbp-90h] BYREF
  _BYTE pv[4]; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+84h] [rbp-7Ch]
  int v41; // [rsp+88h] [rbp-78h]
  unsigned __int16 v42[264]; // [rsp+A0h] [rbp-60h] BYREF

  rc.left = 0;
  rc.top = 0;
  hdc = a2;
  rc.right = a3;
  rc.bottom = a4;
  FillRect(a2, &rc, (HBRUSH)2);
  v8 = -2147483638;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v42) >= 0 )
    v8 = v42[0] != 0 ? 0x8000000A : 0;
  v9 = (HDPA *)*((_QWORD *)this + 2);
  if ( (v9
     && (ImageForPrimaryMonitor = CMultimonWallpaperState::GetImageForPrimaryMonitor(v9)) != 0LL
     && (v11 = (unsigned __int64)ImageForPrimaryMonitor & -(__int64)(*((_WORD *)ImageForPrimaryMonitor + 20) != 0)) != 0
     || (v11 = *((_QWORD *)this + 1)) != 0)
    && (*(int (__fastcall **)(__int64, BOOL *, unsigned int *))(*(_QWORD *)v11 + 16LL))(v11, &v37, &v36) >= 0 )
  {
    LOBYTE(v12) = 1;
    CWallpaperRenderer::_DetermineImageScale(this, &rc, 4LL, v12, &v37, &v36);
    if ( (*(int (__fastcall **)(__int64, HDC, BOOL, _QWORD, int, HGDIOBJ *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           a2,
           v37,
           v36,
           3,
           &h,
           0LL) >= 0 )
    {
      CompatibleDC = CreateCompatibleDC(0LL);
      hdcSrc = CompatibleDC;
      if ( CompatibleDC )
      {
        v15 = SelectObject(CompatibleDC, h);
        if ( v15 )
        {
          if ( GetObjectW(h, 32, pv) == 32 )
          {
            LOBYTE(SecuritySet) = 1;
            CWallpaperRenderer::_GetOffsetAndTileMode(this, &rc, pv, 4LL, SecuritySet, &x, &y);
            if ( y >= 0 )
              y1 = 0;
            else
              y1 = -y;
            if ( x >= 0 )
              x1 = 0;
            else
              x1 = -x;
            v18 = 0;
            v19 = 0;
            if ( y > 0 )
              v18 = y;
            if ( y < 0 )
              v19 = y;
            if ( a4 - v18 >= v41 + v19 )
            {
              v22 = 0;
              if ( y < 0 )
                v22 = y;
              v21 = v41 + v22;
            }
            else
            {
              v20 = 0;
              if ( y > 0 )
                v20 = y;
              v21 = a4 - v20;
            }
            v23 = 0;
            v24 = 0;
            if ( x > 0 )
              v23 = x;
            if ( x < 0 )
              v24 = x;
            if ( a3 - v23 >= v40 + v24 )
            {
              v27 = 0;
              if ( x < 0 )
                v27 = x;
              v26 = v40 + v27;
            }
            else
            {
              v25 = 0;
              if ( x > 0 )
                v25 = x;
              v26 = a3 - v25;
            }
            v28 = 0;
            if ( y > 0 )
              v28 = y;
            v29 = 0;
            if ( x > 0 )
              v29 = x;
            if ( BitBlt(hdc, v29, v28, v26, v21, hdcSrc, x1, y1, 0xCC0020u) )
              v8 = 0;
          }
          SelectObject(hdcSrc, v15);
        }
        DeleteDC(hdcSrc);
      }
      DeleteObject(h);
    }
  }
  return v8;
}
