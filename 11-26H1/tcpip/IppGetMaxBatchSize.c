/*
 * XREFs of IppGetMaxBatchSize @ 0x140156D10
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026E57C (IPSecNlReceiveDeTunneledDatagram.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x140282D74 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     <none>
 */

__int64 IppGetMaxBatchSize()
{
  return (unsigned int)IppMaxBatchSize;
}
