/*
 * XREFs of ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FDFE0
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800C8610 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_SetToRateTypeCore@COperationStatusTileRateCalculator@@AEAAJW4RateTypes@1@@Z @ 0x1801E6454 (-_SetToRateTypeCore@COperationStatusTileRateCalculator@@AEAAJW4RateTypes@1@@Z.c)
 *     ?_SetToRateTypeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateTypes@1@@Z @ 0x1803FE480 (-_SetToRateTypeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateTypes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_SetRateType(COperationStatusTileRateChart *this)
{
  int v1; // r8d
  int v2; // r10d
  unsigned int v3; // eax
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // r10d

  if ( *((_DWORD *)this + 17) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v2 = 1;
    if ( (unsigned int)(*((_DWORD *)this + 4) - 2) <= 4 )
      v2 = 2;
    v3 = COperationStatusTileRateCalculator::_SetToRateTypeCore((__int64)this + 208, (unsigned int)(v2 == 2) + 1);
    COperationStatusTileRateChartAccessibilityHelper::_SetToRateTypeCore(v4 + 880, v5, v3);
    if ( v1 >= 0 )
      *(_DWORD *)(v6 + 68) = v7;
  }
  return (unsigned int)v1;
}
