/*
 * XREFs of ExpReleaseFastResourceShared
 * Callers:
 *     ExReleaseFastResourceShared
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExpCommitWakeFastResource
 *     KeAbPostReleaseEx
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockOwnerShip
 */

void __fastcall ExpReleaseFastResourceShared(struct _KTHREAD *a1, __int64 *a2)
{
  signed __int64 v4; // rax
  signed __int64 v5; // rdx
  signed __int64 v6; // rtt
  __int64 *v7; // rax
  __int64 **v8; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int8 v11; // cl
  ULONG_PTR v12; // rdi
  __int64 v13; // rax
  struct _KTHREAD *v14; // rcx
  unsigned __int8 v15; // si
  int v16; // ebp
  unsigned __int8 CurrentIrql; // si
  _QWORD *v18; // rdx
  signed __int64 v19; // rax
  struct _LIST_ENTRY *Blink; // rdx
  __int64 v21; // r11
  __int64 v22; // r9
  int v23; // ebp
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // rcx
  signed __int64 v27; // rtt
  struct _LIST_ENTRY *v28; // r8
  struct _LIST_ENTRY *v29; // rcx
  struct _LIST_ENTRY *Flink; // r8
  struct _LIST_ENTRY *v31; // rdx
  char v32; // di
  __int64 v33; // rdx
  unsigned int v34; // r8d
  __int64 *v35; // rcx
  __int64 **v36; // rax
  struct _KLOCK_ENTRY *CurrentThread; // rdx
  unsigned __int64 v38; // rcx
  _KLOCK_ENTRY_BOOST_BITMAP v39; // r8
  __int64 v40; // rax
  struct _KPRCB *v41; // rcx
  unsigned __int32 *v42; // r8
  signed __int8 v43; // al
  signed __int8 v44; // tt
  signed __int8 v45; // al
  signed __int8 v46; // tt
  char v47; // cl
  __int64 v48; // rbx
  struct _KPRCB *v49; // rcx
  signed __int32 *v50; // r8
  unsigned __int32 v51; // eax
  unsigned __int32 v52; // ett
  unsigned __int32 v53; // eax
  unsigned __int32 v54; // ett
  signed __int32 v55; // eax
  signed __int32 v56; // ett
  __int64 StackBase_low; // rdx
  struct _LIST_ENTRY *v58; // rax
  union _KLOCK_ENTRY_BOOST_BITMAP *v59; // [rsp+28h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  struct _LIST_ENTRY *v61; // [rsp+88h] [rbp+10h] BYREF

  --*((_DWORD *)a2 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *((int *)a2 + 8) > 0 )
  {
    return;
  }
  _m_prefetchw(a1);
  v4 = *(_QWORD *)&a1->Header.Lock;
  do
  {
    v5 = v4 ^ (((v4 & 0xFFFFFFFFFFFFFFFCuLL) - 1) ^ v4) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v5 & 2) != 0 && v5 >> 2 <= 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)&a1->StackLimit;
      LockHandle.LockQueue.Next = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v18 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&a1->StackLimit, (__int64)&LockHandle);
        if ( v18 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v18);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&a1->StackLimit);
      }
      _m_prefetchw(a1);
      v19 = *(_QWORD *)&a1->Header.Lock;
      do
      {
        Blink = a1->Header.WaitListHead.Blink;
        v21 = (v19 >> 2) - 1;
        if ( Blink || LODWORD(a1->StackBase) )
        {
          v22 = 2LL;
          v23 = 1;
        }
        else
        {
          v22 = 0LL;
          v23 = 0;
        }
        v24 = v19 & 0xFFFFFFFFFFFFFFFDuLL | v22;
        v25 = (v24 & 0xFFFFFFFFFFFFFFFCuLL) - 1;
        v26 = v24 ^ (v25 ^ v24) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v19 >> 2 == 1 )
        {
          if ( Blink )
          {
            v26 |= 1uLL;
          }
          else
          {
            StackBase_low = LODWORD(a1->StackBase);
            if ( (_DWORD)StackBase_low )
            {
              v26 = v24 ^ ((v26 + 4 * StackBase_low) ^ v25 ^ (v25 ^ v24) & 0xFFFFFFFFFFFFFFFCuLL) & 0xFFFFFFFFFFFFFFFCuLL;
            }
          }
        }
        if ( v26 == v19 )
        {
          break;
        }
        v27 = v19;
        v19 = _InterlockedCompareExchange64((volatile signed __int64 *)&a1->Header.Lock, v26, v19);
      }
      while ( v27 != v19 );
      v28 = 0LL;
      if ( !v21 )
      {
        v29 = a1->Header.WaitListHead.Blink;
        if ( v29 )
        {
          if ( v29->Flink == v29 )
          {
            a1->Header.WaitListHead.Blink = 0LL;
          }
          else
          {
            a1->Header.WaitListHead.Blink = v29->Flink;
            Flink = v29->Flink;
            if ( v29->Flink->Blink != v29 )
            {
              goto LABEL_24;
            }
            v31 = v29->Blink;
            if ( v31->Flink != v29 )
            {
              goto LABEL_24;
            }
            v31->Flink = Flink;
            Flink->Blink = v31;
          }
          v28 = v29[1].Flink;
          v29->Blink = v29;
          v29->Flink = v29;
          v61 = v29;
LABEL_48:
          v32 = 0;
          if ( v23 )
          {
            v32 = 2;
          }
          if ( v28 )
          {
            v32 |= 1u;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          ExpCommitWakeFastResource((volatile signed __int32 **)&v61, v33, v34, v32);
          v35 = (__int64 *)*a2;
          if ( *(__int64 **)(*a2 + 8) == a2 )
          {
            v36 = (__int64 **)a2[1];
            if ( *v36 == a2 )
            {
              *v36 = v35;
              v35[1] = (__int64)v36;
              *a2 = 0LL;
              a2[1] = 0LL;
              a2[3] = 0LL;
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
              if ( *((_BYTE *)a2 + 36) )
              {
                KeAbPostReleaseEx(a1, *((unsigned __int8 *)a2 + 36));
                goto LABEL_20;
              }
              return;
            }
          }
LABEL_24:
          __fastfail(3u);
        }
        if ( LODWORD(a1->StackBase) )
        {
          v58 = a1->Header.WaitListHead.Flink;
          a1->Header.WaitListHead.Flink = 0LL;
          LODWORD(a1->StackBase) = 0;
          v61 = v58;
          goto LABEL_48;
        }
      }
      v61 = 0LL;
      goto LABEL_48;
    }
    v6 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)&a1->Header.Lock, v5, v4);
  }
  while ( v6 != v4 );
  _disable();
  v7 = (__int64 *)*a2;
  if ( *(__int64 **)(*a2 + 8) != a2 )
  {
    goto LABEL_24;
  }
  v8 = (__int64 **)a2[1];
  if ( *v8 != a2 )
  {
    goto LABEL_24;
  }
  *v8 = v7;
  v7[1] = (__int64)v8;
  *a2 = 0LL;
  a2[1] = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v51 = *SchedulerAssist;
    do
    {
      v5 = v51;
      LODWORD(v5) = v51 & 0xFFDFFFFF;
      v52 = v51;
      v51 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v51 & 0xFFDFFFFF, v51);
    }
    while ( v52 != v51 );
    if ( (v51 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
    }
  }
  _enable();
  v11 = *((_BYTE *)a2 + 36);
  a2[3] = 0LL;
  if ( v11 )
  {
    v12 = v11;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      _disable();
      if ( (v11 & 3) == 3 )
      {
        v5 = 48 * ((unsigned __int64)v11 >> 4);
        v13 = *((_QWORD *)KeGetCurrentThread()->AutoBoostThreadState + (((unsigned __int64)v11 >> 2) & 3));
        v12 = v5 + v13 + 16;
        v14 = *(struct _KTHREAD **)v12;
        if ( (*(_BYTE *)(v5 + v13 + 48) & 2) != 0 )
        {
          v14 = (struct _KTHREAD *)v14->SListFaultAddress;
        }
        if ( v14 != a1 )
        {
          KeBugCheckEx(0x162u, (ULONG_PTR)KeGetCurrentThread(), (ULONG_PTR)a1, v12, 0LL);
        }
      }
      *(_BYTE *)(v12 + 33) = *(_BYTE *)(v12 + 33) & 0xFC | 1;
      if ( (*(_BYTE *)(v12 + 32) & 2) != 0 )
      {
        v15 = KeGetCurrentIrql();
        if ( v15 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v5) = 2;
          KiRaiseIrqlProcessIrqlFlags(v15, v5);
        }
        v41 = KeGetCurrentPrcb();
        v42 = (unsigned __int32 *)v41->SchedulerAssist;
        if ( v42 )
        {
          _m_prefetchw(v42);
          v53 = *v42;
          do
          {
            v5 = v53;
            LODWORD(v5) = v53 & 0xFFDFFFFF;
            v54 = v53;
            v53 = _InterlockedCompareExchange((volatile signed __int32 *)v42, v53 & 0xFFDFFFFF, v53);
          }
          while ( v54 != v53 );
          if ( (v53 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v41);
          }
        }
        _enable();
        v16 = 0;
        _m_prefetchw((const void *)(v12 + 35));
        v43 = *(_BYTE *)(v12 + 35);
        do
        {
          v44 = v43;
          v43 = _InterlockedCompareExchange8((volatile signed __int8 *)(v12 + 35), v43 | 1, v43);
        }
        while ( v44 != v43 );
        if ( (v43 & 1) != 0 )
        {
          do
          {
            while ( (*(_BYTE *)(v12 + 35) & 1) != 0 )
            {
              _mm_pause();
            }
            _m_prefetchw((const void *)(v12 + 35));
            v45 = *(_BYTE *)(v12 + 35);
            do
            {
              v46 = v45;
              v45 = _InterlockedCompareExchange8((volatile signed __int8 *)(v12 + 35), v45 | 1, v45);
            }
            while ( v46 != v45 );
          }
          while ( (v45 & 1) != 0 );
        }
        AutoBoost::KiAbpEntryUnlink((AutoBoost *)v12, (struct AutoBoost::_AB_THREAD_ENTRY *)v5);
        _InterlockedAnd8((volatile signed __int8 *)(v12 + 35), 0xFEu);
      }
      else
      {
        v15 = -1;
        v16 = 1;
      }
      v47 = *(_BYTE *)(v12 + 36);
      v48 = *(_QWORD *)(v12 + 40);
      *(_DWORD *)(v12 + 40) = 0;
      *(_QWORD *)v12 = 0LL;
      *(_WORD *)(v12 + 32) = 0;
      *(_WORD *)(v12 - 48LL * (v47 & 0x7F) - 8) |= 1 << (v47 & 0x7F);
      if ( v16 )
      {
        v49 = KeGetCurrentPrcb();
        v50 = (signed __int32 *)v49->SchedulerAssist;
        if ( v50 )
        {
          _m_prefetchw(v50);
          v55 = *v50;
          do
          {
            v56 = v55;
            v55 = _InterlockedCompareExchange(v50, v55 & 0xFFDFFFFF, v55);
          }
          while ( v56 != v55 );
          if ( (v55 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v49);
          }
        }
        _enable();
      }
      else
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
        }
        __writecr8(v15);
      }
      if ( (_DWORD)v48 )
      {
        AutoBoost::KiAbpUnboostThread(*(_QWORD *)(v12 - 48LL * (*(_BYTE *)(v12 + 36) & 0x7F) - 16), a1, v48);
      }
    }
    else
    {
      if ( (v11 & 1) != 0 )
      {
        CurrentThread = (struct _KLOCK_ENTRY *)KeGetCurrentThread();
        v38 = 88 * ((unsigned __int64)v11 >> 1);
        v39.AllFields = (unsigned __int64)CurrentThread[12].BoostBitmap;
        v12 = v38 + v39.AllFields + 16;
        v40 = *(_QWORD *)v12 & 0x7FFFFFFFFFFFFFFCLL;
        if ( v40 && *(char *)(v38 + v39.AllFields + 24) >= 0 )
        {
          v40 |= 0x8000000000000000uLL;
        }
        if ( (struct _KTHREAD *)v40 != a1 )
        {
          KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, (ULONG_PTR)a1, v12, 0LL);
        }
      }
      else
      {
        CurrentThread = *(struct _KLOCK_ENTRY **)(v11 - 88LL * (*(_BYTE *)(v11 + 8LL) & 0x3F) - 16);
      }
      _disable();
      *(_BYTE *)(v12 + 10) = 0;
      LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts((LegacyAutoBoost *)v12, CurrentThread, a1, (void *)1, 0, v59);
    }
LABEL_20:
    *((_BYTE *)a2 + 36) = 0;
  }
}
