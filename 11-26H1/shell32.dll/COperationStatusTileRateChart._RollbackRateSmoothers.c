/*
 * XREFs of ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 * Callees:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_RollbackRateSmoothers(COperationStatusTileRateChart *this, int a2)
{
  int Data; // ebx
  unsigned int i; // edi
  __int64 v6; // rcx
  struct tagVARIANT v8; // [rsp+20h] [rbp-58h] BYREF
  __int128 v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h]

  Data = 0;
  for ( i = 0; (int)i <= a2; ++i )
  {
    if ( Data < 0 )
    {
      break;
    }
    v6 = *((_QWORD *)this + 23);
    v10 = 0LL;
    v9 = 0LL;
    Data = CvGetData(v6, i, (__int64)&v9);
    if ( Data >= 0 )
    {
      if ( (_WORD)v9 )
      {
        Data = 0;
        COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(this, *((DOUBLE *)&v9 + 1), &v8);
      }
      else
      {
        Data = -2147467259;
      }
    }
  }
  return (unsigned int)Data;
}
