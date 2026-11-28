/*
 * XREFs of IPSecAcquireWriteLockHashTable @ 0x1C0201F34
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C016F700 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C016F8A0 (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0174F5C (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, a1);
}
