/*
 * XREFs of NtWaitForWorkViaWorkerFactory
 * Callers:
 *     DifNtWaitForWorkViaWorkerFactoryWrapper
 * Callees:
 *     __security_check_cookie
 *     AlpcpQueueIoCompletionPort
 *     AlpcpReleaseDirectAttribute
 *     AlpcpSendMessage
 *     AlpcpTrackPortReferences
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpAddCurrentThreadToThreadHistory
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpRemoveCurrentThreadFromThreadHistory
 *     ExpTryEnterWorkerFactoryAwayMode
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryFinishDeferredWork
 *     ExRaiseDatatypeMisalignment
 *     ExSystemExceptionFilter
 *     IoRemoveIoCompletion
 *     KeAcquireInStackQueuedSpinLock
 *     KeAreAllApcsDisabled
 *     KeLeaveCriticalRegionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     NtAlpcSendWaitReceivePort
 *     ObfDereferenceObject
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PspRevertContainerImpersonation
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtWaitForWorkViaWorkerFactory(
        HANDLE WorkerFactoryHandle,
        PFILE_IO_COMPLETION_INFORMATION MiniPackets,
        ULONG Count,
        PULONG PacketsReturned,
        PVOID DeferredWork)
{
  char *v7; // rsi
  struct _KTHREAD *CurrentThread; // r15
  PLIST_ENTRY *Pool2; // rdi
  KPROCESSOR_MODE PreviousMode; // bl
  int ULongFromUser; // eax
  volatile signed __int64 *v12; // rdi
  signed __int64 v13; // rbx
  bool v14; // cc
  signed __int64 v15; // rbx
  int v17; // r14d
  int v18; // edx
  char v19; // al
  ULONG v20; // r14d
  void *v21; // r15
  struct _KTHREAD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  struct _KLOCK_ENTRIES *v25; // r9
  unsigned int v26; // r14d
  PVOID v27; // r15
  __int64 v28; // r9
  struct _KTHREAD *v29; // r11
  unsigned __int8 CurrentIrql; // r14
  int v31; // edx
  unsigned __int64 *v32; // r15
  unsigned __int8 v33; // r11
  struct _KLOCK_ENTRY *v34; // rdx
  __int64 v35; // rax
  BOOLEAN v36; // al
  signed __int64 v37; // rcx
  __int64 v38; // rax
  ULONG v39; // [rsp+48h] [rbp-1B0h]
  PVOID Object; // [rsp+50h] [rbp-1A8h] BYREF
  ULONG NumEntriesRemoved; // [rsp+58h] [rbp-1A0h] BYREF
  PLIST_ENTRY *v42; // [rsp+60h] [rbp-198h]
  volatile void *Address; // [rsp+68h] [rbp-190h]
  PVOID v44; // [rsp+70h] [rbp-188h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-180h] BYREF
  _QWORD *p_SystemCallNumber; // [rsp+98h] [rbp-160h]
  HANDLE Handle; // [rsp+A0h] [rbp-158h]
  __int128 v48; // [rsp+A8h] [rbp-150h] BYREF
  __int128 Destination; // [rsp+B8h] [rbp-140h] BYREF
  ULONG Flags[2]; // [rsp+C8h] [rbp-130h]
  volatile void *Source; // [rsp+D0h] [rbp-128h]
  struct _KTHREAD *v52; // [rsp+D8h] [rbp-120h]
  PFILE_IO_COMPLETION_INFORMATION v53; // [rsp+E0h] [rbp-118h]
  PVOID v54[3]; // [rsp+F0h] [rbp-108h] BYREF
  __int64 v55; // [rsp+108h] [rbp-F0h]
  __int64 v56; // [rsp+110h] [rbp-E8h]
  unsigned __int64 v57; // [rsp+118h] [rbp-E0h]
  int v58; // [rsp+120h] [rbp-D8h]
  char v59; // [rsp+128h] [rbp-D0h]
  char v60; // [rsp+129h] [rbp-CFh]
  _BYTE P[128]; // [rsp+130h] [rbp-C8h] BYREF

  Address = MiniPackets;
  Handle = WorkerFactoryHandle;
  v53 = MiniPackets;
  Object = PacketsReturned;
  Source = DeferredWork;
  p_SystemCallNumber = DeferredWork;
  v48 = 0LL;
  Destination = 0LL;
  *(_QWORD *)Flags = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset_0(P, 0, sizeof(P));
  NumEntriesRemoved = 0;
  v7 = 0LL;
  v44 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v52 = CurrentThread;
  Pool2 = (PLIST_ENTRY *)P;
  v42 = (PLIST_ENTRY *)P;
  if ( Count - 1 > 0x7FFFFFE )
  {
    v17 = -1073741811;
  }
  else
  {
    PreviousMode = CurrentThread->PreviousMode;
    if ( PreviousMode )
    {
      ProbeForWrite(Address, 32LL * Count, 8u);
      ULongFromUser = RtlReadULongFromUser(PacketsReturned);
      RtlWriteULongToUser(PacketsReturned, ULongFromUser);
      if ( ((unsigned __int8)Source & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(&Destination, Source, 0x18uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, Source, 0x18uLL);
    }
    Object = 0LL;
    v17 = ObReferenceObjectByHandle(Handle, 2u, ExpWorkerFactoryObjectType, PreviousMode, &Object, 0LL);
    v7 = (char *)Object;
    v44 = Object;
    if ( v17 >= 0 )
    {
      if ( Count > 0x10 )
      {
        Pool2 = (PLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * Count, 'enoN');
        v42 = Pool2;
        if ( !Pool2 )
        {
          Count = 16;
          Pool2 = (PLIST_ENTRY *)P;
          v42 = (PLIST_ENTRY *)P;
        }
      }
      KeAcquireInStackQueuedSpinLock(*((PKSPIN_LOCK *)v7 + 2), &LockHandle);
      if ( *(_BYTE *)(*((_QWORD *)v7 + 2) + 33LL) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = 128;
      }
      else
      {
        if ( (*((_DWORD *)v7 + 102) & 0x200) != 0 )
        {
          ExpLeaveWorkerFactoryAwayMode((ULONG_PTR)v7);
        }
        ++*(_DWORD *)(*((_QWORD *)v7 + 2) + 28LL);
        p_SystemCallNumber = &CurrentThread[1].SystemCallNumber;
        while ( *((_DWORD *)v7 + 95) >= *((_DWORD *)v7 + 96) && !*(_BYTE *)(*((_QWORD *)v7 + 2) + 33LL) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v19 = Flags[1];
          if ( (Flags[1] & 1) != 0 )
          {
            Handle = (HANDLE)Destination;
            v20 = Flags[0];
            v39 = Flags[0];
            v21 = (void *)*((_QWORD *)&Destination + 1);
            memset_0(v54, 0, 0x40uLL);
            v22 = KeGetCurrentThread();
            --v22->KernelApcDisable;
            v48 = 0LL;
            if ( (v20 & 0x20000) == 0 )
            {
              Object = 0LL;
              if ( ObReferenceObjectByHandle(v21, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL) >= 0 )
              {
                v26 = v20 & 0xFFFF0000;
                v27 = Object;
                if ( (v39 & 0x40000) != 0 )
                {
                  AlpcpTrackPortReferences((__int64)Object, v23, v24, v25);
                }
                v54[0] = v27;
                v58 = v26 | 4;
                v56 = 0LL;
                v55 = 0LL;
                v57 = 0LL;
                if ( (int)AlpcpSendMessage((__int64)v54, Handle, 0LL, PreviousMode) < 0 )
                {
                  ObfDereferenceObject(v54[0]);
                }
                else
                {
                  *(_QWORD *)&v48 = v56;
                  *((PVOID *)&v48 + 1) = v54[0];
                  if ( v56 )
                  {
                    if ( v59 )
                    {
                      AlpcpQueueIoCompletionPort(v56, v60, 1, 1, 0);
                    }
                    else
                    {
                      KeReleaseSemaphore(*(PRKSEMAPHORE *)(v56 + 248), 1, 1, 1u);
                    }
                  }
                  else if ( v55 )
                  {
                    KeReleaseSemaphoreEx((_KSEMAPHORE *)(v55 + 1304), 1, 1, v28, 5, 0LL);
                  }
                  else if ( (v57 & 1) != 0 )
                  {
                    if ( v57 >> 2 )
                    {
                      KeSetEvent((PRKEVENT)(v57 & 0xFFFFFFFFFFFFFFFCuLL), 0, 1u);
                      AlpcpReleaseDirectAttribute(v57);
                    }
                    v57 = 0LL;
                  }
                }
              }
            }
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            v19 = Flags[1];
          }
          if ( (v19 & 2) != 0 )
          {
            v29 = KeGetCurrentThread();
            if ( (v29->MiscFlags & 4) == 0 )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != 2 )
              {
                __writecr8(2uLL);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(v18) = 2;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v18);
              }
              v29->WaitIrql = CurrentIrql;
              v29->MiscFlags |= 4u;
            }
            PspRevertContainerImpersonation((ULONG_PTR)KeGetCurrentThread());
          }
          v17 = IoRemoveIoCompletion(
                  *(PVOID *)(*((_QWORD *)v7 + 2) + 8LL),
                  (PFILE_IO_COMPLETION_INFORMATION)Address,
                  Pool2,
                  Count,
                  &NumEntriesRemoved,
                  PreviousMode,
                  0LL,
                  1u);
          ExpWorkerFactoryFinishDeferredWork((__int64)&v48);
          v32 = (unsigned __int64 *)*((_QWORD *)v7 + 2);
          LockHandle.LockQueue.Lock = v32;
          LockHandle.LockQueue.Next = 0LL;
          v33 = KeGetCurrentIrql();
          if ( v33 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v31) = 2;
            KiRaiseIrqlProcessIrqlFlags(v33, v31);
          }
          LockHandle.OldIrql = v33;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            v34 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v32, (__int64)&LockHandle);
            if ( v34 )
            {
              KxWaitForLockOwnerShip((__int64)&LockHandle, v34);
            }
          }
          else
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v32);
          }
          if ( v17 == 258 )
          {
            if ( !*((_DWORD *)v7 + 100) && *((_DWORD *)v7 + 96) < (unsigned int)(*((_DWORD *)v7 + 95) + 1) )
            {
              v35 = *((_QWORD *)v7 + 2);
              if ( *(_DWORD *)(v35 + 28) <= 1u
                && (*(_DWORD *)(*(_QWORD *)(v35 + 8) + 4LL) || *(_DWORD *)(*((_QWORD *)v7 + 2) + 24LL)) )
              {
                continue;
              }
            }
            if ( *((_DWORD *)v7 + 96) <= *((_DWORD *)v7 + 94) || (_QWORD *)*p_SystemCallNumber != p_SystemCallNumber )
            {
              continue;
            }
          }
          goto LABEL_63;
        }
        v17 = 258;
LABEL_63:
        --*(_DWORD *)(*((_QWORD *)v7 + 2) + 28LL);
        if ( v17 == 258 )
        {
          *((_QWORD *)v7 + 48) = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)v7 + 24), (__m128i)_xmm).m128i_u64[0];
          ExpRemoveCurrentThreadFromThreadHistory((__int64)v7);
        }
        else
        {
          ExpAddCurrentThreadToThreadHistory((__int64)v7);
        }
        if ( ExpTryEnterWorkerFactoryAwayMode(v7) )
        {
          ExpWorkerFactoryCheckCreate((ULONG_PTR)v7, &LockHandle, 0);
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        if ( !v17 )
        {
          if ( PreviousMode )
          {
            RtlWriteULongToUser(PacketsReturned, NumEntriesRemoved);
          }
          else
          {
            *PacketsReturned = NumEntriesRemoved;
          }
        }
      }
    }
  }
  if ( Pool2 != (PLIST_ENTRY *)P )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v7 )
  {
    v12 = (volatile signed __int64 *)(v7 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((__int64)(v7 - 48), -1, 0x746C6644u);
    }
    v13 = _InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL);
    v14 = v13 <= 1;
    v15 = v13 - 1;
    if ( v14 )
    {
      if ( *((_QWORD *)v7 - 5) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(v7 - 24) ^ BYTE1(v12))],
          (ULONG_PTR)v7,
          1uLL,
          *((_QWORD *)v7 - 5));
      }
      if ( v15 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v7, 2uLL, v15);
      }
      v36 = KeAreAllApcsDisabled();
      v37 = (signed __int64)(v7 - 48);
      if ( v36 )
      {
        ObpDeferObjectDeletion(v37);
      }
      else
      {
        v38 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v37);
        if ( v38 )
        {
          ObpHandleRevocationBlockRemoveObject(v38);
        }
        if ( ObpTraceFlags )
        {
          ObpDeregisterObject((__int64)(v7 - 48));
        }
        ObpRemoveObjectRoutine((__int64)(v7 - 48), 0);
      }
    }
  }
  if ( (Flags[1] & 1) != 0 )
  {
    NtAlpcSendWaitReceivePort(
      *((HANDLE *)&Destination + 1),
      Flags[0],
      (PPORT_MESSAGE)Destination,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return v17;
}
