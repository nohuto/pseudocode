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
  struct _KLOCK_ENTRY *v6; // rdx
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
  OWNER_ENTRY *v22; // rdx
  char v23; // si
  unsigned __int64 v24; // r8
  __int64 v25; // rcx
  OWNER_ENTRY *v26; // rdx
  unsigned __int64 v27; // r9
  OWNER_ENTRY *v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rdx
  int v31; // r12d
  unsigned int v32; // r14d
  __int64 v33; // r10
  char v34; // r11
  unsigned int v35; // r9d
  int v36; // ecx
  unsigned int v37; // edi
  __int64 v38; // rcx
  __int64 v39; // r8
  unsigned int v40; // r14d
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KTHREAD *v42; // r13
  signed __int64 Object; // r15
  int v44; // r12d
  _QWORD *Pool2; // rax
  _QWORD *v46; // rdi
  signed __int64 v47; // rcx
  unsigned int i; // edx
  int v49; // eax
  unsigned int v50; // r14d
  unsigned __int64 v51; // rcx
  char *v52; // r8
  unsigned int v53; // ecx
  unsigned int v54; // r10d
  _QWORD *v55; // rdx
  _QWORD *v56; // rdx
  int v57; // [rsp+30h] [rbp-49h]
  unsigned __int8 Group; // [rsp+34h] [rbp-45h]
  unsigned __int8 GroupIndex; // [rsp+35h] [rbp-44h]
  unsigned int v60; // [rsp+38h] [rbp-41h]
  unsigned int v61; // [rsp+38h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-39h] BYREF
  __int128 v63; // [rsp+58h] [rbp-21h] BYREF
  __int128 v64; // [rsp+68h] [rbp-11h]
  __int128 v65; // [rsp+78h] [rbp-1h]
  volatile signed __int32 *v66[2]; // [rsp+88h] [rbp+Fh] BYREF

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
    v6 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v2, (__int64)&LockHandle);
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
    v60 = *(_DWORD *)(BugCheckParameter1 + 56);
    v9 = (v60 >> 3) - 1;
    *(_DWORD *)(BugCheckParameter1 + 56) = (8 * v9) | v60 & 7;
    if ( v60 >> 3 != 1 )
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
    ExpFreeOwnerEntry((OWNER_ENTRY *)(BugCheckParameter1 + 48));
    v10 = *(_DWORD *)(BugCheckParameter1 + 68);
    v11 = 0LL;
    v12 = *(_BYTE *)(BugCheckParameter1 + 26);
    v13 = 1;
    v14 = *(_DWORD *)(BugCheckParameter1 + 72);
    if ( v14 )
    {
      v66[0] = *(volatile signed __int32 **)(BugCheckParameter1 + 32);
      *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
      *(_DWORD *)(BugCheckParameter1 + 72) = 0;
      *(_BYTE *)(BugCheckParameter1 + 26) = v12 & 0x7F;
    }
    else
    {
      v66[0] = 0LL;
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
        RtlInsertHeadCircularList((__int64 *)v66, v30);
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
    ExpCommitWakeResourceShared(v16, v66, v17, v15, v13);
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
  v22 = (OWNER_ENTRY *)(BugCheckParameter1 + 48);
  v23 = 1;
  if ( v21 != BugCheckParameter3 )
  {
    v24 = v21 != 0;
    if ( !v19
      || (v25 = *(_QWORD *)(BugCheckParameter1 + 16)) == 0
      || v19 >= *(_DWORD *)(v25 + 8)
      || (v22 = (OWNER_ENTRY *)(v25 + 16LL * v19), v22->OwnerThread != BugCheckParameter3) )
    {
      v26 = *(OWNER_ENTRY **)(BugCheckParameter1 + 16);
      if ( !v26
        || (v27 = *(unsigned int *)(BugCheckParameter1 + 64)
                + (unsigned __int64)*(unsigned int *)(BugCheckParameter1 + 72),
            v28 = &v26[v26->TableSize],
            v22 = v26 + 1,
            v24 >= v27) )
      {
LABEL_45:
        KeBugCheckEx(0xE3u, BugCheckParameter1, BugCheckParameter3, *(_QWORD *)(BugCheckParameter1 + 16), 2uLL);
      }
      while ( v22->OwnerThread != BugCheckParameter3 )
      {
        if ( !v22->OwnerThread || (++v24, v24 != v27) )
        {
          if ( ++v22 != v28 )
          {
            continue;
          }
        }
        goto LABEL_45;
      }
      KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)v22 - *(_DWORD *)(BugCheckParameter1 + 16)) >> 4;
    }
  }
  if ( !v22 )
  {
    goto LABEL_45;
  }
  v31 = v20 & 0x20000;
  v32 = v22->TableSize & 7 | (8 * (v22->TableSize >> 3) - 8);
  v22->TableSize = v32;
  if ( v32 >= 8 )
  {
    v40 = v32 >> 3;
    v61 = *(_DWORD *)(BugCheckParameter1 + 68);
    v57 = 65618;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_68;
  }
  ExpFreeOwnerEntry(v22);
  v33 = 0LL;
  v34 = *(_BYTE *)(BugCheckParameter1 + 26);
  v35 = *(_DWORD *)(BugCheckParameter1 + 64);
  v61 = *(_DWORD *)(BugCheckParameter1 + 68);
  if ( v35 > 1 )
  {
    goto LABEL_59;
  }
  if ( *(_DWORD *)(BugCheckParameter1 + 76) )
  {
    v55 = *(_QWORD **)(BugCheckParameter1 + 40);
    v66[0] = 0LL;
    if ( v55 )
    {
      RtlRemoveEntryCircularList((_QWORD *)(BugCheckParameter1 + 40), v55);
      RtlInsertHeadCircularList((__int64 *)v66, v56);
    }
    v36 = 1;
    --*(_DWORD *)(BugCheckParameter1 + 76);
    *(_BYTE *)(BugCheckParameter1 + 26) = v34 | 0x80;
    goto LABEL_60;
  }
  v36 = *(_DWORD *)(BugCheckParameter1 + 72);
  if ( v36 )
  {
    v66[0] = *(volatile signed __int32 **)(BugCheckParameter1 + 32);
    *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
    *(_DWORD *)(BugCheckParameter1 + 72) = 0;
  }
  else
  {
LABEL_59:
    v36 = 0;
    v66[0] = 0LL;
  }
