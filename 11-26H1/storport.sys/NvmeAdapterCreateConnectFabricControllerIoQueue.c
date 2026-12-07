/*
 * XREFs of NvmeAdapterCreateConnectFabricControllerIoQueue
 * Callers:
 *     NvmeAdapterCreateFabricControllerIoQueues
 * Callees:
 *     McTemplateK0qjzshhdqq_EtwWriteTransfer
 *     McTemplateK0qjzshhq_EtwWriteTransfer
 *     NvmeAdapterAllocateControllerQueueResources
 *     NvmeAdapterCreateFabricControllerQueue
 *     NvmeAdapterDisconnectDeleteFabricControllerQueue
 *     NvmeAdapterNvmeConnectFabricControllerQueue
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 *     NvmeAdapterTransportReconnectFabricControllerQueue
 *     NvmeFabricControllerQueueAuthenticate
 */

__int64 __fastcall NvmeAdapterCreateConnectFabricControllerIoQueue(__int64 a1)
{
  unsigned __int64 v1; // rdi
  char v3; // r15
  LARGE_INTEGER v4; // rax
  __int64 v5; // r14
  LARGE_INTEGER v6; // rbx
  __int64 v7; // r13
  int FabricControllerQueue; // esi
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  LARGE_INTEGER v15; // [rsp+90h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0;
  v15.QuadPart = 0LL;
  if ( UseQPCTime )
  {
    v4 = KeQueryPerformanceCounter(&v15);
  }
  else
  {
    v4.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  v5 = *(_QWORD *)(a1 + 88);
  v6 = v4;
  v7 = *(_QWORD *)(v5 + 128);
  if ( (*(_DWORD *)(v5 + 136) & 0x1000LL) != 0 )
  {
    FabricControllerQueue = NvmeAdapterCreateFabricControllerQueue(a1);
    if ( FabricControllerQueue < 0 )
    {
      v3 = 1;
      goto LABEL_17;
    }
    FabricControllerQueue = NvmeAdapterAllocateControllerQueueResources(a1);
    if ( FabricControllerQueue < 0 )
    {
      v3 = 2;
      goto LABEL_17;
    }
  }
  else
  {
    FabricControllerQueue = NvmeAdapterTransportReconnectFabricControllerQueue(a1);
    if ( FabricControllerQueue < 0 )
    {
      v3 = 6;
      goto LABEL_17;
    }
  }
  FabricControllerQueue = NvmeAdapterNvmeConnectFabricControllerQueue(a1);
  if ( FabricControllerQueue >= 0 )
  {
    if ( (*(_BYTE *)(v5 + 136) & 0x40) != 0
      && (FabricControllerQueue = NvmeFabricControllerQueueAuthenticate(a1), FabricControllerQueue < 0) )
    {
      v3 = 4;
    }
    else
    {
      *(_DWORD *)(a1 + 120) = 5;
    }
  }
  else
  {
    v3 = 3;
  }
LABEL_17:
  if ( UseQPCTime )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  if ( FabricControllerQueue < 0 )
  {
    if ( (byte_1401784BA & 4) != 0 )
    {
      if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v6.QuadPart )
      {
        v12 = PerformanceCounter.QuadPart - v6.QuadPart;
      }
      else
      {
        v12 = PerformanceCounter.QuadPart - v6.QuadPart - 1;
      }
      if ( UseQPCTime )
      {
        if ( v15.QuadPart && v12 )
        {
          v13 = 1000 * (v12 % v15.QuadPart);
          v12 = v13 / v15.QuadPart + 1000 * (v12 / v15.QuadPart);
          v1 = 10000 * (v13 % v15.QuadPart) / v15.QuadPart + 10000 * v12;
        }
      }
      else
      {
        v1 = v12;
      }
      McTemplateK0qjzshhdqq_EtwWriteTransfer(
        v7 + 1048,
        &EventNVMeoFCreateConnectIoQueueFailure,
        v12,
        *(_DWORD *)(v7 + 56),
        v7 + 1048,
        *(const wchar_t **)(v7 + 1032),
        *(const char **)(v5 + 792),
        *(_WORD *)(v5 + 4),
        *(_WORD *)(a1 + 136),
        FabricControllerQueue,
        v3,
        v1 / 0xA);
    }
    if ( (*(_DWORD *)(v5 + 136) & 0x1000LL) != 0 )
    {
      NvmeAdapterDisconnectDeleteFabricControllerQueue(a1);
    }
    else
    {
      NvmeAdapterTransportDisconnectFabricControllerQueue(a1);
    }
  }
  else if ( (byte_1401784BA & 2) != 0 )
  {
    if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v6.QuadPart )
    {
      v10 = PerformanceCounter.QuadPart - v6.QuadPart;
    }
    else
    {
      v10 = PerformanceCounter.QuadPart - v6.QuadPart - 1;
    }
    if ( UseQPCTime )
    {
      if ( v15.QuadPart && v10 )
      {
        v11 = 1000 * (v10 % v15.QuadPart);
        v10 = v11 / v15.QuadPart + 1000 * (v10 / v15.QuadPart);
        v1 = 10000 * (v11 % v15.QuadPart) / v15.QuadPart + 10000 * v10;
      }
    }
    else
    {
      v1 = v10;
    }
    McTemplateK0qjzshhq_EtwWriteTransfer(
      v7 + 1048,
      &EventNVMeoFCreateConnectIoQueueSuccess,
      v10,
      *(_DWORD *)(v7 + 56),
      v7 + 1048,
      *(const wchar_t **)(v7 + 1032),
      *(const char **)(v5 + 792),
      *(_WORD *)(v5 + 4),
      *(_WORD *)(a1 + 136),
      v1 / 0xA);
  }
  return (unsigned int)FabricControllerQueue;
}
