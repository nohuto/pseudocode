/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C00B4F68
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C01FD138 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C0207920 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C0207B50 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
