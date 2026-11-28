/*
 * XREFs of ?s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CANW4RateTypes@1@_K111@Z @ 0x1803453B4
 * Callers:
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x1803380F8 (-_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall COperationStatusTileRateCalculator::s_GetRateIntervalCompletionDelta(
        int a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  __int64 v5; // rdx
  bool v6; // sf
  double result; // xmm0_8
  __int64 v8; // r9

  if ( a1 == 2 )
  {
    if ( a2 <= a3 )
      v5 = 0LL;
    else
      v5 = a2 - a3;
    v6 = v5 < 0;
    result = (double)(int)v5;
  }
  else
  {
    if ( a4 <= a5 )
      v8 = 0LL;
    else
      v8 = a4 - a5;
    v6 = v8 < 0;
    result = (double)(int)v8;
  }
  if ( v6 )
    return result + 1.844674407370955e19;
  return result;
}
