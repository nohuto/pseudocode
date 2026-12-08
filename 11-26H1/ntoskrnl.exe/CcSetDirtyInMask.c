/*
 * XREFs of CcSetDirtyInMask
 * Callers:
 *     CcMapAndCopyInToCache
 *     CcMdlWriteComplete2
 *     CcPrepareMdlWrite
 *     CcPurgeAndClearCacheSection
 *     CcReleaseByteRangeFromWrite
 *     CcSetDirtyPinnedData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcAllocateBitmap
 *     CcAllocateInitializeMbcb
 *     CcChargeDirtyPages
 *     CcFindBitmapRangeToDirty
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcScheduleLazyWriteScan
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetTimerEx
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall CcSetDirtyInMask(__int64 a1, __int64 *a2, unsigned int a3, struct _KTHREAD *a4)
{
  _SLIST_ENTRY *v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  signed __int64 v9; // rbp
  _BYTE *v10; // r12
  KSPIN_LOCK *v11; // r15
  _FAST_MUTEX *v12; // r14
  unsigned int v13; // r15d
  signed __int64 v14; // rsi
  int i; // r12d
  __int64 v16; // r12
  _QWORD *BitmapRangeToDirty; // rax
  __int64 v18; // r14
  __int64 v19; // rdx
  volatile __int64 *v20; // rcx
  unsigned __int8 CurrentIrql; // di
  struct _KLOCK_ENTRY *v22; // rdx
  _DWORD *v23; // rdx
  int j; // edi
  struct _KTHREAD *CurrentThread; // r9
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  bool v28; // zf
  __int64 v29; // rcx
  _SLIST_ENTRY *v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rax
  _QWORD *v33; // rcx
  _WORD *InitializeMbcb; // rax
  int v35; // eax
  unsigned __int64 *SpinLock; // [rsp+30h] [rbp-78h]
  _BYTE *v37; // [rsp+38h] [rbp-70h]
  _BYTE *v38; // [rsp+40h] [rbp-68h]
  __int64 v39; // [rsp+48h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  _SLIST_ENTRY *v41; // [rsp+B8h] [rbp+10h] BYREF
  int v42; // [rsp+C0h] [rbp+18h]
  struct _KTHREAD *v43; // [rsp+C8h] [rbp+20h]

  v43 = a4;
  v41 = 0LL;
  v6 = 0LL;
  v39 = a3;
  v7 = (unsigned __int64)*a2 >> 25;
  v8 = (*a2 + (unsigned __int64)a3 - 1) >> 25;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v7 != v8 )
  {
    KeBugCheckEx(0x34u, 0xD02uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  *(_DWORD *)(a1 + 556) = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  if ( (*(_DWORD *)(a1 + 152) & 0x40000000) == 0 || a3 + *a2 > *(_QWORD *)(a1 + 48) )
  {
    v9 = (*a2 + a3 - 1LL) >> 12;
    if ( *(_QWORD *)(a1 + 32) / 4096LL <= v9 )
    {
      KeBugCheckEx(0x34u, 0xD2BuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    v10 = *(_BYTE **)(a1 + 536);
    v37 = v10;
    if ( CcEnablePerVolumeLazyWriter )
    {
      v38 = *(_BYTE **)(a1 + 600);
    }
    else
    {
      v38 = 0LL;
    }
    v11 = (KSPIN_LOCK *)(v10 + 768);
    SpinLock = (unsigned __int64 *)(v10 + 768);
    v12 = (_FAST_MUTEX *)(a1 + 288);
    if ( (*(_DWORD *)(a1 + 152) & 0x40000000) != 0 )
    {
      ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
LABEL_43:
      v29 = *a2 + v39;
      if ( v29 > *(_QWORD *)(a1 + 48) )
      {
        *(_QWORD *)(a1 + 48) = v29;
        if ( (*(_DWORD *)(a1 + 152) & 0x40000000) != 0 )
        {
          KeAcquireInStackQueuedSpinLock(v11, &LockHandle);
          v35 = *(_DWORD *)(a1 + 152);
          if ( (v35 & 0x400) == 0 )
          {
            *(_DWORD *)(a1 + 152) = v35 | 0x400;
          }
          CcInsertIntoDirtySharedCacheMapList(a1);
          CcScheduleLazyWriteScan(v10, v38, 0, 0);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
    else
    {
      v13 = 0;
      v14 = *a2 >> 12;
      for ( i = 0; ; i = v42 )
      {
        while ( 1 )
        {
          if ( *(_QWORD *)(a1 + 32) > 0x300000uLL )
          {
            if ( (int)CcAllocateBitmap((__int64 *)&v41) < 0 )
            {
              goto LABEL_80;
            }
            v6 = v41;
          }
          v42 = 1;
          ExAcquireFastMutex(v12);
          v16 = *(_QWORD *)(a1 + 168);
          if ( !v16 )
          {
            InitializeMbcb = CcAllocateInitializeMbcb();
            v16 = (__int64)InitializeMbcb;
            if ( !InitializeMbcb )
            {
              i = v42;
              goto LABEL_81;
            }
            *(_QWORD *)(a1 + 168) = InitializeMbcb;
          }
          if ( v14 == v9 && v14 == *(_QWORD *)(v16 + 40) )
          {
            goto LABEL_42;
          }
          if ( (unsigned __int64)v9 < 0x300 || *(_WORD *)v16 == 761 )
          {
            break;
          }
          memset_0(v6, 0, 0x400uLL);
          if ( *(_DWORD *)(v16 + 80) )
          {
            v30 = *(_SLIST_ENTRY **)(v16 + 88);
            *v6 = *v30;
            v6[1] = v30[1];
            v6[2] = v30[2];
            v6[3] = v30[3];
            v6[4] = v30[4];
            v6[5] = v30[5];
            memset_0(*(void **)(v16 + 88), 0, 0x60uLL);
          }
          *(_QWORD *)(v16 + 88) = v6;
          v31 = v16 + 16;
          v32 = *(_QWORD **)(v16 + 24);
          v6 = 0LL;
          v41 = 0LL;
          if ( *v32 != v16 + 16
            || (*(_QWORD *)(v16 + 96) = v31,
                v33 = (_QWORD *)(v16 + 96),
                *(_QWORD *)(v16 + 104) = v32,
                *v32 = v16 + 96,
                *(_QWORD *)(v16 + 24) = v16 + 96,
                *(_QWORD *)(v16 + 112) = 0x7FFFFFFFFFFFFFFFLL,
                *(_DWORD *)(v16 + 120) = -1,
                *(_QWORD *)(v16 + 96) != v31) )
          {
            __fastfail(3u);
          }
          *(_QWORD *)(v16 + 152) = v33;
          *(_QWORD *)(v16 + 144) = v31;
          *v33 = v16 + 144;
          *(_QWORD *)(v16 + 24) = v16 + 144;
          *(_QWORD *)(v16 + 160) = 0x7FFFFFFFFFFFFFFFLL;
          *(_DWORD *)(v16 + 168) = -1;
          *(_WORD *)v16 = 761;
          KeReleaseGuardedMutex(v12);
          i = 0;
        }
        BitmapRangeToDirty = CcFindBitmapRangeToDirty(v16, v14, (void **)&v41);
        v18 = (__int64)BitmapRangeToDirty;
        if ( !BitmapRangeToDirty )
        {
          break;
        }
        v19 = BitmapRangeToDirty[2];
        if ( v14 < v19 + *((unsigned int *)BitmapRangeToDirty + 6) )
        {
          *((_DWORD *)BitmapRangeToDirty + 6) = v14 - v19;
        }
        if ( v9 > v19 + *((unsigned int *)BitmapRangeToDirty + 7) )
        {
          *((_DWORD *)BitmapRangeToDirty + 7) = v9 - v19;
        }
        v20 = (volatile __int64 *)SpinLock;
        LockHandle.LockQueue.Lock = SpinLock;
        LockHandle.LockQueue.Next = 0LL;
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v19) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v19);
          v20 = (volatile __int64 *)SpinLock;
        }
        LockHandle.OldIrql = CurrentIrql;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v22 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v20, (__int64)&LockHandle);
          if ( v22 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, v22);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v20);
        }
        if ( !*(_DWORD *)(a1 + 112) && (*(_DWORD *)(a1 + 152) & 2) == 0 )
        {
          if ( CcEnablePerVolumeLazyWriter )
          {
            if ( !v38[1172] )
            {
              if ( !v38[985] )
              {
                if ( !v38[984] )
                {
                  KeBugCheckEx(0x34u, 0x7C9uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
                }
                KiSetTimerEx((unsigned __int64)(v38 + 920), -30000000LL, 0, 0, 0LL);
              }
              if ( !v38[1172] )
              {
                v38[985] = 1;
              }
            }
          }
          else if ( !v37[1292] )
          {
            if ( !v37[1049] )
            {
              if ( !v37[1048] )
              {
                KeBugCheckEx(0x34u, 0x371uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
              }
              KiSetTimerEx((unsigned __int64)(v37 + 984), -30000000LL, 0, 0, 0LL);
            }
            if ( !v37[1292] )
            {
              v37[1049] = 1;
            }
          }
          CcInsertIntoDirtySharedCacheMapList(a1);
          *(_QWORD *)(v16 + 32) = v14;
        }
        v23 = (_DWORD *)(*(_QWORD *)(v18 + 40) + 4
                                               * ((unsigned __int64)(unsigned int)(v14 - *(_DWORD *)(v18 + 16)) >> 5));
        for ( j = 1 << v14; v14 <= v9; ++v14 )
        {
          if ( (*v23 & j) == 0 )
          {
            *v23 |= j;
            ++v13;
          }
          j *= 2;
          if ( !j )
          {
            ++v23;
            j = 1;
          }
        }
        CcChargeDirtyPages(a1, v16, v18, v13);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (*(_DWORD *)(a1 + 152) & 0x10000000) != 0 && v13 )
        {
          CurrentThread = v43;
          if ( !v43 )
          {
            CurrentThread = KeGetCurrentThread();
            v43 = CurrentThread;
          }
          v26 = CurrentThread->Process[3].Padding[4];
          if ( v26 )
          {
            v27 = v13 << 12;
            if ( (_DWORD)v27 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v26 + 8), v27);
            }
            _InterlockedIncrement64((volatile signed __int64 *)(v26 + 24));
          }
        }
        v28 = j == 0;
        v12 = (_FAST_MUTEX *)(a1 + 288);
        v6 = v41;
        if ( !v28 )
        {
          *(_QWORD *)(v16 + 40) = v9;
LABEL_42:
          v10 = v37;
          v11 = SpinLock;
          goto LABEL_43;
        }
      }
      i = v42;
      v12 = (_FAST_MUTEX *)(a1 + 288);
LABEL_80:
      v6 = v41;
LABEL_81:
      if ( (*(_DWORD *)(a1 + 152) & 0x20000) == 0 )
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        *(_DWORD *)(a1 + 152) |= 0x20000u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( !i )
      {
        goto LABEL_46;
      }
    }
    KeReleaseGuardedMutex(v12);
LABEL_46:
    if ( v6 )
    {
      ++dword_140E1125C;
      if ( LOWORD(CcBitmapLookasideList.Alignment) >= (unsigned __int16)word_140E11250 )
      {
        ++dword_140E11260;
        guard_dispatch_icall_no_overrides((__int64)v6);
      }
      else
      {
        RtlpInterlockedPushEntrySList(&CcBitmapLookasideList, v6);
      }
    }
  }
}
