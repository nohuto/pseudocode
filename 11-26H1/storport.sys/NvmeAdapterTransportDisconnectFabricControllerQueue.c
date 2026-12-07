/*
 * XREFs of NvmeAdapterTransportDisconnectFabricControllerQueue
 * Callers:
 *     NvmeAdapterCreateConnectFabricControllerIoQueue
 *     NvmeAdapterDisconnectDeleteFabricControllerQueue
 *     NvmeAdapterNvmeControllerRebuildAssociationWork
 * Callees:
 *     McTemplateK0qjzshhdqsq_EtwWriteTransfer
 *     McTemplateK0qjzshhq_EtwWriteTransfer
 *     NvmeAdapterAllocateContiguousIoResources
 *     NvmeAdapterExecuteXrb
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateNvmeSrb
 *     RaidAllocatePool
 *     RaidSrbStatusToNtStatus
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 */

__int64 __fastcall NvmeAdapterTransportDisconnectFabricControllerQueue(__int64 a1)
{
  char *v1; // r14
  void *v2; // r12
  LARGE_INTEGER v4; // rax
  __int64 v5; // r15
  LARGE_INTEGER v6; // rbx
  __int64 v7; // rbp
  _DWORD *NvmeSrb; // rax
  __int64 v9; // rsi
  int v10; // edi
  unsigned int v11; // r8d
  __int64 i; // rcx
  __int64 v13; // rdx
  _DWORD *v14; // rdx
  char *Pool; // rax
  __int64 v16; // rax
  _QWORD *ContiguousIoResources; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rdi
  int v20; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v22; // r8
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r10
  unsigned __int64 v25; // r9
  int v26; // r11d
  char *v27; // rax
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // r10
  unsigned __int64 v30; // r9
  LARGE_INTEGER v32; // [rsp+B0h] [rbp+8h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+10h]

  v1 = 0LL;
  v2 = 0LL;
  v32.QuadPart = 0LL;
  if ( UseQPCTime )
  {
    v4 = KeQueryPerformanceCounter(&v32);
  }
  else
  {
    v4.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  v5 = *(_QWORD *)(a1 + 88);
  v6 = v4;
  v7 = *(_QWORD *)(v5 + 128);
  NvmeSrb = RaidAllocateNvmeSrb(v5, 1);
  v9 = (__int64)NvmeSrb;
  if ( !NvmeSrb )
  {
    goto LABEL_5;
  }
  if ( *((_BYTE *)NvmeSrb + 2) == 40 )
  {
    v11 = NvmeSrb[14];
    if ( v11 )
    {
      for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
      {
        v13 = (unsigned int)NvmeSrb[i + 30];
        if ( (unsigned int)v13 >= 0x80 && (unsigned int)v13 < NvmeSrb[4] )
        {
          v14 = (_DWORD *)((char *)NvmeSrb + v13);
          if ( *v14 == 68 )
          {
            goto LABEL_15;
          }
        }
      }
    }
  }
  v14 = 0LL;
LABEL_15:
  v14[4] = 5;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x464E6152u, *(void **)(v7 + 8));
  v1 = Pool;
  if ( !Pool )
  {
    goto LABEL_5;
  }
  *(_DWORD *)Pool = 5767169;
  *((_QWORD *)Pool + 1) = *(_QWORD *)(v5 + 560);
  *((_WORD *)Pool + 2) = *(_WORD *)(a1 + 136);
  v16 = 316LL;
  if ( *(_DWORD *)v7 != 1314275652 )
  {
    v16 = 524LL;
  }
  ContiguousIoResources = NvmeAdapterAllocateContiguousIoResources(
                            524LL,
                            ((*(_DWORD *)(v16 + v7) + 7) & 0xFFFFFFF8) + 1200);
  v2 = ContiguousIoResources;
  if ( ContiguousIoResources )
  {
    v19 = ContiguousIoResources + 6;
    RaidZeroXrb((__int64)(ContiguousIoResources + 6), v18, 0, 0LL);
    *((_BYTE *)v19 + 17) |= 0x20u;
    v19[23] = v1;
    v19[21] = v9;
    v19[27] = v7;
    v19[98] = v5;
    *(_QWORD *)(v9 + 96) = v19;
    *(_QWORD *)(v9 + 64) = v1;
    *(_DWORD *)(v9 + 60) = 88;
    *(_DWORD *)(v9 + 24) = 256;
    *(_DWORD *)(v9 + 40) = 10;
    RaSrbSetMiniportContext((int *)v7, v9, (__int64)v2 + 1200);
    Object = v19 + 83;
    KeInitializeEvent((PRKEVENT)(v19 + 83), NotificationEvent, 0);
    v19[82] = RaidXrbSignalCompletion;
    *(_DWORD *)(a1 + 120) = 6;
    if ( (*(_DWORD *)(v7 + 144) & 0x1000LL) != 0 )
    {
      v20 = NvmeAdapterRaiseIrqlAndExecuteXrb(v7, v19);
    }
    else
    {
      v20 = NvmeAdapterExecuteXrb(v7, v19);
    }
    v10 = v20;
    if ( v20 >= 0 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      v10 = RaidSrbStatusToNtStatus(*(_BYTE *)(v9 + 3));
    }
    *(_DWORD *)(a1 + 120) = 2;
  }
  else
  {
LABEL_5:
    v10 = -1073741801;
  }
  if ( UseQPCTime )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  v22 = PerformanceCounter;
  if ( v10 < 0 )
  {
    if ( (byte_1401784BA & 8) != 0 )
    {
      if ( v1 )
      {
        v26 = *((_DWORD *)v1 + 4);
        v27 = v1 + 20;
      }
      else
      {
        v27 = byte_1401570AC;
        LOBYTE(v26) = 0;
      }
      Object = v27;
      if ( v22.QuadPart <= 0 || v22.QuadPart >= v6.QuadPart )
      {
        v28 = v22.QuadPart - v6.QuadPart;
      }
      else
      {
        v28 = v22.QuadPart - v6.QuadPart - 1;
      }
      if ( UseQPCTime )
      {
        v29 = 0LL;
        if ( v32.QuadPart && v28 )
        {
          v30 = 1000 * (v28 % v32.QuadPart);
          v28 = v30 / v32.QuadPart + 1000 * (v28 / v32.QuadPart);
          v29 = 10000 * (v30 % v32.QuadPart) / v32.QuadPart + 10000 * v28;
        }
      }
      else
      {
        v29 = v28;
      }
      McTemplateK0qjzshhdqsq_EtwWriteTransfer(
        v7 + 1048,
        &EventNVMeoFDisconnectControllerQueueTransportFailure,
        v28,
        *(_DWORD *)(v7 + 56),
        v7 + 1048,
        *(const wchar_t **)(v7 + 1032),
        *(const char **)(v5 + 792),
        *(_WORD *)(v5 + 4),
        *(_WORD *)(a1 + 136),
        v10,
        v26,
        (const char *)Object,
        v29 / 0xA);
    }
  }
  else if ( (byte_1401784BA & 2) != 0 )
  {
    if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v6.QuadPart )
    {
      v23 = PerformanceCounter.QuadPart - v6.QuadPart;
    }
    else
    {
      v23 = PerformanceCounter.QuadPart - v6.QuadPart - 1;
    }
    if ( UseQPCTime )
    {
      v24 = 0LL;
      if ( v32.QuadPart && v23 )
      {
        v25 = 1000 * (v23 % v32.QuadPart);
        v23 = v25 / v32.QuadPart + 1000 * (v23 / v32.QuadPart);
        v24 = 10000 * (v25 % v32.QuadPart) / v32.QuadPart + 10000 * v23;
      }
    }
    else
    {
      v24 = v23;
    }
    McTemplateK0qjzshhq_EtwWriteTransfer(
      v7 + 1048,
      &EventNVMeoFDisconnectControllerQueueTransportSuccess,
      v23,
      *(_DWORD *)(v7 + 56),
      v7 + 1048,
      *(const wchar_t **)(v7 + 1032),
      *(const char **)(v5 + 792),
      *(_WORD *)(v5 + 4),
      *(_WORD *)(a1 + 136),
      v24 / 0xA);
  }
  if ( v2 )
  {
    MmFreeContiguousMemory(v2);
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'FNaR');
  }
  if ( v9 )
  {
    ExFreePoolWithTag((PVOID)v9, 'rSaR');
  }
  return (unsigned int)v10;
}
