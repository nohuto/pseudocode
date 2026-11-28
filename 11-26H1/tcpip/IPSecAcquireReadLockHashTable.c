/*
 * XREFs of IPSecAcquireReadLockHashTable @ 0x140281CEC
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x14013A20C (IPsecSaOnConnectionOffloaded.c)
 *     IPsecTransformClearTextPacket @ 0x14019AEC0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gIPsecHashtableLock, a1);
}
