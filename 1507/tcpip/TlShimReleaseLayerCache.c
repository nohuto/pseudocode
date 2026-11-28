/*
 * XREFs of TlShimReleaseLayerCache @ 0x1C013B980
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0019960 (WfpTlShimInspectRecvTcpDatagram.c)
 *     TlShimCacheMatchedFilterList @ 0x1C013ACDC (TlShimCacheMatchedFilterList.c)
 *     TlShimPurgeLayerCache @ 0x1C013B920 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C013C400 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall TlShimReleaseLayerCache(volatile signed __int32 **a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  result = (unsigned int)_InterlockedExchangeAdd(v4 + 13, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = v4;
    KfdReleaseCachedFilters(v4 + 4);
    WfpPoolFree((void **)v3 + 4);
    result = WfpPoolFree((void **)&v4);
  }
  *a1 = 0LL;
  return result;
}
