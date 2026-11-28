/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x18006C444
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x18006D040 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x18001C000 (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x18006C35C (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18006C6C4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18006D200 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800B2838 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x1804BAA24 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z @ 0x1804BC1A0 (-s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z.c)
 */

void __fastcall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        unsigned int a2,
        HWND a3,
        HWND a4,
        HMONITOR a5,
        HDC hdc,
        const struct tagRECT *a7,
        const struct tagRECT *a8,
        const struct tagRECT *a9)
{
  __int64 v9; // rax
  HWND v11; // rdi
  __int64 v12; // rbx
  _RTL_CRITICAL_SECTION *v14; // rdi
  char v15; // r15
  bool v16; // bl
  _RTL_CRITICAL_SECTION *v17; // rbx
  void *SpinCount; // r14
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v21; // r14
  unsigned int v22; // ebx
  unsigned int v23; // r13d
  HBITMAP v24; // r14
  __int64 v25; // rdi
  int v26; // ebx
  HBITMAP v27; // rcx
  HBITMAP v28[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+A0h] [rbp+8h]

  v9 = *((_QWORD *)this + 2);
  v11 = a3;
  v12 = a2;
  if ( v9 && *(int *)(v9 + 320) >= 2 || GetSystemMetrics(67) )
  {
    v15 = 0;
    if ( *((_QWORD *)this + v12 + 12) )
      goto LABEL_7;
  }
  else
  {
    v14 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 11);
    v15 = 1;
    if ( !v14 )
      goto LABEL_7;
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
    v16 = v14[1].SpinCount != 0;
    LeaveCriticalSection(v14);
    if ( v16 )
      goto LABEL_6;
    v11 = a3;
  }
  v22 = a7->bottom - a7->top;
  v23 = a7->right - a7->left;
  v28[0] = 0LL;
  v29 = v22;
  if ( !*((_QWORD *)this + 5) )
    *((_QWORD *)this + 5) = a4;
  if ( v11 == *((HWND *)this + 5) && v15 )
  {
    if ( (CWallpaperRenderer::_GetPrimaryMonitorOcclusion(this, (__int64)a5) & 1) != 0 )
    {
      if ( (int)CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(this, a7) >= 0 )
        goto LABEL_6;
    }
    else if ( !*((_DWORD *)this + 7)
           && (int)CWallpaperRenderer::_LoadBitmapFromDiskCache(this, v23, v22, *((unsigned int *)this + 6), v28) >= 0 )
    {
      goto LABEL_27;
    }
  }
  CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, hdc, a7, v28);
LABEL_27:
  v24 = v28[0];
  if ( !v28[0] )
  {
LABEL_6:
    LODWORD(v12) = a2;
    goto LABEL_7;
  }
  if ( v15 )
  {
    v25 = *((_QWORD *)this + 11);
    v26 = *((_DWORD *)this + 6);
    EnterCriticalSection((LPCRITICAL_SECTION)v25);
    *(_DWORD *)(v25 + 64) = v29;
    *(_QWORD *)(v25 + 72) = v24;
    *(_DWORD *)(v25 + 60) = v23;
    *(_DWORD *)(v25 + 68) = v26;
    LeaveCriticalSection((LPCRITICAL_SECTION)v25);
    goto LABEL_6;
  }
  LODWORD(v12) = a2;
  *((HBITMAP *)this + a2 + 12) = v28[0];
LABEL_7:
  if ( hdc )
  {
    if ( v15 )
    {
      v17 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 11);
      if ( v17 )
      {
        EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
        SpinCount = (void *)v17[1].SpinCount;
        if ( SpinCount )
        {
          CompatibleDC = CreateCompatibleDC(0LL);
          hdcSrc = CompatibleDC;
          if ( CompatibleDC )
          {
            v21 = SelectObject(CompatibleDC, SpinCount);
            if ( v21 )
            {
              BitBlt(
                hdc,
                a8->left,
                a8->top,
                a8->right - a8->left,
                a8->bottom - a8->top,
                hdcSrc,
                a8->left - a7->left,
                a8->top - a7->top,
                0xCC0020u);
              SelectObject(hdcSrc, v21);
            }
            DeleteObject(hdcSrc);
          }
        }
        LeaveCriticalSection(v17);
      }
    }
    else
    {
      v27 = (HBITMAP)*((_QWORD *)this + (unsigned int)v12 + 12);
      if ( v27 )
        CWallpaperRenderer::s_BitBltToScreen(v27, hdc, a7, a8);
    }
    if ( CDesktopWatermark::s_WantWatermark() )
      CDesktopWatermark::s_PaintWatermark(hdc, a9, *((HFONT *)this + 7));
  }
}
