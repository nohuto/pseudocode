/*
 * XREFs of ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x180340A18
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180344ADC (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1803382E8 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_RollbackRateSmoothers(
        COperationStatusTileRateChart *this,
        signed int a2)
{
  int Data; // ebx
  signed int i; // edi
  unsigned __int64 v6; // rcx
  struct tagVARIANT v8; // [rsp+20h] [rbp-58h] BYREF
  struct tagVARIANT v9; // [rsp+38h] [rbp-40h] BYREF

  Data = 0;
  for ( i = 0; i <= a2; ++i )
  {
    if ( Data < 0 )
      break;
    v6 = *((_QWORD *)this + 23);
    memset(&v9, 0, sizeof(v9));
    Data = CvGetData(v6, i, &v9);
    if ( Data >= 0 )
    {
      if ( v9.vt )
      {
        Data = 0;
        COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue((CFilterSmoother **)this, v9.dblVal, &v8);
      }
      else
      {
        Data = -2147467259;
      }
    }
  }
  return (unsigned int)Data;
}