LABEL_60:
  *(_DWORD *)(BugCheckParameter1 + 64) = v36 + v35 - 1;
  if ( !(v36 + v35 - 1) )
  {
    *(_WORD *)(BugCheckParameter1 + 24) = 0;
  }
  if ( !*(_DWORD *)(BugCheckParameter1 + 76) && !*(_DWORD *)(BugCheckParameter1 + 72) )
  {
    *(_BYTE *)(BugCheckParameter1 + 26) &= 0xF9u;
  }
  v37 = *(unsigned __int8 *)(BugCheckParameter1 + 27);
  if ( v33 )
  {
    *(_QWORD *)(BugCheckParameter1 + 48) = v33;
    *(_DWORD *)(BugCheckParameter1 + 56) = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | 8;
  }
  else
  {
    v23 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExpCommitWakeResourceShared(v38, v66, v39, v37, v23);
  v57 = 65602;
  v40 = 0;
LABEL_68:
  __incgsdword(0x9130u);
  if ( v31 )
  {
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v66[0] = (volatile signed __int32 *)__rdtsc();
    ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
    if ( KeGetCurrentThread()[1].WaitBlock[0].Object )
    {
      v42 = KeGetCurrentThread();
      Group = CurrentPrcb->Group;
      GroupIndex = CurrentPrcb->GroupIndex;
      if ( (*(_DWORD *)(&v42[1].SwapListEntry + 1) & 1) == 0 )
      {
        Object = (signed __int64)v42[1].WaitBlock[0].Object;
        v44 = EtwpEthreadSyncTrackingSequence;
        if ( !Object )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v46 = Pool2;
          if ( !Pool2 )
          {
            return;
          }
          Pool2[2] = BugCheckParameter1;
          *(_QWORD *)((char *)Pool2 + 28) = 0x10000LL;
          *((_DWORD *)Pool2 + 10) = v44;
          Object = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&v42[1].WaitBlock[0].Object,
                     (signed __int64)Pool2,
                     0LL);
          if ( !Object )
          {
LABEL_90:
            if ( *((_DWORD *)v46 + 8) )
            {
              ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
              v50 = v40 + 1;
              if ( *((_DWORD *)v46 + 9) < v50 )
              {
                *((_DWORD *)v46 + 9) = v50;
              }
              if ( v57 != 65602 )
              {
                *((_DWORD *)v46 + 8) = 2;
                return;
              }
              v51 = v46[1];
              if ( v51 > 2 && *((_WORD *)v46 + 12) == Group && *((_BYTE *)v46 + 26) == GroupIndex )
              {
                v52 = (char *)v66[0] - v51;
              }
              else
              {
                v52 = 0LL;
              }
              if ( *v46 <= 1uLL
                || (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                  + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
                 % EtwpExecutiveResourceContentionSampleRate )
              {
                v53 = *((_DWORD *)v46 + 11);
                v54 = v61;
                if ( (v61 <= v53 || (v61 - v53) % EtwpExecutiveResourceContentionSampleRate)
                  && (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                    + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
                   % EtwpExecutiveResourceReleaseSampleRate )
                {
                  goto LABEL_99;
                }
              }
              else
              {
                v54 = v61;
              }
              DWORD2(v65) = 65602;
              *(_QWORD *)&v65 = BugCheckParameter1;
              *(_QWORD *)&v63 = v46[1];
              DWORD2(v64) = *((_DWORD *)v46 + 9);
              *((_QWORD *)&v63 + 1) = v52;
              *(_QWORD *)&v64 = *v46;
              HIDWORD(v65) = v54 - *((_DWORD *)v46 + 11);
              v66[1] = (volatile signed __int32 *)48;
              HIDWORD(v64) = KeGetCurrentThread()[1].CurrentRunTime;
              v66[0] = (volatile signed __int32 *)&v63;
              EtwTraceKernelEvent((__int64)v66, 1u, 0x20020000u, 1323, 0x1601802u);
            }
LABEL_99:
            *((_DWORD *)v46 + 7) = 0;
            return;
          }
          ExFreePoolWithTag(Pool2, 0);
        }
        v47 = 0LL;
        for ( i = 0; i < 8; ++i )
        {
          v49 = *(_DWORD *)(Object + 28);
          if ( v49 == 0x10000 && *(_QWORD *)(Object + 16) == BugCheckParameter1 && *(_DWORD *)(Object + 40) == v44 )
          {
            goto LABEL_88;
          }
          if ( !v47 )
          {
            if ( v49 )
            {
              if ( *(_DWORD *)(Object + 40) < v44 )
              {
                v47 = Object;
                break;
              }
            }
            else
            {
              v47 = Object;
            }
          }
          Object += 64LL;
        }
        Object = v47;
        if ( v47 )
        {
          *(_QWORD *)(v47 + 16) = BugCheckParameter1;
          *(_DWORD *)(v47 + 24) = 0;
          *(_DWORD *)(v47 + 44) = 0;
          *(_QWORD *)(v47 + 28) = 0x10000LL;
          *(_DWORD *)(v47 + 36) = 0;
          *(_QWORD *)v47 = 0LL;
          *(_QWORD *)(v47 + 8) = 0LL;
          *(_DWORD *)(v47 + 40) = v44;
        }
LABEL_88:
        if ( Object )
        {
          v46 = (_QWORD *)Object;
          goto LABEL_90;
        }
      }
    }
  }
}
