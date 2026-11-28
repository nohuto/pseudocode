/*
 * XREFs of IPSecSaHardLifetimeLimitHit @ 0x140268EB0
 * Callers:
 *     IPSecSaHardLifetimeTimerFired @ 0x14026A890 (IPSecSaHardLifetimeTimerFired.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x14027A6E4 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140268F0C (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecGetAssociatedInboundSa @ 0x14027B9FC (IPSecGetAssociatedInboundSa.c)
 */

void __fastcall IPSecSaHardLifetimeLimitHit(__int64 a1)
{
  __int64 AssociatedInboundSa; // rax
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v3);
  if ( *(_DWORD *)(a1 + 116) != 5 )
  {
    AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
    IPSecDriverInitiateDeleteSaPairFromInboundSa(AssociatedInboundSa);
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v3);
}
