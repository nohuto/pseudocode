/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x14019F574
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x140271800 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x140271A00 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
