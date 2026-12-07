/*
 * XREFs of ExpReleaseResourceForThreadLite
 * Callers:
 *     ExReleaseResourceForThreadLite
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCommitWakeResourceShared
 *     ExpFreeOwnerEntry
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     PerfLogExecutiveResourceRelease
 *     RtlInsertHeadCircularList
 *     RtlRemoveEntryCircularList
 */

void __fastcall ExpReleaseResourceForThreadLite(ULONG_PTR BugCheckParameter1, ULONG_PTR BugCheckParameter3)
{
  volatile __int64 *v2; // rsi
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v6; // rdx
  struct _KTHREAD *CurrentThread; // r8
  int v8; // esi
  int v9; // edi
  unsigned int v10; // r15d
  __int64 v11; // r9
  char v12; // dl
  char v13; // r14
  int v14; // ecx
  unsigned int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // r14d
  unsigned int v19; // r9d
  int v20; // r12d
  __int64 v21; // rcx
  __int64 v22; // rdx
  char v23; // si
  unsigned __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rdx
  __int64 v31; // r8
  int v32; // r12d
  unsigned int v33; // r14d
  __int64 v34; // r10
  char v35; // r11
  unsigned int v36; // r9d
  int v37; // ecx
  unsigned int v38; // edi
  __int64 v39; // rcx
  __int64 v40; // r8
  unsigned int v41; // r14d
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KTHREAD *v43; // r13
  signed __int64 Object; // r15
  int v45; // r12d
  _QWORD *Pool2; // rax
  _QWORD *v47; // rdi
  signed __int64 v48; // rcx
  unsigned int i; // edx
  int v50; // eax
  unsigned int v51; // r14d
  unsigned __int64 v52; // rcx
  char *v53; // r8
  unsigned int v54; // ecx
  unsigned int v55; // r10d
  _QWORD *v56; // rdx
  _QWORD *v57; // rdx
  int v58; // [rsp+30h] [rbp-49h]
  unsigned __int8 Group; // [rsp+34h] [rbp-45h]
  unsigned __int8 GroupIndex; // [rsp+35h] [rbp-44h]
  unsigned int v61; // [rsp+38h] [rbp-41h]
  unsigned int v62; // [rsp+38h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-39h] BYREF
  __int128 v64; // [rsp+58h] [rbp-21h] BYREF
  __int128 v65; // [rsp+68h] [rbp-11h]
  __int128 v66; // [rsp+78h] [rbp-1h]
  volatile signed __int32 *v67[2]; // [rsp+88h] [rbp+Fh] BYREF

  v2 = (volatile __int64 *)(BugCheckParameter1 + 96);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(BugCheckParameter1 + 96);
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
    v6 = (_QWORD *)_InterlockedExchange64(v2, (__int64)&LockHandle);
    if ( v6 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v6);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v2);
  }
  CurrentThread = KeGetCurrentThread();
  if ( ((*(_BYTE *)(BugCheckParameter1 + 26) & 1) != 0 || ExpResourceEnforceOwnerTransfer)
    && (BugCheckParameter3 & 3) != 3
    && (struct _KTHREAD *)BugCheckParameter3 != CurrentThread )
  {
    KeBugCheckEx(0x16Eu, BugCheckParameter1, (ULONG_PTR)CurrentThread, BugCheckParameter3, 0LL);
  }
  if ( *(char *)(BugCheckParameter1 + 26) < 0 )
  {
    if ( ((*(_BYTE *)(BugCheckParameter1 + 26) & 1) != 0 || ExpResourceEnforceOwnerTransfer)
      && *(_QWORD *)(BugCheckParameter1 + 48) != BugCheckParameter3 )
    {
      KeBugCheckEx(0xE3u, BugCheckParameter1, BugCheckParameter3, *(_QWORD *)(BugCheckParameter1 + 16), 1uLL);
    }
    v8 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
    v61 = *(_DWORD *)(BugCheckParameter1 + 56);
    v9 = (v61 >> 3) - 1;
    *(_DWORD *)(BugCheckParameter1 + 56) = (8 * v9) | v61 & 7;
    if ( v61 >> 3 != 1 )
    {
      v10 = *(_DWORD *)(BugCheckParameter1 + 68);
      v18 = 65586;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_24:
      __incgsdword(0x912Cu);
      if ( v8 )
      {
        PerfLogExecutiveResourceRelease(v18, BugCheckParameter1, v9, v10);
      }
      return;
    }
    ExpFreeOwnerEntry(BugCheckParameter1 + 48);
    v10 = *(_DWORD *)(BugCheckParameter1 + 68);
    v11 = 0LL;
    v12 = *(_BYTE *)(BugCheckParameter1 + 26);
    v13 = 1;
    v14 = *(_DWORD *)(BugCheckParameter1 + 72);
    if ( v14 )
    {
      v67[0] = *(volatile signed __int32 **)(BugCheckParameter1 + 32);
      *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
      *(_DWORD *)(BugCheckParameter1 + 72) = 0;
      *(_BYTE *)(BugCheckParameter1 + 26) = v12 & 0x7F;
    }
    else
    {
      v67[0] = 0LL;
      if ( !*(_DWORD *)(BugCheckParameter1 + 76) )
      {
        *(_BYTE *)(BugCheckParameter1 + 26) = v12 & 0x7F;
        *(_DWORD *)(BugCheckParameter1 + 64) = 0;
        *(_WORD *)(BugCheckParameter1 + 24) = 0;
        goto LABEL_18;
      }
      v29 = *(_QWORD **)(BugCheckParameter1 + 40);
      if ( v29 )
      {
        RtlRemoveEntryCircularList((_QWORD *)(BugCheckParameter1 + 40), v29);
        RtlInsertHeadCircularList((__int64 *)v67, v30, v31, v30[2]);
      }
      v14 = 1;
      --*(_DWORD *)(BugCheckParameter1 + 76);
    }
    *(_DWORD *)(BugCheckParameter1 + 64) = *(_DWORD *)(BugCheckParameter1 + 64) - 1 + v14;
LABEL_18:
    if ( !*(_DWORD *)(BugCheckParameter1 + 76) && !*(_DWORD *)(BugCheckParameter1 + 72) )
    {
      *(_BYTE *)(BugCheckParameter1 + 26) &= 0xF9u;
    }
    v15 = *(unsigned __int8 *)(BugCheckParameter1 + 27);
    if ( v11 )
    {
      *(_QWORD *)(BugCheckParameter1 + 48) = v11;
      *(_DWORD *)(BugCheckParameter1 + 56) = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | 8;
    }
    else
    {
      v13 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExpCommitWakeResourceShared(v16, v67, v17, v15, v13);
    v18 = 65570;
    v9 = 0;
    goto LABEL_24;
  }
  v19 = 0;
  v20 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BugCheckParameter3 & 3) == 0 )
  {
    v19 = *(unsigned __int8 *)(BugCheckParameter3 + 1120);
  }
  v21 = *(_QWORD *)(BugCheckParameter1 + 48);
  v22 = BugCheckParameter1 + 48;
  v23 = 1;
  if ( v21 != BugCheckParameter3 )
  {
    v24 = v21 != 0;
    if ( !v19
      || (v25 = *(_QWORD *)(BugCheckParameter1 + 16)) == 0
      || v19 >= *(_DWORD *)(v25 + 8)
      || (v22 = v25 + 16LL * v19, *(_QWORD *)v22 != BugCheckParameter3) )
    {
      v26 = *(_QWORD *)(BugCheckParameter1 + 16);
      if ( !v26
        || (v27 = *(unsigned int *)(BugCheckParameter1 + 64)
                + (unsigned __int64)*(unsigned int *)(BugCheckParameter1 + 72),
            v28 = v26 + 16LL * *(unsigned int *)(v26 + 8),
            v22 = v26 + 16,
            v24 >= v27) )
      {
LABEL_45:
        KeBugCheckEx(0xE3u, BugCheckParameter1, BugCheckParameter3, *(_QWORD *)(BugCheckParameter1 + 16), 2uLL);
      }
      while ( *(_QWORD *)v22 != BugCheckParameter3 )
      {
        if ( !*(_QWORD *)v22 || (++v24, v24 != v27) )
        {
          v22 += 16LL;
          if ( v22 != v28 )
          {
            continue;
          }
        }
        goto LABEL_45;
      }
      KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v22 - *(_DWORD *)(BugCheckParameter1 + 16)) >> 4;
    }
  }
  if ( !v22 )
  {
    goto LABEL_45;
  }
  v32 = v20 & 0x20000;
  v33 = *(_DWORD *)(v22 + 8) & 7 | (8 * (*(_DWORD *)(v22 + 8) >> 3) - 8);
  *(_DWORD *)(v22 + 8) = v33;
  if ( v33 >= 8 )
  {
    v41 = v33 >> 3;
    v62 = *(_DWORD *)(BugCheckParameter1 + 68);
    v58 = 65618;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_68;
  }
  ExpFreeOwnerEntry(v22);
  v34 = 0LL;
  v35 = *(_BYTE *)(BugCheckParameter1 + 26);
  v36 = *(_DWORD *)(BugCheckParameter1 + 64);
  v62 = *(_DWORD *)(BugCheckParameter1 + 68);
  if ( v36 > 1 )
  {
    goto LABEL_59;
  }
  if ( *(_DWORD *)(BugCheckParameter1 + 76) )
  {
    v56 = *(_QWORD **)(BugCheckParameter1 + 40);
    v67[0] = 0LL;
    if ( v56 )
    {
      RtlRemoveEntryCircularList((_QWORD *)(BugCheckParameter1 + 40), v56);
      RtlInsertHeadCircularList((__int64 *)v67, v57);
    }
    v37 = 1;
    --*(_DWORD *)(BugCheckParameter1 + 76);
    *(_BYTE *)(BugCheckParameter1 + 26) = v35 | 0x80;
    goto LABEL_60;
  }
  v37 = *(_DWORD *)(BugCheckParameter1 + 72);
  if ( v37 )
  {
    v67[0] = *(volatile signed __int32 **)(BugCheckParameter1 + 32);
    *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
    *(_DWORD *)(BugCheckParameter1 + 72) = 0;
  }
  else
  {
LABEL_59:
    v37 = 0;
    v67[0] = 0LL;
  }
