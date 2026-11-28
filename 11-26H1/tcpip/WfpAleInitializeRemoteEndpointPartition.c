/*
 * XREFs of WfpAleInitializeRemoteEndpointPartition @ 0x140177DBC
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x140177FC0 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpHashtableCreateEx @ 0x140128CD4 (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x140129210 (WfpCreateFastRWLock.c)
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 *     McTemplateK0xxxx_EtwWriteTransfer @ 0x140177CD0 (McTemplateK0xxxx_EtwWriteTransfer.c)
 *     WfpAleGetPartitionCount @ 0x140177D70 (WfpAleGetPartitionCount.c)
 */

__int64 WfpAleInitializeRemoteEndpointPartition()
{
  unsigned int v0; // edi
  int PartitionCount; // ebp
  ULONG MaximumProcessorCount; // eax
  int v3; // ecx
  int v4; // esi
  __int64 FastRWLock; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  struct _NDIS_RW_LOCK_EX *v12; // rcx

  v0 = 0;
  PartitionCount = WfpAleGetPartitionCount();
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 0x40 )
    MaximumProcessorCount = 64;
  _BitScanReverse((unsigned int *)&v3, MaximumProcessorCount);
  if ( ((MaximumProcessorCount - 1) & MaximumProcessorCount) != 0 )
    LOBYTE(v3) = v3 + 1;
  v4 = 1 << v3;
  FastRWLock = WfpPoolAllocNonPaged(
                 ((unsigned __int64)(unsigned int)((1 << v3) - 1) << 7) + 192,
                 0x4F656C41u,
                 &pRemoteEndpointTable);
  if ( !FastRWLock )
  {
    *(_DWORD *)pRemoteEndpointTable = PartitionCount;
    *(_DWORD *)(pRemoteEndpointTable + 4) = v4;
    *(_DWORD *)(pRemoteEndpointTable + 8) = PartitionCount - 1;
    v6 = pRemoteEndpointTable;
    if ( !*(_DWORD *)(pRemoteEndpointTable + 4) )
      return FastRWLock;
    while ( 1 )
    {
      v7 = (unsigned __int64)v0 << 7;
      FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)(v7 + v6 + 64));
      if ( FastRWLock )
        break;
      FastRWLock = WfpHashtableCreateEx(6u, (_RTL_DYNAMIC_HASH_TABLE *)(v7 + pRemoteEndpointTable + 72));
      if ( FastRWLock )
        break;
      v9 = (_QWORD *)(v7 + pRemoteEndpointTable + 112);
      *(_QWORD *)(v7 + pRemoteEndpointTable + 120) = v9;
      *v9 = v9;
      *(_QWORD *)(v7 + pRemoteEndpointTable + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *(_DWORD *)(pRemoteEndpointTable + 12) = 0;
      if ( byte_140236829 < 0 )
        McTemplateK0xxxx_EtwWriteTransfer(
          *(unsigned int *)(v7 + pRemoteEndpointTable + 92),
          &PARTITION_ADD,
          v8,
          *(unsigned int *)pRemoteEndpointTable,
          *(unsigned int *)(pRemoteEndpointTable + 8),
          v0,
          *(unsigned int *)(v7 + pRemoteEndpointTable + 92));
      v6 = pRemoteEndpointTable;
      if ( ++v0 >= *(_DWORD *)(pRemoteEndpointTable + 4) )
        return FastRWLock;
    }
  }
  if ( pRemoteEndpointTable )
  {
    while ( v0 )
    {
      v10 = pRemoteEndpointTable;
      v11 = (unsigned __int64)--v0 << 7;
      v12 = *(struct _NDIS_RW_LOCK_EX **)(v11 + pRemoteEndpointTable + 64);
      if ( v12 )
      {
        NdisFreeRWLock(v12);
        *(_QWORD *)(v11 + v10 + 64) = 0LL;
      }
      WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)(v11 + pRemoteEndpointTable + 72), 0LL);
    }
    WfpPoolFree((void **)&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  WfpReportError(FastRWLock, "WfpAleInitializeRemoteEndpointPartition");
  return FastRWLock;
}
