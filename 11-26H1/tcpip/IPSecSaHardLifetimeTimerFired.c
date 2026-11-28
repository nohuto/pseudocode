/*
 * XREFs of IPSecSaHardLifetimeTimerFired @ 0x14026A890
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSaHardLifetimeLimitHit @ 0x140268EB0 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecTimerHandlerDeRefSa @ 0x140274D0C (IPSecTimerHandlerDeRefSa.c)
 */

__int64 __fastcall IPSecSaHardLifetimeTimerFired(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  IPSecSaHardLifetimeLimitHit(a2);
  return IPSecTimerHandlerDeRefSa(0x800000LL, 7LL, &v3);
}
