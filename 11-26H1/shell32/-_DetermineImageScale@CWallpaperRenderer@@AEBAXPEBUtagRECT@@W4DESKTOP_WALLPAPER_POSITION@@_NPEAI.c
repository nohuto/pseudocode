/*
 * XREFs of ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x1801780B8
 * Callers:
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180135870 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x18027AE88 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x180501310 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 */

void __fastcall CWallpaperRenderer::_DetermineImageScale(__int64 a1, _DWORD *a2, int a3, char a4, int *a5, int *a6)
{
  _DWORD *v7; // rdi
  int SystemMetrics; // ebx
  int v9; // ecx
  int v10; // r8d
  int v11; // r8d
  float v12; // xmm3_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // edx
  struct tagRECT v19; // [rsp+20h] [rbp-38h] BYREF

  v7 = (_DWORD *)(a1 + 24);
  if ( a3 == 5 )
  {
    if ( *v7 == 3 && (v16 = *(_QWORD *)(a1 + 16)) != 0 )
    {
      v17 = *a6;
      v18 = *a5;
      v19 = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
        (CMultimonWallpaperState::CMultimonSpanLayout *)(v16 + 8),
        v18,
        v17,
        &v19);
      SystemMetrics = v19.right - v19.left;
      v9 = v19.bottom - v19.top;
    }
    else
    {
      SystemMetrics = GetSystemMetrics(78);
      v9 = GetSystemMetrics(79);
    }
LABEL_5:
    v12 = (float)*a5;
    v13 = (float)SystemMetrics / v12;
    v14 = (float)v9 / (float)*a6;
    if ( a4 || *v7 != 3 )
      v15 = fmaxf(v13, v14);
    else
      v15 = fminf(v13, v14);
    *a5 = (int)((float)(v12 * v15) + 0.5);
    *a6 = (int)((float)((float)*a6 * v15) + 0.5);
    return;
  }
  SystemMetrics = a2[2] - *a2;
  v9 = a2[3] - a2[1];
  v10 = a3 - 2;
  if ( !v10 )
  {
    *a5 = SystemMetrics;
    *a6 = v9;
    return;
  }
  v11 = v10 - 1;
  if ( !v11 || (unsigned int)(v11 - 1) <= 1 )
    goto LABEL_5;
}
