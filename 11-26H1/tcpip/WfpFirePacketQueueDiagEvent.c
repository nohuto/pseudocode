/*
 * XREFs of WfpFirePacketQueueDiagEvent @ 0x140171014
 * Callers:
 *     WfpPacketQueueIndicationWorkerFwd @ 0x140171234 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x140171300 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1401716E0 (WfpQueueInjectionComplete.c)
 * Callees:
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1401717C4 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1401718B0 (WfpV6FireIpsecDiagEventFromNbl.c)
 */

__int64 __fastcall WfpFirePacketQueueDiagEvent(__int64 a1, __int16 a2, __int64 a3, unsigned int a4)
{
  if ( a2 == 23 )
    return WfpV6FireIpsecDiagEventFromNbl(a1, a3, a4);
  else
    return WfpV4FireIpsecDiagEventFromNbl(a1, a3, a4);
}
