/*
 * XREFs of WfpAlePartitionProcessorAddHandler
 * Callers:
 *     InetStackProcessorAddHandler
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0xxxx_EtwWriteTransfer
 *     WfpAcquireFastWriteLock
 *     WfpAleGetPartitionCount
 *     WfpReleaseFastWriteLock
 *     WfpRepartitionRemoteEndPointbHashTable
 */

__int64 __fastcall WfpAlePartitionProcessorAddHandler(__int64 a1, int a2)
{
  unsigned int v2; // esi
  unsigned int PartitionCount; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r8
  unsigned int i; // ebp
  unsigned int v8; // edi
  bool v9; // zf
  _LOCK_STATE_EX v11[64]; // [rsp+40h] [rbp-F8h] BYREF

  if ( a2 == 1 )
  {
    KeWaitForSingleObject(&WfpRepartitionSemaphore, Executive, 0, 0, 0LL);
    v2 = *(_DWORD *)pRemoteEndpointTable;
    PartitionCount = WfpAleGetPartitionCount();
    v4 = PartitionCount;
    if ( PartitionCount != v2 )
    {
      v5 = PartitionCount - 1;
      KeFlushQueuedDpcs();
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64), v11);
      for ( i = 1; i < (unsigned int)v4; ++i )
      {
        WfpAcquireFastWriteLock(
          (PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64 + ((unsigned __int64)i << 7)),
          (_LOCK_STATE_EX *)((char *)v11 + 2 * i + i));
      }
      if ( unk_140236829 < 0 )
      {
        McTemplateK0xxxx_EtwWriteTransfer(
          *(unsigned int *)(pRemoteEndpointTable + 8),
          &PARTITION_HOT_ADD,
          v6,
          *(unsigned int *)pRemoteEndpointTable,
          *(unsigned int *)(pRemoteEndpointTable + 8),
          v4,
          (unsigned int)v5);
      }
      *(_DWORD *)pRemoteEndpointTable = v4;
      v8 = 0;
      for ( *(_DWORD *)(pRemoteEndpointTable + 8) = v5; v8 < v2; ++v8 )
      {
        WfpRepartitionRemoteEndPointbHashTable(v8);
      }
      if ( (_DWORD)v5 )
      {
        do
        {
          WfpReleaseFastWriteLock(
            (PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64 + ((unsigned __int64)(unsigned int)v5 << 7)),
            (_LOCK_STATE_EX *)((char *)v11 + 2 * v5 + (unsigned int)v5));
          v9 = (_DWORD)v5 == 1;
          v5 = (unsigned int)(v5 - 1);
        }
        while ( !v9 );
      }
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64), v11);
    }
    KeReleaseSemaphore(&WfpRepartitionSemaphore, 0, 1, 0);
  }
  return 0LL;
}
