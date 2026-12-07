/*
 * XREFs of PopGetMonitorReasonFromPowerEventId
 * Callers:
 *     PopPowerAggregatorActiveToScreenOffStateHandler
 *     PopPowerAggregatorDisplayPoweringOnStateHandler
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 * Callees:
 *     <none>
 */

__int64 __fastcall PopGetMonitorReasonFromPowerEventId(int a1)
{
  unsigned int v1; // edx
  __int64 i; // rax

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < 0x3A; i = (unsigned int)(i + 1) )
  {
    if ( PopMonitorEventMapping[2 * i + 1] == a1 )
    {
      return (unsigned int)PopMonitorEventMapping[2 * i];
    }
  }
  return v1;
}
