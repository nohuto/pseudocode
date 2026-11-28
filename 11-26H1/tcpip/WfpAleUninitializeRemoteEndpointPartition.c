/*
 * XREFs of WfpAleUninitializeRemoteEndpointPartition @ 0x1401782B8
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x140177FC0 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 */

unsigned __int64 WfpAleUninitializeRemoteEndpointPartition()
{
  unsigned __int64 result; // rax
  unsigned int i; // esi
  unsigned __int64 v2; // rdi
  __int64 v3; // rbx
  struct _LOCK_STATE_EX v4; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  result = pRemoteEndpointTable;
  if ( pRemoteEndpointTable )
  {
    for ( i = 0; i < *(_DWORD *)(pRemoteEndpointTable + 4); result = pRemoteEndpointTable )
    {
      v2 = (unsigned __int64)i << 7;
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v2 + result + 64), &v4);
      WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)(v2 + pRemoteEndpointTable + 72), 0LL);
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v2 + pRemoteEndpointTable + 64), &v4);
      v3 = pRemoteEndpointTable;
      NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + pRemoteEndpointTable + 64));
      *(_QWORD *)(v2 + v3 + 64) = 0LL;
      ++i;
    }
    result = WfpPoolFree((void **)&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  return result;
}
