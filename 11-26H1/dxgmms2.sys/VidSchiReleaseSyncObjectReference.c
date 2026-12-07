/*
 * XREFs of VidSchiReleaseSyncObjectReference
 * Callers:
 *     ??1VIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAA@XZ
 *     ?VidSchiCompleteHwQueueSignalPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiReleaseFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiUnreferenceDisplayingAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@G@Z
 *     VidSchDestroyPeriodicFrameNotification
 *     VidSchDestroySyncObject
 *     VidSchiCompleteFlipEntry
 *     VidSchiCompleteSignalCommmand
 *     VidSchiProcessCrossAdapterSignaledSyncObjects
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitWaitQueuePacket
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitSignalToHwQueue
 * Callees:
 *     _guard_dispatch_icall
 *     VidMmFreeFenceStorageSlot
 *     VmBusSendSignalGuestEvent
 */

void __fastcall VidSchiReleaseSyncObjectReference(char *P)
{
  int v2; // ecx
  int v3; // ecx
  KSPIN_LOCK *v4; // rcx
  __int64 v5; // rdx
  char **v6; // rax
  char *v7; // rsi
  void *v8; // rcx
  _QWORD *v9; // rsi
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // rcx
  char **v12; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v14; // [rsp+38h] [rbp-20h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 9, 0xFFFFFFFF) == 1 )
  {
    v2 = *((_DWORD *)P + 12);
    if ( v2 != 5 )
    {
      v3 = v2 - 3;
      if ( !v3 )
      {
        if ( P[32] )
        {
          v9 = P + 72;
          if ( P[33] )
          {
            VmBusSendSignalGuestEvent();
          }
          ((void (__fastcall *)(_QWORD))DxgCoreInterface[94])(*v9);
          *v9 = 0LL;
        }
        else
        {
          ObfDereferenceObject(*((PVOID *)P + 8));
          *((_QWORD *)P + 8) = 0LL;
        }
LABEL_5:
        if ( !P[28] )
        {
LABEL_6:
          ExFreePoolWithTag(P, 0);
          return;
        }
        v4 = (KSPIN_LOCK *)(*((_QWORD *)P + 1) + 3432LL);
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock(v4, &LockHandle);
        v5 = *((_QWORD *)P + 41);
        if ( *(char **)(v5 + 8) == P + 328 )
        {
          v6 = (char **)*((_QWORD *)P + 42);
          if ( *v6 == P + 328 )
          {
            *v6 = (char *)v5;
            *(_QWORD *)(v5 + 8) = v6;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v7 = P + 280;
            if ( !*((_QWORD *)P + 35) )
            {
              goto LABEL_15;
            }
            v10 = (KSPIN_LOCK *)(*((_QWORD *)P + 43) + 8LL);
            memset(&v14, 0, sizeof(v14));
            KeAcquireInStackQueuedSpinLock(v10, &v14);
            v11 = *(_QWORD *)v7;
            if ( *(char **)(*(_QWORD *)v7 + 8LL) == v7 )
            {
              v12 = (char **)*((_QWORD *)P + 36);
              if ( *v12 == v7 )
              {
                *v12 = (char *)v11;
                *(_QWORD *)(v11 + 8) = v12;
                KeReleaseInStackQueuedSpinLock(&v14);
LABEL_15:
                v8 = (void *)*((_QWORD *)P + 43);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
                {
                  ExFreePoolWithTag(v8, 0);
                }
                goto LABEL_6;
              }
            }
          }
        }
        __fastfail(3u);
      }
      if ( v3 != 1 )
      {
        goto LABEL_5;
      }
    }
    if ( !*((_QWORD *)P + 2) )
    {
      VidMmFreeFenceStorageSlot((VIDMM_FENCE_STORAGE_PAGE **)P + 8, P[24] != 0);
    }
    goto LABEL_5;
  }
}
