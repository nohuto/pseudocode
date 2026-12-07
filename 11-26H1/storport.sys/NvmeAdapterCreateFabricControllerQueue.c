/*
 * XREFs of NvmeAdapterCreateFabricControllerQueue
 * Callers:
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterCreateConnectFabricControllerIoQueue
 * Callees:
 *     GetQueueCompletionAffinity
 *     McTemplateK0qjzssshhdqsq_EtwWriteTransfer
 *     McTemplateK0qjzssshhq_EtwWriteTransfer
 *     NvmeAdapterAllocateContiguousIoResources
 *     NvmeAdapterExecuteXrb
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateNvmeSrb
 *     RaidAllocatePool
 *     RaidSrbStatusToNtStatus
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 */

__int64 __fastcall NvmeAdapterCreateFabricControllerQueue(__int64 a1)
{
  unsigned __int16 *v2; // rsi
  LARGE_INTEGER v3; // rax
  __int64 v4; // r14
  LARGE_INTEGER v5; // rbx
  __int64 v6; // r15
  _DWORD *NvmeSrb; // rax
  __int64 v8; // rbp
  int v9; // edi
  unsigned int v10; // r8d
  unsigned int i; // ecx
  __int64 v12; // rdx
  _DWORD *v13; // rdx
  unsigned __int16 *Pool; // rax
  __int64 v15; // rax
  _QWORD *ContiguousIoResources; // rax
  __int64 v17; // rdx
  _QWORD *v18; // r12
  _QWORD *v19; // rdi
  void *v20; // r12
  int v21; // eax
  int v22; // eax
  bool v23; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r10
  int v27; // r11d
  const char *v28; // r12
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // r10
  LARGE_INTEGER v32; // [rsp+C0h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+C8h] [rbp+10h]

  v2 = 0LL;
  v32.QuadPart = 0LL;
  BaseAddress = 0LL;
  if ( UseQPCTime )
  {
    v3 = KeQueryPerformanceCounter(&v32);
  }
  else
  {
    v3.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  v4 = *(_QWORD *)(a1 + 88);
  v5 = v3;
  v6 = *(_QWORD *)(v4 + 128);
  NvmeSrb = RaidAllocateNvmeSrb(v4, 1);
  v8 = (__int64)NvmeSrb;
  if ( !NvmeSrb )
  {
    goto LABEL_5;
  }
  if ( *((_BYTE *)NvmeSrb + 2) == 40 )
  {
    v10 = NvmeSrb[14];
    if ( v10 )
    {
      for ( i = 0; i < v10; ++i )
      {
        v12 = (unsigned int)NvmeSrb[i + 30];
        if ( (unsigned int)v12 >= 0x80 && (unsigned int)v12 < NvmeSrb[4] )
        {
          v13 = (_DWORD *)((char *)NvmeSrb + v12);
          if ( *v13 == 68 )
          {
            goto LABEL_15;
          }
        }
      }
    }
  }
  v13 = 0LL;
LABEL_15:
  v13[4] = 2;
  Pool = (unsigned __int16 *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x80uLL, 0x464E6152u, *(void **)(v6 + 8));
  v2 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 8388609;
    *((_QWORD *)Pool + 1) = *(_QWORD *)(v4 + 560);
    Pool[2] = *(_WORD *)(a1 + 136);
    Pool[8] = *(_WORD *)(a1 + 124);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 96) + 24LL) + 4LL) == 1 )
    {
      GetQueueCompletionAffinity(*(_DWORD *)(v4 + 32), (__int64)(Pool + 12));
      GetQueueCompletionAffinity(*(_DWORD *)(v4 + 32), (__int64)(v2 + 20));
    }
    v15 = 316LL;
    if ( *(_DWORD *)v6 != 1314275652 )
    {
      v15 = 524LL;
    }
    ContiguousIoResources = NvmeAdapterAllocateContiguousIoResources(
                              524LL,
                              ((*(_DWORD *)(v15 + v6) + 7) & 0xFFFFFFF8) + 1200);
    BaseAddress = ContiguousIoResources;
    v18 = ContiguousIoResources;
    if ( ContiguousIoResources )
    {
      v19 = ContiguousIoResources + 6;
      RaidZeroXrb((__int64)(ContiguousIoResources + 6), v17, 0, 0LL);
      *((_BYTE *)v19 + 17) |= 0x20u;
      v19[23] = v2;
      v19[21] = v8;
      v19[27] = v6;
      v19[98] = v4;
      *(_QWORD *)(v8 + 96) = v19;
      *(_QWORD *)(v8 + 64) = v2;
      *(_DWORD *)(v8 + 60) = 128;
      *(_DWORD *)(v8 + 24) = 256;
      *(_DWORD *)(v8 + 40) = 10;
      RaSrbSetMiniportContext((int *)v6, v8, (__int64)(v18 + 150));
      v20 = v19 + 83;
      KeInitializeEvent((PRKEVENT)(v19 + 83), NotificationEvent, 0);
      v19[82] = RaidXrbSignalCompletion;
      *(_DWORD *)(a1 + 120) = 1;
      if ( (*(_DWORD *)(v6 + 144) & 0x1000LL) != 0 )
      {
        v21 = NvmeAdapterRaiseIrqlAndExecuteXrb(v6, v19);
      }
      else
      {
        v21 = NvmeAdapterExecuteXrb(v6, v19);
      }
      v9 = v21;
      if ( v21 >= 0
        && (KeWaitForSingleObject(v20, Executive, 0, 0, 0LL), v9 = RaidSrbStatusToNtStatus(*(_BYTE *)(v8 + 3)), v9 >= 0)
        && (v22 = v2[8], (_WORD)v22) )
      {
        *(_DWORD *)(a1 + 124) = v22;
        *(_DWORD *)(a1 + 120) = 2;
      }
      else
      {
        v23 = v2[8] == 0;
        *(_DWORD *)(a1 + 120) = 0;
        if ( v23 )
        {
          v9 = -1073741670;
        }
      }
    }
    else
    {
      v9 = -1073741801;
    }
  }
  else
  {
LABEL_5:
    v9 = -1073741801;
  }
  if ( UseQPCTime )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  if ( v9 < 0 )
  {
    if ( (byte_1401784BA & 8) != 0 )
    {
      if ( v2 )
      {
        v27 = *((_DWORD *)v2 + 14);
        v28 = (const char *)(v2 + 30);
      }
      else
      {
        v28 = byte_1401570AC;
        LOBYTE(v27) = 0;
      }
      if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v5.QuadPart )
      {
        v29 = PerformanceCounter.QuadPart - v5.QuadPart;
      }
      else
      {
        v29 = PerformanceCounter.QuadPart - v5.QuadPart - 1;
      }
      if ( UseQPCTime )
      {
        v30 = 0LL;
        if ( v32.QuadPart && v29 )
        {
          v30 = 10000 * (1000 * (v29 % v32.QuadPart) % v32.QuadPart) / v32.QuadPart
              + 10000 * (1000 * (v29 % v32.QuadPart) / v32.QuadPart + 1000 * (v29 / v32.QuadPart));
        }
      }
      else
      {
        v30 = v29;
      }
      McTemplateK0qjzssshhdqsq_EtwWriteTransfer(
        v4 + 760,
        v30 / 0xA,
        v6 + 1048,
        *(_DWORD *)(v6 + 56),
        v6 + 1048,
        *(const wchar_t **)(v6 + 1032),
        *(const char **)(v4 + 792),
        *(const char **)(v4 + 752),
        (const char *)(v4 + 760),
        *(_WORD *)(v4 + 4),
        *(_WORD *)(a1 + 136),
        v9,
        v27,
        v28,
        v30 / 0xA);
    }
  }
  else if ( (byte_1401784BA & 2) != 0 )
  {
    if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v5.QuadPart )
    {
      v25 = PerformanceCounter.QuadPart - v5.QuadPart;
    }
    else
    {
      v25 = PerformanceCounter.QuadPart - v5.QuadPart - 1;
    }
    if ( UseQPCTime )
    {
      v26 = 0LL;
      if ( v32.QuadPart && v25 )
      {
        v26 = 10000 * (1000 * (v25 % v32.QuadPart) % v32.QuadPart) / v32.QuadPart
            + 10000 * (1000 * (v25 % v32.QuadPart) / v32.QuadPart + 1000 * (v25 / v32.QuadPart));
      }
    }
    else
    {
      v26 = v25;
    }
    McTemplateK0qjzssshhq_EtwWriteTransfer(
      v4 + 760,
      &EventNVMeoFCreateControllerQueueSuccess,
      v6 + 1048,
      *(_DWORD *)(v6 + 56),
      v6 + 1048,
      *(const wchar_t **)(v6 + 1032),
      *(const char **)(v4 + 792),
      *(const char **)(v4 + 752),
      (const char *)(v4 + 760),
      *(_WORD *)(v4 + 4),
      *(_WORD *)(a1 + 136),
      v26 / 0xA);
  }
  if ( BaseAddress )
  {
    MmFreeContiguousMemory(BaseAddress);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'FNaR');
  }
  if ( v8 )
  {
    ExFreePoolWithTag((PVOID)v8, 'rSaR');
  }
  return (unsigned int)v9;
}
