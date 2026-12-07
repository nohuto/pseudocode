/*
 * XREFs of InetStopInspectionModule
 * Callers:
 *     InetStartInspectModule
 *     InetStopInspectModule
 * Callees:
 *     PplDestroyLookasideList
 *     PplFreeToLookasideList
 *     WfpHistogramDelete
 *     WfpNamedPoolFree
 */

__int64 InetStopInspectionModule()
{
  ULONG MaximumProcessorCount; // eax
  ULONG v1; // ebx
  __int64 v2; // rdi
  _QWORD *v3; // rcx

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
        WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * v2 + 1);
        WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * v2);
        WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * v2 + 5);
        PplFreeToLookasideList((__int64)gMetadataLookasideList, *((void **)gPerProcessorContext + 9 * v2 + 2));
        v3 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * v2 + 8);
        if ( v3 )
        {
          WfpHistogramDelete(v3);
          *((_QWORD *)gPerProcessorContext + 9 * v2 + 8) = 0LL;
        }
        ++v2;
        --v1;
      }
      while ( v1 );
    }
    WfpNamedPoolFree('ppwF', &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gRemoteEndpointLookasideList )
  {
    PplDestroyLookasideList((char *)gRemoteEndpointLookasideList, 'DEeR');
    gRemoteEndpointLookasideList = 0LL;
  }
  KfdDeregisterLayerEventNotify(2LL, (__int64)WfpAlepOnLayerChange);
  FwpsTcpIpDispatchTableClear0();
  WfpNblInfoDispatchTableClear();
  return 0LL;
}
