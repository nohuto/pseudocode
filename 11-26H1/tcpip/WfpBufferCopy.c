/*
 * XREFs of WfpBufferCopy @ 0x14007B05C
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x14007AD70 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140269014 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1402705F8 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027D9F4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPSecCopyKeyModuleBlob @ 0x14027DD00 (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall WfpBufferCopy(void *Src, size_t Size, unsigned int a3, void **a4)
{
  __int64 v4; // rbx
  __int64 v9; // rax

  v4 = 0LL;
  *a4 = 0LL;
  if ( Size )
  {
    v9 = WfpPoolAllocNonPaged(Size, a3, a4);
    v4 = v9;
    if ( v9 )
      WfpReportError(v9, "WfpBufferCopy");
    else
      memmove(*a4, Src, Size);
  }
  return v4;
}
