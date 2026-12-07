/*
 * XREFs of ?GetGranularityForEstimate@@YA_K_K@Z
 * Callers:
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z
 *     ?ShouldUpdateEstimates@@YAH_K000@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetGranularityForEstimate(unsigned __int64 a1)
{
  unsigned __int64 result; // rax

  result = 30000LL;
  if ( a1 < 0x7530 )
  {
    return 5000LL;
  }
  if ( a1 < 0x2BF20 )
  {
    return 15000LL;
  }
  if ( a1 >= 0x927C0 )
  {
    result = 1800000LL;
    if ( a1 >= 0x1B7740 )
    {
      if ( a1 < 0xA4CB80 )
      {
        return 300000LL;
      }
      else if ( a1 < 0x1499700 )
      {
        return 900000LL;
      }
      else if ( a1 >= 0x2932E00 )
      {
        return (-(__int64)(a1 < 0x5265C00) & 0xFFFFFFFFFB109280uLL) + 86400000;
      }
    }
    else
    {
      return 60000LL;
    }
  }
  return result;
}
