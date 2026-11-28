/*
 * XREFs of WfpNlShimCheckIfPacketAbsorbed @ 0x140172F64
 * Callers:
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x140172FD4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1401BC3E8 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 */

__int64 __fastcall WfpNlShimCheckIfPacketAbsorbed(int a1, ULONG_PTR a2)
{
  __int64 result; // rax

  if ( a1 == 3 )
    result = MicrosoftTelemetryAssertTriggeredArgsMsgKM(
               "WFP",
               3LL,
               0LL,
               "WfpNlShimCheckIfPacketAbsorbed: packet cannot be absorbed at vswitch transport layers");
  if ( gWfpVerifierEnabled )
  {
    if ( a1 == 3 )
      KeBugCheckEx(0xC4u, a2, 0LL, 0LL, 0LL);
  }
  return result;
}
