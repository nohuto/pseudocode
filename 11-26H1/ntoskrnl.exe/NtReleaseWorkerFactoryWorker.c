/*
 * XREFs of NtReleaseWorkerFactoryWorker
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceEnqueueWork
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpWorkerFactoryCheckCreate
 *     HvlNotifyLongSpinWait
 *     IopAllocateMiniCompletionPacket
 *     KeAreAllApcsDisabled
 *     KeReleaseInStackQueuedSpinLock
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 *     KxWaitForLockOwnerShip
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReleaseWorkerFactoryWorker(HANDLE WorkerFactoryHandle)
{
  unsigned int v1; // r12d
  NTSTATUS result; // eax
  ULONG_PTR v3; // rdi
  unsigned __int64 *v4; // rbx
  unsigned __int8 CurrentIrql; // si
  struct _KLOCK_ENTRY *v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  _BYTE *MiniCompletionPacket; // rsi
  __int64 v12; // r14
  __int64 *v13; // r13
  __int64 v14; // rax
  _KTHREAD *CurrentThread; // rbx
  char v16; // r8
  NTSTATUS v17; // ebp
  __int64 v18; // rbx
  __int64 *v19; // r15
  __int64 **v20; // rax
  __int64 v21; // rbp
  __int64 v22; // rsi
  volatile signed __int64 *v23; // rsi
  signed __int64 v24; // rbx
  bool v25; // cc
  signed __int64 BugCheckParameter4; // rbx
  char v27; // al
  __int64 *v28; // r15
  __int64 v29; // rax
  __int64 v30; // r12
  __int64 v31; // rbx
  int v32; // ecx
  _QWORD *v33; // rax
  char v34; // dl
  __int64 v35; // rax
  BOOLEAN v36; // al
  signed __int64 v37; // rcx
  __int64 v38; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp+10h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+A0h] [rbp+18h]
  __int64 v42; // [rsp+A8h] [rbp+20h]

  v1 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  BugCheckParameter2 = 0LL;
  result = ObReferenceObjectByHandle(
             WorkerFactoryHandle,
             1u,
             ExpWorkerFactoryObjectType,
             KeGetCurrentThread()->PreviousMode,
             (PVOID *)&BugCheckParameter2,
             0LL);
  if ( result >= 0 )
  {
    v3 = BugCheckParameter2;
    v4 = *(unsigned __int64 **)(BugCheckParameter2 + 16);
    LockHandle.LockQueue.Lock = v4;
    LockHandle.LockQueue.Next = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v6 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v4, (__int64)&LockHandle);
      if ( v6 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v6);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v4);
    }
    v7 = *(_QWORD *)(v3 + 16);
    if ( *(_BYTE *)(v7 + 33) )
    {
      v17 = STATUS_ABANDONED;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      v8 = *(_DWORD *)(v7 + 24);
      if ( v8 == -1 )
      {
        v17 = STATUS_UNSUCCESSFUL;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        *(_DWORD *)(v7 + 24) = v8 + 1;
        v9 = *(_QWORD *)(v3 + 16);
        if ( *(_BYTE *)(v9 + 32) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v17 = 0;
        }
        else
        {
          *(_BYTE *)(v9 + 32) = 1;
          if ( (*(_DWORD *)(v3 + 408) & 0x200) != 0 )
          {
            ExpLeaveWorkerFactoryAwayMode(v3);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v10 = *(_QWORD *)(v3 + 16);
          MiniCompletionPacket = *(_BYTE **)(v10 + 16);
          v12 = *(_QWORD *)(v10 + 8);
          if ( MiniCompletionPacket
            || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0), v17 = 0, MiniCompletionPacket) )
          {
            *((_QWORD *)MiniCompletionPacket + 3) = 0LL;
            v13 = (__int64 *)(v12 + 8);
            *((_QWORD *)MiniCompletionPacket + 4) = 0LL;
            *((_DWORD *)MiniCompletionPacket + 10) = 0;
            *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
            v14 = KeGetCurrentIrql();
            v42 = v14;
            if ( (_BYTE)v14 != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(v14, 2);
            }
            CurrentPrcb = KeGetCurrentPrcb();
            CurrentThread = CurrentPrcb->CurrentThread;
            if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
            {
              v16 = CurrentThread->WaitBlockFill6[68] == 2 && CurrentThread->NextProcessor == KeGetPcr()->Prcb.Number;
              EtwTraceEnqueueWork((__int64)CurrentThread, (__int64)MiniCompletionPacket, v16);
            }
            KiAcquireKobjectLockSafe((volatile signed __int32 *)v12);
            v17 = 0;
            if ( (__int64 *)*v13 == v13
              || *(_DWORD *)(v12 + 40) >= *(_DWORD *)(v12 + 44)
              || CurrentThread->Queue == (_DISPATCHER_HEADER *volatile)v12 && CurrentThread->WaitReason == 15 )
            {
LABEL_67:
              v32 = *(_DWORD *)(v12 + 4);
              *(_DWORD *)(v12 + 4) = v32 + 1;
              v33 = *(_QWORD **)(v12 + 32);
              if ( *v33 != v12 + 24 )
              {
LABEL_68:
                __fastfail(3u);
              }
              *(_QWORD *)MiniCompletionPacket = v12 + 24;
              *((_QWORD *)MiniCompletionPacket + 1) = v33;
              *v33 = MiniCompletionPacket;
              *(_QWORD *)(v12 + 32) = MiniCompletionPacket;
              if ( !v32 && (__int64 *)*v13 != v13 )
              {
                v22 = *(_QWORD *)(v12 + 16);
                do
                {
                  v27 = *(_BYTE *)(v22 + 16);
                  v28 = *(__int64 **)(v22 + 8);
                  if ( v27 == 2 )
                  {
                    v35 = *(_QWORD *)v22;
                    if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 || *v28 != v22 )
                    {
                      goto LABEL_68;
                    }
                    *v28 = v35;
                    *(_QWORD *)(v35 + 8) = v28;
                    *(_BYTE *)(v22 + 17) = 5;
                    KiInsertQueueInternal(*(_QWORD *)(v22 + 24), (LIST_ENTRY *)v22);
                  }
                  else
                  {
                    if ( v27 != 1 )
                    {
                      break;
                    }
                    v29 = *(_QWORD *)v22;
                    if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 || *v28 != v22 )
                    {
                      goto LABEL_68;
                    }
                    *v28 = v29;
                    *(_QWORD *)(v29 + 8) = v28;
                    v30 = *(unsigned __int16 *)(v22 + 18);
                    v31 = *(_QWORD *)(v22 + 24);
                    LODWORD(BugCheckParameter2) = 0;
                    while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 64), 0LL) )
                    {
                      do
                      {
                        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&BugCheckParameter2);
                      }
                      while ( *(_QWORD *)(v31 + 64) );
                    }
                    if ( *(_BYTE *)(v31 + 388) == 5 )
                    {
                      KiSignalThread((__int64)CurrentPrcb, v31, v30, v22);
                    }
                    *(_QWORD *)(v31 + 64) = 0LL;
                    ++*(_BYTE *)(v22 + 17);
                  }
                  v22 = (__int64)v28;
                }
                while ( v28 != v13 );
              }
            }
            else
            {
              v18 = *v13;
              while ( 1 )
              {
                if ( *(_BYTE *)(v18 + 16) != 3 )
                {
LABEL_66:
                  v17 = 0;
                  goto LABEL_67;
                }
                v19 = *(__int64 **)v18;
                if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 )
                {
                  goto LABEL_68;
                }
                v20 = *(__int64 ***)(v18 + 8);
                if ( *v20 != (__int64 *)v18 )
                {
                  goto LABEL_68;
                }
                *v20 = v19;
                v19[1] = (__int64)v20;
                v21 = *(_QWORD *)(v18 + 24);
                LOBYTE(BugCheckParameter2) = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 64), 0LL) )
                {
                  do
                  {
                    if ( (++v1 & HvlLongSpinCountMask) == 0
                      && (HvlEnlightenments & 0x40) != 0
                      && KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v1);
                    }
                    else
                    {
                      _mm_pause();
                    }
                  }
                  while ( *(_QWORD *)(v21 + 64) );
                }
                v34 = *(_BYTE *)(v21 + 388) == 5
                    ? KiSignalThread((__int64)CurrentPrcb, v21, (__int64)MiniCompletionPacket, v18)
                    : BugCheckParameter2;
                v1 = 0;
                *(_QWORD *)(v21 + 64) = 0LL;
                ++*(_BYTE *)(v18 + 17);
                if ( v34 )
                {
                  break;
                }
                v18 = (__int64)v19;
                if ( v19 == v13 )
                {
                  goto LABEL_66;
                }
              }
              *(_QWORD *)MiniCompletionPacket = 0LL;
              v17 = 0;
            }
            _InterlockedAnd((volatile signed __int32 *)v12, 0xFFFFFF7F);
            KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, v42);
          }
          ExpWorkerFactoryCheckCreate(v3, 0LL, 0);
        }
      }
    }
    v23 = (volatile signed __int64 *)(v3 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v3 - 48, -1, 0x746C6644u);
    }
    v24 = _InterlockedExchangeAdd64(v23, 0xFFFFFFFFFFFFFFFFuLL);
    v25 = v24 <= 1;
    BugCheckParameter4 = v24 - 1;
    if ( v25 )
    {
      if ( *(_QWORD *)(v3 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v3 - 24) ^ BYTE1(v23))],
          v3,
          1uLL,
          *(_QWORD *)(v3 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v3, 2uLL, BugCheckParameter4);
      }
      v36 = KeAreAllApcsDisabled();
      v37 = v3 - 48;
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
          ObpDeregisterObject(v3 - 48);
        }
        ObpRemoveObjectRoutine(v3 - 48, 0);
      }
    }
    return v17;
  }
  return result;
}