LABEL_60:
  *(_DWORD *)(BugCheckParameter1 + 64) = v37 + v36 - 1;
  if ( !(v37 + v36 - 1) )
  {
    *(_WORD *)(BugCheckParameter1 + 24) = 0;
  }
  if ( !*(_DWORD *)(BugCheckParameter1 + 76) && !*(_DWORD *)(BugCheckParameter1 + 72) )
  {
    *(_BYTE *)(BugCheckParameter1 + 26) &= 0xF9u;
  }
  v38 = *(unsigned __int8 *)(BugCheckParameter1 + 27);
  if ( v34 )
  {
    *(_QWORD *)(BugCheckParameter1 + 48) = v34;
    *(_DWORD *)(BugCheckParameter1 + 56) = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | 8;
  }
  else
  {
    v23 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExpCommitWakeResourceShared(v39, v67, v40, v38, v23);
  v58 = 65602;
  v41 = 0;
LABEL_68:
  __incgsdword(0x9130u);
  if ( v32 )
  {
    v64 = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v67[0] = (volatile signed __int32 *)__rdtsc();
    ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
    if ( KeGetCurrentThread()[1].WaitBlock[0].Object )
    {
      v43 = KeGetCurrentThread();
      Group = CurrentPrcb->Group;
      GroupIndex = CurrentPrcb->GroupIndex;
      if ( (*(_DWORD *)(&v43[1].SwapListEntry + 1) & 1) == 0 )
      {
        Object = (signed __int64)v43[1].WaitBlock[0].Object;
        v45 = EtwpEthreadSyncTrackingSequence;
        if ( !Object )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v47 = Pool2;
          if ( !Pool2 )
          {
            return;
          }
          Pool2[2] = BugCheckParameter1;
          *(_QWORD *)((char *)Pool2 + 28) = 0x10000LL;
          *((_DWORD *)Pool2 + 10) = v45;
          Object = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&v43[1].WaitBlock[0].Object,
                     (signed __int64)Pool2,
                     0LL);
          if ( !Object )
          {
LABEL_90:
            if ( *((_DWORD *)v47 + 8) )
            {
              ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
              v51 = v41 + 1;
              if ( *((_DWORD *)v47 + 9) < v51 )
              {
                *((_DWORD *)v47 + 9) = v51;
              }
              if ( v58 != 65602 )
              {
                *((_DWORD *)v47 + 8) = 2;
                return;
              }
              v52 = v47[1];
              if ( v52 > 2 && *((_WORD *)v47 + 12) == Group && *((_BYTE *)v47 + 26) == GroupIndex )
              {
                v53 = (char *)v67[0] - v52;
              }
              else
              {
                v53 = 0LL;
              }
              if ( *v47 <= 1uLL
                || (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                  + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
                 % EtwpExecutiveResourceContentionSampleRate )
              {
                v54 = *((_DWORD *)v47 + 11);
                v55 = v62;
                if ( (v62 <= v54 || (v62 - v54) % EtwpExecutiveResourceContentionSampleRate)
                  && (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                    + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
                   % EtwpExecutiveResourceReleaseSampleRate )
                {
                  goto LABEL_99;
                }
              }
              else
              {
                v55 = v62;
              }
              DWORD2(v66) = 65602;
              *(_QWORD *)&v66 = BugCheckParameter1;
              *(_QWORD *)&v64 = v47[1];
              DWORD2(v65) = *((_DWORD *)v47 + 9);
              *((_QWORD *)&v64 + 1) = v53;
              *(_QWORD *)&v65 = *v47;
              HIDWORD(v66) = v55 - *((_DWORD *)v47 + 11);
              v67[1] = (volatile signed __int32 *)48;
              HIDWORD(v65) = KeGetCurrentThread()[1].CurrentRunTime;
              v67[0] = (volatile signed __int32 *)&v64;
              EtwTraceKernelEvent((__int64)v67, 1u, 0x20020000u, 1323, 0x1601802u);
            }
LABEL_99:
            *((_DWORD *)v47 + 7) = 0;
            return;
          }
          ExFreePoolWithTag(Pool2, 0);
        }
        v48 = 0LL;
        for ( i = 0; i < 8; ++i )
        {
          v50 = *(_DWORD *)(Object + 28);
          if ( v50 == 0x10000 && *(_QWORD *)(Object + 16) == BugCheckParameter1 && *(_DWORD *)(Object + 40) == v45 )
          {
            goto LABEL_88;
          }
          if ( !v48 )
          {
            if ( v50 )
            {
              if ( *(_DWORD *)(Object + 40) < v45 )
              {
                v48 = Object;
                break;
              }
            }
            else
            {
              v48 = Object;
            }
          }
          Object += 64LL;
        }
        Object = v48;
        if ( v48 )
        {
          *(_QWORD *)(v48 + 16) = BugCheckParameter1;
          *(_DWORD *)(v48 + 24) = 0;
          *(_DWORD *)(v48 + 44) = 0;
          *(_QWORD *)(v48 + 28) = 0x10000LL;
          *(_DWORD *)(v48 + 36) = 0;
          *(_QWORD *)v48 = 0LL;
          *(_QWORD *)(v48 + 8) = 0LL;
          *(_DWORD *)(v48 + 40) = v45;
        }
LABEL_88:
        if ( Object )
        {
          v47 = (_QWORD *)Object;
          goto LABEL_90;
        }
      }
    }
  }
}
