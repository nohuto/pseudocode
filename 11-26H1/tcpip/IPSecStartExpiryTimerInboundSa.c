/*
 * XREFs of IPSecStartExpiryTimerInboundSa @ 0x14026A8C4
 * Callers:
 *     IPSecExpireInboundSa @ 0x140268144 (IPSecExpireInboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecStartTimerSa @ 0x14026AA90 (IPSecStartTimerSa.c)
 */

__int64 __fastcall IPSecStartExpiryTimerInboundSa(__int64 a1, unsigned int a2)
{
  __int64 started; // rax
  __int64 v3; // rbx

  started = IPSecStartTimerSa(0x1000000LL, 8LL, IPSecInboundSaExpired, a2, a1, a1 + 520);
  v3 = started;
  if ( started )
    WfpReportErrorIPSec(started, (int)"IPSecStartExpiryTimerInboundSa", 3714);
  return v3;
}
