/*
 * XREFs of ?_InitializeSummaryGridLayoutMetrics@CTileLayoutMetrics@@AEAAXPEBUCSize@Geometry@@0W4SUMMARY_VIEW_LAYOUT@@@Z @ 0x180599B58
 * Callers:
 *     CSummaryGridLayout_Create @ 0x180597CB4 (CSummaryGridLayout_Create.c)
 * Callees:
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18011234C (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     ?_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA?AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z @ 0x180118ABC (-_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA-AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z.c)
 *     ??$Clamp@H@@YAHAEBH00@Z @ 0x1801203D4 (--$Clamp@H@@YAHAEBH00@Z.c)
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 */

__int64 *__fastcall CTileLayoutMetrics::_InitializeSummaryGridLayoutMetrics(
        __int64 a1,
        int *a2,
        unsigned int *a3,
        int a4)
{
  int *TilePaddingPixels; // rax
  int v9; // r8d
  int *v10; // rdx
  int *v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  __int64 *result; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+38h] BYREF

  TilePaddingPixels = CTileLayoutMetrics::_LoadTilePaddingPixels(
                        (int *)a1,
                        (int *)&v16,
                        *(float *)(a1 + 96),
                        *(_DWORD *)(a1 + 100),
                        a3);
  v9 = *(_DWORD *)a1;
  v10 = a2;
  *(_QWORD *)(a1 + 4) = *(_QWORD *)TilePaddingPixels;
  *(_DWORD *)(a1 + 180) = 6;
  if ( !a2 )
    v10 = &dword_18072DC88;
  v11 = Geometry::CSize::MulDiv((int *)&v16, v10, v9, 100);
  v12 = *(_DWORD *)(a1 + 4);
  v13 = *(_QWORD *)v11;
  *(_QWORD *)(a1 + 172) = v13;
  *(_QWORD *)(a1 + 28) = v13;
  *(_QWORD *)(a1 + 20) = v13;
  *(_QWORD *)(a1 + 12) = v13;
  *(_QWORD *)(a1 + 60) = 0x100000001LL;
  *(_QWORD *)(a1 + 52) = 0x100000001LL;
  *(_QWORD *)(a1 + 44) = 0x100000001LL;
  HIDWORD(v16) = dword_18072DC88 + v12;
  LODWORD(v16) = 1;
  *(_QWORD *)(a1 + 76) = v16;
  LODWORD(v16) = *(_DWORD *)(a1 + 52);
  HIDWORD(v16) = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(a1 + 88) = v16;
  *(_DWORD *)(a1 + 116) = 1;
  result = (__int64 *)CTileLayoutMetrics::_LoadTilePaddingPixels((int *)a1, (int *)&v16, 1.0, 0, a3);
  v15 = *result;
  *(_QWORD *)(a1 + 164) = *result;
  *(_BYTE *)(a1 + 132) = 1;
  *(_BYTE *)(a1 + 189) = 1;
  if ( a4 )
  {
    *(_DWORD *)(a1 + 184) = CLauncherSettings::GetInteger<int>(
                              v15,
                              (const WCHAR *)L"Layout_SummaryGridMaximumRowCount",
                              *(_DWORD *)(a1 + 180));
    v17 = 1;
    result = (__int64 *)Clamp<int>(
                          (unsigned int *)(a1 + 184),
                          &v17,
                          (unsigned int *)&CTileLayoutMetrics::c_nAbsoluteMaximumRowCount);
    *(_DWORD *)(a1 + 184) = (_DWORD)result;
  }
  else
  {
    *(_DWORD *)(a1 + 184) = 1;
  }
  return result;
}
