/*
 * XREFs of GetScaledSizeForTileType @ 0x180115130
 * Callers:
 *     ?_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118664 (-_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ?_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x1805999EC (-_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     s_GetTileMetrics @ 0x1800602D8 (s_GetTileMetrics.c)
 */

__int64 __fastcall GetScaledSizeForTileType(
        CLauncherSettings *a1,
        int a2,
        int ScaleFactorForPart,
        int a4,
        char a5,
        __int64 a6)
{
  int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // rcx
  int *TileMetrics; // r13
  int v12; // r15d
  int v13; // r14d
  __int64 v14; // rcx
  int v15; // ecx
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-38h]

  v8 = (int)a1;
  v9 = -2147024809;
  if ( (unsigned int)((_DWORD)a1 - 1) <= 5 )
  {
    TileMetrics = (int *)s_GetTileMetrics(a1, a2, a4, 0);
    v12 = 1;
    if ( (unsigned int)(v8 - 1) <= 1 )
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v10, 1);
    v9 = 0;
    if ( a5 )
    {
      v13 = 1;
    }
    else
    {
      v13 = ScaleFactorForPart;
      v12 = 100;
    }
    HIDWORD(v18) = MulDiv(TileMetrics[1], v13, v12);
    LODWORD(v18) = MulDiv(*TileMetrics, v13, v12);
    *(_QWORD *)a6 = v18;
    if ( (unsigned int)(v8 - 1) <= 1 || (unsigned int)(v8 - 4) <= 1 )
    {
      if ( (unsigned int)(v8 - 1) <= 1 )
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v14, 1);
      if ( !a4 )
      {
        if ( (unsigned int)(v8 - 1) <= 1 )
        {
          v15 = 4;
LABEL_12:
          v16 = 2 * MulDiv(v15, ScaleFactorForPart, 100);
          *(_DWORD *)a6 += v16;
          *(_DWORD *)(a6 + 4) += v16;
          return v9;
        }
        if ( (unsigned int)(v8 - 4) <= 1 )
        {
          v15 = 2;
          goto LABEL_12;
        }
      }
      v15 = 0;
      goto LABEL_12;
    }
  }
  return v9;
}
