/*
 * XREFs of IPSecAcquireWriteLockHashTable
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 * Callees:
 *     WfpAcquireFastWriteLock
 */

void __fastcall IPSecAcquireWriteLockHashTable(_LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, a1);
}
