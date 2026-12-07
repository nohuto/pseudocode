/*
 * XREFs of WfpBufferCopy
 * Callers:
 *     IPSecAddOutboundSa
 *     IPsecCopyAndOptionalRefIPsecIdInternal
 *     IPsecCopyIPsecIdPublicToInternal
 *     IPSecCopyKeyModuleBlob
 *     IPSecCreateLarvalInboundSa
 *     IPsecUpdateFwdStateTokenInfo
 *     ProcessInboundTransportLayerClassify
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     memmove
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 */

__int64 __fastcall WfpBufferCopy(void *Src, SIZE_T NumberOfBytes, ULONG Tag, void **a4)
{
  __int64 v4; // rbx
  __int64 v9; // rax

  v4 = 0LL;
  *a4 = 0LL;
  if ( NumberOfBytes )
  {
    v9 = WfpPoolAllocNonPaged(NumberOfBytes, Tag, a4);
    v4 = v9;
    if ( v9 )
    {
      WfpReportError(v9, "WfpBufferCopy");
    }
    else
    {
      memmove(*a4, Src, NumberOfBytes);
    }
  }
  return v4;
}
