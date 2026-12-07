/*
 * XREFs of HalpTimerRegisterBuiltinPluginsCommon
 * Callers:
 *     HalpInitializeTimers
 *     HalpTimerInitializeEarlyStallSource
 * Callees:
 *     HalpApicTimerDiscover
 *     HalpArtDiscover
 *     HalpHpetDiscover
 *     HalpHvDiscover
 *     HalpHvWatchdogDiscover
 *     HalpPmTimerDiscover
 *     HalpTscDiscover
 *     HalpWdatDiscover
 */

__int64 __fastcall HalpTimerRegisterBuiltinPluginsCommon(int a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  if ( !a1 )
  {
    result = HalpTscDiscover();
    goto LABEL_10;
  }
  if ( a1 == 1 )
  {
    result = HalpApicTimerDiscover();
    goto LABEL_10;
  }
  if ( a1 != 2 )
  {
    return 0LL;
  }
  result = HalpPmTimerDiscover();
  if ( (int)result >= 0 )
  {
    result = HalpHpetDiscover();
    if ( (int)result >= 0 )
    {
      result = HalpArtDiscover();
      if ( (int)result >= 0 )
      {
        result = HalpHvWatchdogDiscover();
LABEL_10:
        if ( (int)result >= 0 )
        {
          if ( a1 == 1 )
          {
            return HalpHvDiscover(v3);
          }
          else if ( a1 == 2 )
          {
            return HalpWdatDiscover();
          }
        }
      }
    }
  }
  return result;
}
