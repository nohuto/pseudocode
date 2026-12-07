/*
 * XREFs of BmlCompareSourceModesWithContentRes
 * Callers:
 *     BmlCompareSourceModes
 *     BmlGetNextBestSourceMode
 * Callees:
 *     ?BmlCompareModeExtents@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?BmlCompareModeResolution@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     BmlCompareModeRegions
 */

__int64 __fastcall BmlCompareSourceModesWithContentRes(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v7; // r10
  int *v8; // r11
  int *v9; // r11
  int v10; // r10d
  int *v12; // r9
  int *v13; // r10
  unsigned int *v14; // r11
  unsigned int *v15; // r10
  int *v16; // r9
  int *v17; // r10

  v5 = a2;
  v7 = a1;
  if ( (*(_DWORD *)(a1 + 8) & 3) == 0
    && (unsigned int)BmlCompareModeExtents((_DWORD *)(120LL * a2 + a1 + 108), (int *)(a1 + 120LL * a2 + 52)) != 1 )
  {
    BmlCompareModeResolution((int *)(a4 + 76), v8);
    if ( (unsigned int)BmlCompareModeResolution((int *)(a3 + 76), v9) != -1 )
    {
      return v10 == -1;
    }
    if ( v10 == -1 )
    {
      return 0LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( (unsigned int)BmlCompareModeResolution((int *)(a4 + 76), (int *)(v7 + 108 + 120 * v5)) != -1
    && (unsigned int)BmlCompareModeResolution(v13, v12) != -1 )
  {
    return BmlCompareModeRegions(v14, v15);
  }
  if ( (unsigned int)BmlCompareModeResolution((int *)v14, v12) != -1 )
  {
    return 0xFFFFFFFFLL;
  }
  return (unsigned int)BmlCompareModeResolution(v17, v16) != -1;
}
