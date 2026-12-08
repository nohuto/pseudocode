/*
 * XREFs of AlpcpQueueIoCompletionPort
 * Callers:
 *     AlpcpAdjustCompletionListConcurrencyCount
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpCompleteDispatchMessage
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     AlpcpSignalPortAndUnlock
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     AlpcpQueueIoCompletion
 *     EtwTraceEnqueueWork
 *     ExfReleasePushLockShared
 *     HvlNotifyLongSpinWait
 *     IopAllocateMiniCompletionPacket
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteDirectSwitchThread
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiSignalThread
 *     KiWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall AlpcpQueueIoCompletionPort(__int64 a1, char a2, char a3, char a4, BOOL a5)
{
  __int64 v5; // rbx
  __int64 v6; // r13
  unsigned __int8 CurrentIrql; // di
  struct _KLOCK_ENTRY *v12; // rdx
  unsigned int v13; // edx
  _QWORD *v14; // rcx
  _BYTE *MiniCompletionPacket; // rsi
  __int64 Next; // rcx
  int Lock; // edx
  volatile __int64 *v18; // rcx
  unsigned __int8 v19; // al
  unsigned __int64 OldIrql; // rbx
  __int64 v21; // rdi
  __int64 v22; // rbx
  unsigned int v23; // r15d
  __int64 v24; // rbp
  __int64 *v25; // r12
  __int64 v26; // rax
  _KTHREAD *CurrentThread; // rbx
  char v28; // r8
  _QWORD *Object; // rax
  bool v30; // di
  signed __int8 v31; // cf
  __int64 v32; // rbx
  __int64 *v33; // r14
  __int64 **v34; // rax
  __int64 v35; // rdi
  bool v36; // cl
  __int64 v37; // rdx
  char Value; // dl
  int v39; // ecx
  _QWORD *v40; // rax
  __int64 v41; // rdi
  unsigned int v42; // ecx
  char v43; // al
  __int64 *v44; // r14
  __int64 v45; // rax
  unsigned int v46; // esi
  __int64 v47; // r15
  __int64 v48; // rbx
  __int64 v49; // rax
  signed __int32 v50[8]; // [rsp+0h] [rbp-A8h] BYREF
  int v51; // [rsp+20h] [rbp-88h]
  unsigned int v52; // [rsp+30h] [rbp-78h]
  struct _KPRCB *CurrentPrcb; // [rsp+38h] [rbp-70h]
  __int64 v54; // [rsp+40h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-60h] BYREF
  __int64 retaddr; // [rsp+A8h] [rbp+0h]
  _KSCHEDULING_GROUP_POLICY v57; // [rsp+B0h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)v5;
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
    v12 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v5, (__int64)&LockHandle);
    if ( v12 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v12);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v5);
  }
  v13 = *(_DWORD *)(v5 + 12);
  if ( v13 >= *(_DWORD *)(v5 + 8) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v36 = a4 && !a3;
    v37 = *(_QWORD *)(a1 + 40);
    LOBYTE(v51) = v36;
    if ( !(unsigned int)AlpcpQueueIoCompletion(v6, v37, -(__int64)(a2 != 0), 0LL, v51, a5) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
      if ( a2 )
      {
        ++*(_DWORD *)(v5 + 20);
      }
      else
      {
        ++*(_DWORD *)(v5 + 16);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( a3 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 352), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(a1 + 352));
      }
      KeAbPostRelease(a1 + 352);
    }
    return;
  }
  v14 = *(_QWORD **)(v5 + 32);
  if ( v14 )
  {
    *(_QWORD *)(v5 + 32) = *v14;
  }
  MiniCompletionPacket = (_BYTE *)v14[1];
  *(_DWORD *)(v5 + 12) = v13 + 1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(&LockHandle);
    Next = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      Lock = (int)LockHandle.LockQueue.Lock;
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
        goto LABEL_17;
      }
      Next = KxWaitForLockChainValid(&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    v18 = (volatile __int64 *)(Next + 8);
    v19 = (unsigned __int8)LockHandle.LockQueue.Lock;
    Lock = _InterlockedExchange64(v18, (__int64)LockHandle.LockQueue.Lock);
    if ( ((v19 ^ (unsigned __int8)Lock) & 4) != 0 )
    {
      _InterlockedOr(v50, 0);
      KiWakeAddressAll((unsigned __int64)v18);
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
  }
LABEL_17:
  OldIrql = LockHandle.OldIrql;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
  }
  __writecr8(OldIrql);
  if ( a3 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(a1 + 352));
    }
    KeAbPostRelease(a1 + 352);
  }
  v21 = *(_QWORD *)(a1 + 40);
  v22 = -(__int64)(a2 != 0);
  v23 = 0;
  v24 = a4 != 0;
  if ( a5 )
  {
    LODWORD(v24) = (a4 != 0) + 4;
  }
  if ( MiniCompletionPacket || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0)) != 0LL )
  {
    *((_QWORD *)MiniCompletionPacket + 3) = v21;
    v25 = (__int64 *)(v6 + 8);
    *((_QWORD *)MiniCompletionPacket + 4) = v22;
    *((_DWORD *)MiniCompletionPacket + 10) = 0;
    *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
    v26 = KeGetCurrentIrql();
    v54 = v26;
    if ( (_BYTE)v26 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(Lock) = 2;
      KiRaiseIrqlProcessIrqlFlags(v26, Lock);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentThread = CurrentPrcb->CurrentThread;
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
    {
      v28 = CurrentThread->WaitBlockFill6[68] == 2 && CurrentThread->NextProcessor == KeGetPcr()->Prcb.Number;
      EtwTraceEnqueueWork((__int64)CurrentThread, (__int64)MiniCompletionPacket, v28);
    }
    v52 = (*(_BYTE *)(v6 + 1) & 2) == 0;
    Object = CurrentThread[1].WaitBlock[1].Object;
    if ( !Object )
    {
      Object = &CurrentThread->Header.Lock;
    }
    v30 = (_DWORD)v24 && (*(_DWORD *)(Object[68] + 136LL) & 0x2000) != 0;
    v31 = _interlockedbittestandset((volatile signed __int32 *)v6, 7u);
    v57.Value = 0;
    if ( v31 )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&v57);
        }
        while ( (*(_DWORD *)v6 & 0x80u) != 0 );
      }
      while ( _interlockedbittestandset((volatile signed __int32 *)v6, 7u) );
    }
    if ( (__int64 *)*v25 != v25
      && (*(_DWORD *)(v6 + 40) < *(_DWORD *)(v6 + 44) || v30)
      && (CurrentThread->Queue != (_DISPATCHER_HEADER *volatile)v6 || CurrentThread->WaitReason != 15) )
    {
      v32 = *v25;
      while ( *(_BYTE *)(v32 + 16) == 3 )
      {
        v33 = *(__int64 **)v32;
        if ( *(_QWORD *)(*(_QWORD *)v32 + 8LL) != v32 )
        {
          goto LABEL_71;
        }
        v34 = *(__int64 ***)(v32 + 8);
        if ( *v34 != (__int64 *)v32 )
        {
          goto LABEL_71;
        }
        *v34 = v33;
        v33[1] = (__int64)v34;
        v35 = *(_QWORD *)(v32 + 24);
        LOBYTE(v57.Value) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v35 + 64), 0LL) )
        {
          do
          {
            if ( (++v23 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v23);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v35 + 64) );
        }
        if ( *(_BYTE *)(v35 + 388) == 5 )
        {
          Value = KiSignalThread((__int64)CurrentPrcb, v35, (__int64)MiniCompletionPacket, v32);
        }
        else
        {
          Value = v57.Value;
        }
        v23 = 0;
        *(_QWORD *)(v35 + 64) = 0LL;
        ++*(_BYTE *)(v32 + 17);
        if ( Value )
        {
          *(_QWORD *)MiniCompletionPacket = 0LL;
          goto LABEL_78;
        }
        v32 = (__int64)v33;
        if ( v33 == v25 )
        {
          break;
        }
      }
    }
    v39 = *(_DWORD *)(v6 + 4);
    *(_DWORD *)(v6 + 4) = v39 + 1;
    v40 = *(_QWORD **)(v6 + 32);
    if ( *v40 != v6 + 24 )
    {
LABEL_71:
      __fastfail(3u);
    }
    *(_QWORD *)MiniCompletionPacket = v6 + 24;
    *((_QWORD *)MiniCompletionPacket + 1) = v40;
    *v40 = MiniCompletionPacket;
    *(_QWORD *)(v6 + 32) = MiniCompletionPacket;
    if ( !v39 && (__int64 *)*v25 != v25 )
    {
      v41 = *(_QWORD *)(v6 + 16);
      do
      {
        v43 = *(_BYTE *)(v41 + 16);
        v44 = *(__int64 **)(v41 + 8);
        if ( v43 == 2 )
        {
          v49 = *(_QWORD *)v41;
          if ( *(_QWORD *)(*(_QWORD *)v41 + 8LL) != v41 || *v44 != v41 )
          {
            goto LABEL_71;
          }
          *v44 = v49;
          *(_QWORD *)(v49 + 8) = v44;
          *(_BYTE *)(v41 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v41 + 24), (LIST_ENTRY *)v41);
        }
        else
        {
          if ( v43 != 1 )
          {
            break;
          }
          v45 = *(_QWORD *)v41;
          if ( *(_QWORD *)(*(_QWORD *)v41 + 8LL) != v41 || *v44 != v41 )
          {
            goto LABEL_71;
          }
          *v44 = v45;
          v46 = 0;
          *(_QWORD *)(v45 + 8) = v44;
          v47 = *(unsigned __int16 *)(v41 + 18);
          v48 = *(_QWORD *)(v41 + 24);
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v48 + 64), 0LL) )
          {
            do
            {
              if ( (++v46 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v46);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v48 + 64) );
          }
          if ( *(_BYTE *)(v48 + 388) == 5 )
          {
            KiSignalThread((__int64)CurrentPrcb, v48, v47, v41);
          }
          *(_QWORD *)(v48 + 64) = 0LL;
          ++*(_BYTE *)(v41 + 17);
        }
        v41 = (__int64)v44;
      }
      while ( v44 != v25 );
    }
LABEL_78:
    _InterlockedAnd((volatile signed __int32 *)v6, 0xFFFFFF7F);
    if ( (v24 & 1) != 0 )
    {
      v42 = 3;
    }
    else
    {
      v42 = 0;
      if ( (v24 & 4) != 0 )
      {
        KiCompleteDirectSwitchThread(CurrentPrcb, CurrentPrcb->CurrentThread);
        v42 = 6;
      }
    }
    KiExitDispatcher(CurrentPrcb, (struct _KTHREAD *)v42, 1, v52, v54);
  }
}
