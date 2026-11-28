/*
 * XREFs of TlShimReleaseLayerCache @ 0x1400A8D70
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     TlShimPurgeAllLayerCache @ 0x1400A8CD0 (TlShimPurgeAllLayerCache.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 *     TlShimCacheMatchedFilterList @ 0x140115318 (TlShimCacheMatchedFilterList.c)
 *     TlShimPurgeLayerCache @ 0x140119C00 (TlShimPurgeLayerCache.c)
 * Callees:
 *     <none>
 */

void __fastcall TlShimReleaseLayerCache(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx

  v1 = *(_QWORD **)a1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 52LL), 0xFFFFFFFF) == 1 )
  {
    KfdReleaseCachedFilters(v1 + 2);
    v3 = (void *)v1[4];
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
    v1[4] = 0xBADBADFABADBADFAuLL;
    if ( v1 )
      ExFreePoolWithTag(v1, 0);
    *(_QWORD *)a1 = 0LL;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
  }
}
