/*
 * XREFs of WfpAleInitializeEndpointHandleTable @ 0x140177B14
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpHashtableCreateEx @ 0x140128CD4 (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 *     RtlInitializeScalableMrswLock @ 0x14014F974 (RtlInitializeScalableMrswLock.c)
 */

__int64 WfpAleInitializeEndpointHandleTable()
{
  __int64 v0; // rdi
  ULONG ActiveProcessorCount; // eax
  ULONG v2; // ebp
  unsigned int v3; // esi
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rcx

  v0 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount > 0x40 )
    ActiveProcessorCount = 64;
  _BitScanReverse(&v2, ActiveProcessorCount);
  if ( ((ActiveProcessorCount - 1) & ActiveProcessorCount) != 0 )
    ++v2;
  v3 = 1 << v2;
  v4 = WfpPoolAllocNonPaged(384LL * (unsigned int)((1 << v2) - 1) + 448, 0x74686541u, &endpointHandleTable);
  if ( !v4 )
  {
    *(_DWORD *)endpointHandleTable = v3;
    if ( !v3 )
      return v4;
    while ( 1 )
    {
      v5 = 384 * v0;
      RtlInitializeScalableMrswLock(384 * v0 + endpointHandleTable + 64);
      v4 = WfpHashtableCreateEx(v2, (_RTL_DYNAMIC_HASH_TABLE *)(384 * v0 + endpointHandleTable + 384));
      if ( v4 )
        break;
      v6 = (unsigned int)v0 + v3;
      v0 = (unsigned int)(v0 + 1);
      *(_QWORD *)(v5 + endpointHandleTable + 424) = v6;
      if ( (unsigned int)v0 >= v3 )
        return v4;
    }
  }
  if ( endpointHandleTable )
  {
    while ( (_DWORD)v0 )
    {
      v0 = (unsigned int)(v0 - 1);
      WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)(384 * v0 + endpointHandleTable + 384), 0LL);
    }
    WfpPoolFree((void **)&endpointHandleTable);
  }
  WfpReportError(v4, "WfpAleInitializeEndpointHandleTable");
  return v4;
}
