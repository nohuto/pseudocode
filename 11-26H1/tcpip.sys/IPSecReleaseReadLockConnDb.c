/*
 * XREFs of IPSecReleaseReadLockConnDb
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IpSecAleDestroyExtensibleContext
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IpSecShouldReclassifyPacketOutbound
 *     ProcessOutboundTransportLayerClassify
 * Callees:
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecReleaseReadLockConnDb(_LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gNsConnDbLock, a1);
}
