/*
 * XREFs of TcpCleanupPartitionModule
 * Callers:
 *     TcpStartPartitionModule
 *     TcpStopPartitionModule
 * Callees:
 *     RngUninitializeRngPool
 *     RtlAcquireWriteLock
 */

void __fastcall TcpCleanupPartitionModule(int a1)
{
  int v1; // esi
  __int64 v2; // r14
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  void *v5; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 )
  {
    v2 = 0LL;
    do
    {
      RtlAcquireWriteLock(*((_QWORD *)PartitionTable + 24 * v2), &LockHandle);
      v3 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionTable + 24 * v2 + 1);
      RtlDeleteHashTable(v3);
      RtlDeleteHashTable(v3 + 2);
      RtlDeleteHashTable(v3 + 3);
      RtlDeleteHashTable(v3 + 1);
      RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + 192 * v2 + 24));
      v4 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionTable + 24 * v2 + 2);
      RtlDeleteHashTable(v4);
      RtlDeleteHashTable(v4 + 2);
      RtlDeleteHashTable(v4 + 3);
      RtlDeleteHashTable(v4 + 1);
      v5 = (void *)*((_QWORD *)PartitionTable + 24 * v2 + 8);
      RtlCleanupTimerWheel((__int64)v5);
      RtlCleanupTimerWheel((__int64)v5 + 1592);
      RtlCleanupTimerWheel((__int64)v5 + 4720);
      RngUninitializeRngPool((void **)PartitionTable + 24 * v2 + 10);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExFreePoolWithTag(*((PVOID *)PartitionTable + 24 * v2), 0);
      ExFreePoolWithTag(v5, 0);
      ++v2;
      --v1;
    }
    while ( v1 );
  }
  ExFreePoolWithTag(PartitionTable, 0);
  PartitionTable = 0LL;
}
