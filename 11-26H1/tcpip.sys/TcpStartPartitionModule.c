/*
 * XREFs of TcpStartPartitionModule
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline
 *     McTemplateK0z_EtwWriteTransfer
 *     RngInitializeRngPool
 *     TcpCleanupPartitionModule
 *     TcpCurrentPartitionCount
 *     TcpGetLowestEfficiencyClassMask
 *     TcpPartitionsToAllocate
 *     TcpQueryMicrosecondCount
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // edi
  __int64 v1; // rbx
  __int64 v2; // r8
  unsigned int v3; // r13d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 LowestEfficiencyClassMask; // rax
  unsigned int v8; // r15d
  __int64 v9; // r8
  unsigned __int64 v10; // r14
  char *v11; // rax
  __int64 v12; // rsi
  char *Pool2; // rax
  char *v14; // rdi
  char *v15; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v16; // r12
  PVOID v17; // rax
  char *v18; // rbx
  __int64 v19; // rbx
  char *v20; // rax
  void *v21; // rbx
  __int64 v23; // [rsp+20h] [rbp-10h]
  __int64 v24; // [rsp+20h] [rbp-10h]
  __int64 v25; // [rsp+20h] [rbp-10h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+78h] [rbp+48h] BYREF

  HashTable = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  v1 = (unsigned __int16)TcpPartitionsToAllocate();
  PartitionCount = TcpCurrentPartitionCount();
  PartitionTable = ExAllocatePool2(POOL_FLAG_NON_PAGED, 192 * v1, 'tPcT');
  if ( PartitionTable )
  {
    v3 = v1;
    if ( (unsigned int)Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline() )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4, v6) )
      {
        LowestEfficiencyClassMask = TcpGetLowestEfficiencyClassMask();
        if ( LowestEfficiencyClassMask )
        {
          _BitScanReverse64(&LowestEfficiencyClassMask, LowestEfficiencyClassMask);
          PowerEfficientPartitionIndex = LowestEfficiencyClassMask;
        }
      }
    }
    v8 = 0;
    v10 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
    if ( !(_WORD)v1 )
    {
LABEL_20:
      TcpStartedModules |= 0x200000uLL;
      if ( (unk_140236823 & 0x10) != 0 )
      {
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STARTED, v9, L"PartitionModule");
      }
      return 0LL;
    }
    while ( 1 )
    {
      v11 = (char *)PartitionTable;
      v12 = 192LL * v8;
      *(_QWORD *)((char *)PartitionTable + v12 + 144) = 2048LL;
      *(_DWORD *)&v11[v12 + 152] = 0;
      *(_DWORD *)&v11[v12 + 160] = 0;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1C0uLL, 'THcT');
      v14 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      v15 = (char *)PartitionTable;
      v16 = (_RTL_DYNAMIC_HASH_TABLE *)(Pool2 + 64);
      *(_QWORD *)((char *)PartitionTable + v12) = Pool2;
      *(_QWORD *)&v15[v12 + 8] = Pool2 + 64;
      v17 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18C0uLL, 'tpcT');
      v18 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v12 + 64) = v17;
      if ( !v17 )
      {
        ExFreePoolWithTag(v14, 0);
        break;
      }
      v19 = *(_QWORD *)&v18[v12];
      KeInitializeSpinLock((PKSPIN_LOCK)v19);
      v20 = (char *)PartitionTable;
      *(_DWORD *)(v19 + 8) = 0;
      LODWORD(v23) = v10;
      v21 = *(void **)&v20[v12 + 64];
      RtlInitializeTimerWheel((__int64)v21, 64LL, 6LL, 1LL, v23);
      LODWORD(v24) = v10;
      RtlInitializeTimerWheel((__int64)v21 + 1592, 128LL, 1LL, 1LL, v24);
      LODWORD(v25) = v10;
      RtlInitializeTimerWheel((__int64)v21 + 4720, 64LL, 1LL, 1LL, v25);
      HashTable = v16;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
      {
        goto LABEL_23;
      }
      HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 184);
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
      {
        goto LABEL_23;
      }
      HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 144);
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 104), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + v12 + 24),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v12 + 16) = v14 + 256,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 256),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 376), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 336), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 296), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !RngInitializeRngPool((__int64)PartitionTable + v12 + 80, 0x1000u, 0x4E526354u) )
      {
LABEL_23:
        ExFreePoolWithTag(v14, 0);
        ExFreePoolWithTag(v21, 0);
        break;
      }
      if ( ++v8 >= v3 )
      {
        goto LABEL_20;
      }
    }
    TcpCleanupPartitionModule(v8);
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v2,
      L"connection partitions (TCP)");
  }
  return 3221225495LL;
}
