/*
 * XREFs of ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x1801EB0F0
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z @ 0x180135B40 (-_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEA.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x18027AE88 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::_GetOffsetAndTileMode(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        int a4,
        char a5,
        int *a6,
        int *a7)
{
  _DWORD *v8; // rbp
  int v10; // r14d
  const RECT *v11; // rdx
  int SystemMetrics; // ebx
  int v13; // ecx
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  int v17; // eax
  int v18; // ebx
  int v19; // ebx
  tagRECT rcDst; // [rsp+20h] [rbp-48h] BYREF

  v8 = (_DWORD *)(a1 + 24);
  v10 = 2;
  rcDst = 0LL;
  if ( a4 == 5 )
  {
    if ( *v8 == 3 && (v11 = *(const RECT **)(a1 + 16)) != 0LL )
    {
      CopyRect(&rcDst, v11 + 1);
      SystemMetrics = rcDst.right - rcDst.left;
      v13 = rcDst.bottom - rcDst.top;
    }
    else
    {
      SystemMetrics = GetSystemMetrics(78);
      v13 = GetSystemMetrics(79);
    }
    goto LABEL_5;
  }
  SystemMetrics = a2[2] - *a2;
  v13 = a2[3] - a2[1];
  v14 = a4 - 1;
  if ( v14 && (v15 = v14 - 1) != 0 )
  {
    v16 = v15 - 2;
    if ( v16 )
    {
      if ( v16 != 1 )
      {
        *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
        v17 = (v13 - *(_DWORD *)(a3 + 8)) / 2;
LABEL_17:
        *a7 = v17;
        return;
      }
LABEL_5:
      *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
      if ( a5 || *v8 != 3 )
        v10 = 3;
      *a7 = (v13 - *(_DWORD *)(a3 + 8)) / v10;
      if ( *v8 == 3 && *(_QWORD *)(a1 + 16) )
      {
        *a6 += rcDst.left;
        *a7 += rcDst.top;
        return;
      }
      v18 = *a6;
      *a6 = v18 + GetSystemMetrics(76);
      v19 = *a7;
      v17 = v19 + GetSystemMetrics(77);
      goto LABEL_17;
    }
    *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
    *a7 = (v13 - *(_DWORD *)(a3 + 8)) / 3;
  }
  else
  {
    *a7 = 0;
    *a6 = 0;
  }
}
