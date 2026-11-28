/*
 * XREFs of ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x18027AE88
 * Callers:
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x180507ED0 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800F83B8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x1801780B8 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x1801EB0F0 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ @ 0x1805017A0 (-IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::PaintWallpaperThumbnail(CWallpaperRenderer *this, HDC a2, LONG a3, LONG a4)
{
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  int WallpaperHelper; // eax
  HDPA *v11; // rsi
  unsigned int i; // edi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rax
  CMultimonWallpaperState::CMultimonWallpaperEntry *v14; // rbx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v20; // rsi
  int y1; // r11d
  int x1; // edi
  int v23; // edx
  int v24; // eax
  int v25; // eax
  int cy; // r14d
  int v27; // r14d
  int v28; // edx
  int v29; // eax
  int v30; // eax
  int v31; // r12d
  int v32; // r12d
  int v33; // r8d
  int v34; // edx
  int y; // [rsp+50h] [rbp-B0h] BYREF
  int x; // [rsp+54h] [rbp-ACh] BYREF
  LONG v38; // [rsp+58h] [rbp-A8h]
  HDC hdc; // [rsp+60h] [rbp-A0h]
  HGDIOBJ h; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v41; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v42; // [rsp+74h] [rbp-8Ch] BYREF
  RECT rc; // [rsp+78h] [rbp-88h] BYREF
  _OWORD pv[2]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v45[80]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v46[264]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v38 = a4;
  hdc = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v45, (__int64)"CWallpaperRenderer::PaintWallpaperThumbnail");
  v8 = 0;
  *(_QWORD *)&rc.left = 0LL;
  rc.right = a3;
  rc.bottom = a4;
  FillRect(a2, &rc, (HBRUSH)2);
  v9 = -2147483638;
  WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v46);
  if ( WallpaperHelper >= 0 )
    v9 = v46[0] != 0 ? 0x8000000A : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2355,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)WallpaperHelper);
  v11 = (HDPA *)*((_QWORD *)this + 2);
  if ( v11 )
  {
    if ( *v11 )
      v8 = *(_DWORD *)*v11;
    for ( i = 0; i < v8; ++i )
    {
      Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*v11, i);
      v14 = Ptr;
      if ( Ptr && CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(Ptr) )
      {
        if ( *((_WORD *)v14 + 20) )
          goto LABEL_14;
        break;
      }
    }
  }
  v14 = (CMultimonWallpaperState::CMultimonWallpaperEntry *)*((_QWORD *)this + 1);
  if ( v14 )
  {
LABEL_14:
    v42 = 0;
    v41 = 0;
    v15 = (*(__int64 (__fastcall **)(CMultimonWallpaperState::CMultimonWallpaperEntry *, unsigned int *, unsigned int *))(*(_QWORD *)v14 + 32LL))(
            v14,
            &v42,
            &v41);
    v16 = retaddr;
    if ( v15 < 0 )
    {
      v17 = 9061LL;
LABEL_18:
      wil::details::in1diag3::_Log_Hr(
        v16,
        (void *)v17,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_59;
    }
    CWallpaperRenderer::_DetermineImageScale((__int64)this, &rc, 4, 1, (int *)&v42, (int *)&v41);
    h = 0LL;
    v15 = (*(__int64 (__fastcall **)(CMultimonWallpaperState::CMultimonWallpaperEntry *, HDC, _QWORD, _QWORD, int, HGDIOBJ *, int))(*(_QWORD *)v14 + 40LL))(
            v14,
            hdc,
            v42,
            v41,
            3,
            &h,
            4);
    v16 = retaddr;
    if ( v15 < 0 )
    {
      v17 = 9070LL;
      goto LABEL_18;
    }
    CompatibleDC = CreateCompatibleDC(0LL);
    hdcSrc = CompatibleDC;
    if ( CompatibleDC )
    {
      v20 = SelectObject(CompatibleDC, h);
      if ( v20 )
      {
        memset(pv, 0, sizeof(pv));
        if ( GetObjectW(h, 32, pv) == 32 )
        {
          x = 0;
          y = 0;
          CWallpaperRenderer::_GetOffsetAndTileMode((__int64)this, &rc, (__int64)pv, 4, 1, &x, &y);
          if ( y >= 0 )
            y1 = 0;
          else
            y1 = -y;
          if ( x >= 0 )
            x1 = 0;
          else
            x1 = -x;
          v23 = 0;
          if ( y > 0 )
            v23 = y;
          v24 = 0;
          if ( y < 0 )
            v24 = y;
          if ( v38 - v23 >= DWORD2(pv[0]) + v24 )
          {
            v27 = 0;
            if ( y < 0 )
              v27 = y;
            cy = DWORD2(pv[0]) + v27;
          }
          else
          {
            v25 = 0;
            if ( y > 0 )
              v25 = y;
            cy = v38 - v25;
          }
          v28 = 0;
          if ( x > 0 )
            v28 = x;
          v29 = 0;
          if ( x < 0 )
            v29 = x;
          if ( a3 - v28 >= DWORD1(pv[0]) + v29 )
          {
            v32 = 0;
            if ( x < 0 )
              v32 = x;
            v31 = DWORD1(pv[0]) + v32;
          }
          else
          {
            v30 = 0;
            if ( x > 0 )
              v30 = x;
            v31 = a3 - v30;
          }
          v33 = 0;
          if ( y > 0 )
            v33 = y;
          v34 = 0;
          if ( x > 0 )
            v34 = x;
          if ( BitBlt(hdc, v34, v33, v31, cy, hdcSrc, x1, y1, 0xCC0020u) )
            v9 = 0;
        }
        SelectObject(hdcSrc, v20);
      }
      DeleteDC(hdcSrc);
    }
    DeleteObject(h);
  }
LABEL_59:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v45);
  return v9;
}
