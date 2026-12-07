/*
 * XREFs of KiSignalThread
 * Callers:
 *     AlpcpQueueIoCompletion
 *     AlpcpQueueIoCompletionPort
 *     ExpCommitWakeFastResource
 *     ExpCommitWakeResourceShared
 *     ExReleaseFastMutexUnsafe
 *     FsRtlReleaseHeaderMutex
 *     IopCompleteIrpInFileObjectList
 *     IopReleaseFileObjectLock
 *     IoSetIoCompletionEx
 *     IoSetIoCompletionEx2
 *     IoSetIoCompletionEx3
 *     KeInsertQueueEx
 *     KeReleaseGuardedMutex
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeSetEventBoostPriorityEx
 *     KeWakeWaitChain
 *     KiAlertThread
 *     KiInsertQueue
 *     KiInsertQueueInternal
 *     KiResumeThread
 *     KiSignalThreadForApc
 *     KiSuspendThread
 *     KiTryUnwaitThread
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     NtReleaseWorkerFactoryWorker
 * Callees:
 *     HvlNotifyLongSpinWait
 */

char __fastcall KiSignalThread(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r10
  int v7; // edx
  __int64 v9; // rcx
  __int64 v10; // rdi
  unsigned int v11; // ebp
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  char result; // al
  unsigned int i; // ecx
  __int64 v18; // rdx
  __int64 v19; // r9

  v4 = *(_BYTE *)(a2 + 112);
  v7 = v4 & 7;
  if ( v7 == 1 || v7 == 4 )
  {
    v9 = *(_QWORD *)(a2 + 232);
    if ( v9 )
    {
      if ( (*(_BYTE *)v9 & 0x7F) == 0x15 )
      {
        *(_DWORD *)(a2 + 540) = (unsigned __int8)*(_DWORD *)(a2 + 540);
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 4LL * *(unsigned int *)(a2 + 540) + 536));
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 40));
      }
    }
    v10 = *(_QWORD *)(a2 + 712);
    if ( !v10 )
    {
      goto LABEL_13;
    }
    v11 = 0;
LABEL_7:
    if ( !_interlockedbittestandset64((volatile signed __int32 *)(v10 + 33872), 0LL) )
    {
      if ( *(_QWORD *)(a2 + 712) )
      {
        v12 = *(_QWORD *)(a2 + 216);
        if ( *(_QWORD *)(v12 + 8) != a2 + 216 || (v13 = *(_QWORD **)(a2 + 224), *v13 != a2 + 216) )
        {
          __fastfail(3u);
        }
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        *(_QWORD *)(a2 + 712) = 0LL;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 33872), 0LL);
LABEL_13:
      v14 = *(_BYTE *)(a2 + 388);
      if ( v14 == 1 )
      {
        *(_DWORD *)(a2 + 116) |= 2u;
      }
      else if ( v14 == 5 )
      {
        v15 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a2 + 436);
        if ( *(_BYTE *)(a2 + 391) )
        {
          *(_QWORD *)(a2 + 1000) += v15;
        }
        else
        {
          *(_QWORD *)(a2 + 992) += v15;
        }
      }
      *(_BYTE *)(a2 + 388) = 7;
      *(_QWORD *)(a2 + 216) = *(_QWORD *)(a1 + 11656);
      *(_QWORD *)(a1 + 11656) = a2 + 216;
      *(_QWORD *)(a2 + 200) = a3;
      *(_QWORD *)(a2 + 976) = 0LL;
      return 1;
    }
    while ( 1 )
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_36:
          HvlNotifyLongSpinWait(v11);
          goto LABEL_22;
        }
        for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
        {
          v18 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v18 + 35) & 1) != 0 )
          {
            v19 = *(_QWORD *)(v18 + 36728);
            if ( !v19 || !*(_BYTE *)(v19 + 65) || !*(_BYTE *)(v19 + 64) )
            {
              goto LABEL_36;
            }
          }
        }
      }
      _mm_pause();
LABEL_22:
      if ( !*(_QWORD *)(v10 + 33872) )
      {
        goto LABEL_7;
      }
    }
  }
  result = 0;
  if ( a4 )
  {
    if ( (v4 & 7) == 0 )
    {
      *(_BYTE *)(a2 + 112) = v4 & 0xF8 | 2;
      *(_QWORD *)(a2 + 200) = a3;
      *(_QWORD *)(a2 + 976) = 0LL;
      *(_BYTE *)(a4 + 17) = 0;
      return 1;
    }
    if ( v7 == 5 )
    {
      *(_BYTE *)(a2 + 112) = v4 & 0xF8 | 6;
    }
    else if ( v7 == 3 )
    {
      *(_BYTE *)(a4 + 17) = 2;
    }
  }
  return result;
}
