/*
 * XREFs of IppGetSegmentationOffloadPacketCount @ 0x140069F20
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppSlowSendDatagrams @ 0x1400B8D40 (IppSlowSendDatagrams.c)
 *     IpSecAhInitOutbound @ 0x14026D81C (IpSecAhInitOutbound.c)
 *     IPSecGetCryptoProcessedLength @ 0x14027159C (IPSecGetCryptoProcessedLength.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x14027A534 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetSegmentationOffloadPacketCount(__int64 a1)
{
  __int64 v1; // r8

  v1 = *(_QWORD *)(a1 + 160);
  if ( !v1 )
    LODWORD(v1) = *(_DWORD *)(a1 + 320);
  return (((unsigned int)v1 & 0xFFFFF) + *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) - 1) / ((unsigned int)v1 & 0xFFFFF);
}
