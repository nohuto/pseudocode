/*
 * XREFs of TcpStartPartitionModule @ 0x1C008D4C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     RtlInitializeScalableMrswLock @ 0x1C008D87C (RtlInitializeScalableMrswLock.c)
 *     TcpPartitionShift @ 0x1C008DF34 (TcpPartitionShift.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C008DF50 (TcpPartitionShiftForProcessorCount.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     TcpCleanupPartitionModule @ 0x1C01262D8 (TcpCleanupPartitionModule.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // edi
  ULONG MaximumProcessorCount; // eax
  unsigned int v2; // r12d
  PVOID PoolWithTag; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r15d
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // r14
  __int64 v10; // rsi
  char *v11; // rax
  _RTL_DYNAMIC_HASH_TABLE *v12; // rax
  _RTL_DYNAMIC_HASH_TABLE *v13; // rbx
  char *v14; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v15; // r13
  PVOID v16; // rax
  char *v17; // rcx
  char *v18; // rcx
  _QWORD *v19; // rax
  _RTL_DYNAMIC_HASH_TABLE *v20; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v22; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+60h] [rbp+30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = 1 << TcpPartitionShiftForProcessorCount(MaximumProcessorCount);
  PartitionCount = 1 << TcpPartitionShift();
  PartitionMask = PartitionCount - 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 120LL * v2, 0x74506354u);
  PartitionTable = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 120LL * v2);
    v6 = 0;
    v9 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
    if ( !v2 )
      goto LABEL_17;
    v10 = 0LL;
    do
    {
      v11 = (char *)PartitionTable;
      *(_DWORD *)((char *)PartitionTable + v10 + 100) = 0;
      *(_DWORD *)&v11[v10 + 104] = 0;
      *(_DWORD *)&v11[v10 + 108] = 0;
      *(_DWORD *)&v11[v10 + 96] = 640;
      v12 = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x340uLL, 0x54486354u);
      v13 = v12;
      if ( !v12 )
        break;
      v14 = (char *)PartitionTable;
      v15 = v12 + 8;
      *(_QWORD *)((char *)PartitionTable + v10) = v12;
      *(_QWORD *)&v14[v10 + 8] = v12 + 8;
      v16 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1F00uLL, 0x74706354u);
      v17 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v10 + 24) = v16;
      if ( !v16 )
      {
        v22 = v13;
        goto LABEL_28;
      }
      RtlInitializeScalableMrswLock(*(_QWORD *)&v17[v10]);
      v18 = (char *)PartitionTable;
      v19 = (char *)PartitionTable + v10 + 32;
      v19[1] = v19;
      *v19 = v19;
      v20 = *(_RTL_DYNAMIC_HASH_TABLE **)&v18[v10 + 24];
      RtlInitializeTimerWheel(v20, 64LL, 5LL, 1LL, v9);
      RtlInitializeTimerWheel(&v20[39].Directory, 128LL, 1LL, 1LL, v9);
      RtlInitializeTimerWheel(&v20[118], 64LL, 1LL, 1LL, v9);
      RtlInitializeTimerWheel(&v20[157].Directory, 64LL, 1LL, 1LL, v9);
      HashTable = v15;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_26;
      HashTable = v15 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_26;
      HashTable = v15 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (HashTable = v15 + 1, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = v15 + 4, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v10 + 16) = (char *)v13 + 576,
            HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v13 + 576),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v13 + 696), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v13 + 656), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v13 + 616), !RtlCreateHashTable(&HashTable, 6u, 0)) )
      {
LABEL_26:
        ExFreePoolWithTag(v13, 0);
        v22 = v20;
LABEL_28:
        ExFreePoolWithTag(v22, 0);
        break;
      }
      v10 += 120LL;
    }
    while ( ++v6 < v2 );
    if ( v6 >= v2 )
    {
LABEL_17:
      _InterlockedExchangeAdd(&TcpStartedModules, 0x200000u);
      if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        Template_z(v7, &TCPIP_MODULE_STARTED, v8, L"PartitionModule");
      return 0LL;
    }
    TcpCleanupPartitionModule(v6);
  }
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    Template_z(v4, &TCPIP_MEMORY_FAILURES, v5, L"connection partitions (TCP)");
  return 3221225495LL;
}
