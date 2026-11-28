/*
 * XREFs of IPSecAcquireReadLockConnDb @ 0x140281EC8
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400D7350 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E3690 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1400EED60 (IpSecShouldReclassifyPacketOutbound.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gNsConnDbLock, a1);
}
