/*
 * XREFs of NvmeAdapterProcessControllerQueueRequestSync
 * Callers:
 *     NvmeAdapterFabricRegisterDeregisterHost
 *     NvmeAdapterGetControllerIdentifyData
 *     NvmeAdapterGetControllerLogPageSync
 *     NvmeAdapterGetFabricControllerFeature
 *     NvmeAdapterGetFabricControllerProperty
 *     NvmeAdapterNvmeConnectFabricControllerQueue
 *     NvmeAdapterNvmeDisconnectFabricControllerQueue
 *     NvmeAdapterSetFabricControllerFeature
 *     NvmeAdapterSetFabricControllerProperty
 *     NvmeAdapterSubmitControllerNvmRequest
 *     NvmeFabricControllerQueueReceiveAuthChallenge
 *     NvmeFabricControllerQueueReceiveAuthResult1
 *     NvmeFabricControllerQueueSendAuthFailure
 *     NvmeFabricControllerQueueSendAuthNegogiate
 *     NvmeFabricControllerQueueSendAuthReply
 *     NvmeFabricControllerQueueSendAuthSuccess
 * Callees:
 *     NvmeAdapterAssignControllerQueueSlot
 *     NvmeAdapterCleanupControllerQueueRequest
 *     NvmeAdapterExecuteXrb
 *     NvmeAdapterMapDataBuffer
 *     NvmeAdapterPrepareControllerQueueRequest
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     NvmeControllerQueueDecrementProcessingCount
 */

__int64 __fastcall NvmeAdapterProcessControllerQueueRequestSync(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  __int64 v10; // r14
  char v11; // r12
  _QWORD *v12; // rsi
  __int64 v13; // r15
  char v14; // bl
  int v15; // ebx
  int v16; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-19h] BYREF
  _QWORD *v19; // [rsp+D8h] [rbp+47h] BYREF
  unsigned __int16 v20; // [rsp+E8h] [rbp+57h] BYREF
  unsigned __int16 v21; // [rsp+F0h] [rbp+5Fh] BYREF

  v21 = -1;
  v20 = -1;
  v10 = *(_QWORD *)(a1 + 88);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = 0;
  v19 = 0LL;
  v12 = 0LL;
  v13 = *(_QWORD *)(v10 + 128);
  if ( !*(_DWORD *)(v10 + 948) )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 128), 1u);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 104), &LockHandle);
    v14 = NvmeAdapterAssignControllerQueueSlot(a1, 0, &v20, &v21);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v14 )
    {
      v11 = 1;
      NvmeAdapterPrepareControllerQueueRequest(v13, v10, (_QWORD *)a1, a2, 0, a5, a6, a7, a8, v20, v21, 0LL, 0LL, &v19);
      v12 = v19;
      v15 = NvmeAdapterMapDataBuffer(v13, (__int64)v19);
      if ( v15 >= 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a1 + 128), 0xFFFFFFFF);
        _InterlockedAdd16((volatile signed __int16 *)(a1 + 148), 1u);
        if ( (*(_DWORD *)(v13 + 144) & 0x1000LL) != 0 )
        {
          v16 = NvmeAdapterRaiseIrqlAndExecuteXrb(v13, v12);
        }
        else
        {
          v16 = NvmeAdapterExecuteXrb(v13, v12);
        }
        v15 = v16;
        if ( v16 >= 0 )
        {
          KeWaitForSingleObject(v12 + 83, Executive, 0, 0, 0LL);
          return 0;
        }
        _InterlockedAdd16((volatile signed __int16 *)(a1 + 148), 0xFFFFu);
LABEL_5:
        NvmeAdapterCleanupControllerQueueRequest(a1, (__int64)v12);
        goto LABEL_14;
      }
    }
    else
    {
      v15 = -2147483631;
    }
    _InterlockedAdd((volatile signed __int32 *)(a1 + 128), 0xFFFFFFFF);
    if ( !v11 )
    {
      goto LABEL_14;
    }
    goto LABEL_5;
  }
  v15 = -2147483631;
LABEL_14:
  if ( *(_WORD *)(a1 + 136) )
  {
    NvmeControllerQueueDecrementProcessingCount(a1);
  }
  return (unsigned int)v15;
}
