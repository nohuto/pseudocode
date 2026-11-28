/*
 * XREFs of IPSecReleaseReadLockConnDb @ 0x140282028
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400D7350 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E3690 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1400EED60 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14019D0C0 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gNsConnDbLock, a1);
}
