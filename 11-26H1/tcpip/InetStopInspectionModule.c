/*
 * XREFs of InetStopInspectionModule @ 0x14016F968
 * Callers:
 *     InetStartInspectModule @ 0x14015C8A0 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x14015CA70 (InetStopInspectModule.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     WfpHistogramDelete @ 0x140186924 (WfpHistogramDelete.c)
 */

__int64 InetStopInspectionModule()
{
  ULONG MaximumProcessorCount; // eax
  ULONG v1; // ebx
  __int64 v2; // rdi

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = MaximumProcessorCount;
  if ( gPerProcessorContext )
  {
    if ( MaximumProcessorCount )
    {
      v2 = 0LL;
      do
      {
        PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, *((void **)gPerProcessorContext + 9 * v2 + 3));
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v2 + 1);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v2);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v2 + 5);
        PplFreeToLookasideList((__int64)gMetadataLookasideList, *((void **)gPerProcessorContext + 9 * v2 + 2));
        if ( *((_QWORD *)gPerProcessorContext + 9 * v2 + 8) )
        {
          WfpHistogramDelete();
          *((_QWORD *)gPerProcessorContext + 9 * v2 + 8) = 0LL;
        }
        ++v2;
        --v1;
      }
      while ( v1 );
    }
    WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gRemoteEndpointLookasideList )
  {
    PplDestroyLookasideList((char *)gRemoteEndpointLookasideList, 0x44456552u);
    gRemoteEndpointLookasideList = 0LL;
  }
  KfdDeregisterLayerEventNotify(2LL, WfpAlepOnLayerChange);
  FwpsTcpIpDispatchTableClear0();
  WfpNblInfoDispatchTableClear();
  return 0LL;
}
