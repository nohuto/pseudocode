/*
 * XREFs of ?GetGranularityForEstimate@@YA_K_K@Z @ 0x1800C910C
 * Callers:
 *     ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x1800C8C6C (-ShouldUpdateEstimates@@YAH_K000@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1800C8F74 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x1800CA5A0 (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x1803C35F8 (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetGranularityForEstimate(unsigned __int64 a1)
{
  unsigned __int64 result; // rax

  result = 30000LL;
  if ( a1 < 0x7530 )
    return 5000LL;
  if ( a1 < 0x2BF20 )
    return 15000LL;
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
