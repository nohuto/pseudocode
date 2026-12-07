/*
 * XREFs of IPSecAcquireReadLockConnDb
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IpSecShouldReclassifyPacketOutbound
 *     ProcessOutboundTransportLayerClassify
 * Callees:
 *     WfpAcquireFastReadLock
 */

void __fastcall IPSecAcquireReadLockConnDb(_LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gNsConnDbLock, a1);
}
