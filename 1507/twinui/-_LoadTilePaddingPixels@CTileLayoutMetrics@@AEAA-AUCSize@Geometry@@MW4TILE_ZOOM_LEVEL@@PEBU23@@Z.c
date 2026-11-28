/*
 * XREFs of ?_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA?AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z @ 0x180118ABC
 * Callers:
 *     ?_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118664 (-_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ?_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x1805999EC (-_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ?_InitializeSummaryGridLayoutMetrics@CTileLayoutMetrics@@AEAAXPEBUCSize@Geometry@@0W4SUMMARY_VIEW_LAYOUT@@@Z @ 0x180599B58 (-_InitializeSummaryGridLayoutMetrics@CTileLayoutMetrics@@AEAAXPEBUCSize@Geometry@@0W4SUMMARY_VIE.c)
 * Callees:
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18011234C (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     ?GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z @ 0x18011525C (-GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z.c)
 *     ?GetStartTilePixelsFromRelativePixels@@YAII@Z @ 0x1801358D8 (-GetStartTilePixelsFromRelativePixels@@YAII@Z.c)
 *     ??$Clamp@J@@YAJAEBJ00@Z @ 0x180599920 (--$Clamp@J@@YAJAEBJ00@Z.c)
 *     ??$GetInteger@J@CLauncherSettings@@QEBAJPEBGJ@Z @ 0x180599938 (--$GetInteger@J@CLauncherSettings@@QEBAJPEBGJ@Z.c)
 */

int *__fastcall CTileLayoutMetrics::_LoadTilePaddingPixels(int *a1, int *a2, float a3, int a4, unsigned int *a5)
{
  int *v5; // rbx
  int v7; // eax
  int StartTilePixelsFromRelativePixels; // eax
  int v11; // eax
  unsigned int *v13; // rsi
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // r9d
  int v18; // r9d
  int *v19; // rax
  __int64 v20; // rcx
  bool v21; // sf
  int v22; // eax
  int v23; // [rsp+50h] [rbp+8h] BYREF
  int v24; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2 + 1;
  *a2 = 0;
  a2[1] = 0;
  v7 = a1[40];
  if ( v7 < 0 )
  {
LABEL_20:
    v19 = Geometry::CSize::MulDiv(&v23, (int *)&unk_18072DC80, (int)(float)((float)*a1 * a3), 100);
    v20 = *(_QWORD *)v19;
    v21 = (int)*(_QWORD *)v19 < 0;
    *(_QWORD *)a2 = *(_QWORD *)v19;
    v22 = v20;
    if ( v21 )
      v22 = 0;
    *a2 = v22;
    goto LABEL_7;
  }
  if ( v7 > 1 )
  {
    if ( v7 == 4 )
    {
      v13 = a5;
      if ( a5 )
        v14 = *a5;
      else
        v14 = 10LL;
      *a2 = CLauncherSettings::GetInteger<long>(a1, L"Layout_SummaryGridTilePadding_Cx", v14);
      if ( v13 )
        v16 = v13[1];
      else
        v16 = 10LL;
      *v5 = CLauncherSettings::GetInteger<long>(v15, L"Layout_SummaryGridTilePadding_Cy", v16);
      v23 = 100;
      v24 = 0;
      *a2 = Clamp<long>(a2, &v24, &v23);
      v23 = v17;
      v24 = 0;
      *v5 = Clamp<long>(v5, &v24, &v23);
      *(_QWORD *)a2 = *(_QWORD *)Geometry::CSize::MulDiv(&v23, a2, (int)(float)((float)*a1 * a3), v18);
      return a2;
    }
    goto LABEL_20;
  }
  StartTilePixelsFromRelativePixels = GetStartTilePixelsFromRelativePixels(0xAu);
  *v5 = StartTilePixelsFromRelativePixels;
  if ( StartTilePixelsFromRelativePixels < 0 )
  {
    StartTilePixelsFromRelativePixels = 0;
  }
  else if ( StartTilePixelsFromRelativePixels > 100 )
  {
    StartTilePixelsFromRelativePixels = 100;
  }
  *v5 = (int)(float)((float)StartTilePixelsFromRelativePixels * a3);
  *v5 += -2 * GetScaledFocusPaddingSize(2LL, *a1, a4);
LABEL_7:
  v11 = *v5;
  if ( *v5 < 0 )
    v11 = 0;
  *v5 = v11;
  return a2;
}
