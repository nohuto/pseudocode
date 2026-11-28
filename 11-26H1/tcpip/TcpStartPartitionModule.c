/*
 * XREFs of TcpStartPartitionModule @ 0x140167150
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpPartitionsToAllocate @ 0x140092E88 (TcpPartitionsToAllocate.c)
 *     TcpCurrentPartitionCount @ 0x140093C10 (TcpCurrentPartitionCount.c)
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline @ 0x14015C25C (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline.c)
 *     TcpCleanupPartitionModule @ 0x140166C30 (TcpCleanupPartitionModule.c)
 *     TcpGetLowestEfficiencyClassMask @ 0x140166DF0 (TcpGetLowestEfficiencyClassMask.c)
 *     RngInitializeRngPool @ 0x14016EB84 (RngInitializeRngPool.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // edi
  __int64 v1; // rbx
  __int64 v2; // r8
  unsigned int v3; // r13d
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 LowestEfficiencyClassMask; // rax
  unsigned int v7; // r15d
  __int64 v8; // r8
  unsigned __int64 v9; // r14
  char *v10; // rax
  __int64 v11; // rsi
  __int64 Pool2; // rax
  __int64 v13; // rdi
  char *v14; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v15; // r12
  __int64 v16; // rax
  char *v17; // rbx
  __int64 v18; // rbx
  char *v19; // rax
  char *v20; // rbx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+78h] [rbp+48h] BYREF

  HashTable = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  v1 = (unsigned __int16)TcpPartitionsToAllocate();
  PartitionCount = TcpCurrentPartitionCount();
  PartitionTable = (PVOID)ExAllocatePool2(64LL, 192 * v1, 1951425364LL);
  if ( PartitionTable )
  {
    v3 = v1;
    if ( (unsigned int)Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline() )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4) )
      {
        LowestEfficiencyClassMask = TcpGetLowestEfficiencyClassMask();
        if ( LowestEfficiencyClassMask )
        {
          _BitScanReverse64(&LowestEfficiencyClassMask, LowestEfficiencyClassMask);
          PowerEfficientPartitionIndex = LowestEfficiencyClassMask;
        }
      }
    }
    v7 = 0;
    v9 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
    if ( !(_WORD)v1 )
    {
LABEL_20:
      TcpStartedModules |= 0x200000uLL;
      if ( (byte_140236823 & 0x10) != 0 )
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STARTED, v8, L"PartitionModule");
      return 0LL;
    }
    while ( 1 )
    {
      v10 = (char *)PartitionTable;
      v11 = 192LL * v7;
      *(_QWORD *)((char *)PartitionTable + v11 + 144) = 2048LL;
      *(_DWORD *)&v10[v11 + 152] = 0;
      *(_DWORD *)&v10[v11 + 160] = 0;
      Pool2 = ExAllocatePool2(64LL, 448LL, 1414030164LL);
      v13 = Pool2;
      if ( !Pool2 )
        break;
      v14 = (char *)PartitionTable;
      v15 = (_RTL_DYNAMIC_HASH_TABLE *)(Pool2 + 64);
      *(_QWORD *)((char *)PartitionTable + v11) = Pool2;
      *(_QWORD *)&v14[v11 + 8] = Pool2 + 64;
      v16 = ExAllocatePool2(64LL, 6336LL, 1953522516LL);
      v17 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v11 + 64) = v16;
      if ( !v16 )
      {
        ExFreePoolWithTag((PVOID)v13, 0);
        break;
      }
      v18 = *(_QWORD *)&v17[v11];
      KeInitializeSpinLock((PKSPIN_LOCK)v18);
      v19 = (char *)PartitionTable;
      *(_DWORD *)(v18 + 8) = 0;
      v20 = *(char **)&v19[v11 + 64];
      RtlInitializeTimerWheel(v20, 64LL, 6LL, 1LL, v9);
      RtlInitializeTimerWheel(v20 + 1592, 128LL, 1LL, 1LL, v9);
      RtlInitializeTimerWheel(v20 + 4720, 64LL, 1LL, 1LL, v9);
      HashTable = v15;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_23;
      HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 184);
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_23;
      HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 144);
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 104), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + v11 + 24),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v11 + 16) = v13 + 256,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 256),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 376), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 336), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 296), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !(unsigned __int8)RngInitializeRngPool((char *)PartitionTable + v11 + 80, 4096LL, 1314022228LL) )
      {
LABEL_23:
        ExFreePoolWithTag((PVOID)v13, 0);
        ExFreePoolWithTag(v20, 0);
        break;
      }
      if ( ++v7 >= v3 )
        goto LABEL_20;
    }
    TcpCleanupPartitionModule(v7);
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v2,
      L"connection partitions (TCP)");
  return 3221225495LL;
}
