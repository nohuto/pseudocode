/*
 * XREFs of IPSecAcquireReadLockHashTable @ 0x1C0201F24
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C001E94C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C016F4B8 (IPsecSaOnConnectionOffloaded.c)
 *     IPsecTransformClearTextPacket @ 0x1C0170FA0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gIPsecHashtableLock, a1);
}
