/*
 * XREFs of RtlpHpVsContextAllocate
 * Callers:
 *     RtlpAllocateNTHeapInternal
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpMetadataAlloc
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlHeapZero
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextHandleContention
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsSubsegmentCreate
 *     RtlpLogHeapFailure
 */

_OWORD *__fastcall RtlpHpVsContextAllocate(__int64 a1, unsigned int a2, int a3, char a4)
{
  int v5; // r10d
  int v6; // eax
  int v7; // edx
  unsigned int v8; // r9d
  __int64 v9; // r12
  _RTL_RB_TREE *v10; // r13
  __int64 v11; // rax
  struct _KTHREAD *v12; // r14
  LONG *p_LockNV; // rsi
  unsigned __int8 CurrentIrql; // bl
  struct _KLOCK_ENTRIES *v15; // r9
  _RTL_BALANCED_NODE *Min; // r8
  __int64 v17; // rax
  int v18; // r8d
  _BYTE *v19; // rdi
  __int64 v20; // rdx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r8
  int v23; // ecx
  unsigned __int64 v24; // r8
  unsigned int v25; // eax
  __int64 v26; // rcx
  struct _KTHREAD *v27; // rcx
  bool v28; // zf
  __int64 v29; // rbx
  struct _KLOCK_ENTRIES *v30; // r9
  unsigned __int64 v31; // r8
  __int64 v32; // rdx
  struct _KTHREAD *v33; // rcx
  AutoBoost *v34; // rax
  AutoBoost *v35; // rdi
  _OWORD *v36; // rsi
  unsigned int v37; // ecx
  unsigned int v38; // ebx
  __int64 v39; // r14
  unsigned int v40; // ebx
  __int16 v41; // ax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v44; // rax
  _RTL_BALANCED_NODE *Root; // rcx
  struct _KTHREAD *v46; // rax
  AutoBoost *v47; // rax
  AutoBoost *v48; // rbx
  ULONG_PTR v49; // rax
  int v50; // [rsp+30h] [rbp-78h]
  __int64 v51; // [rsp+34h] [rbp-74h]
  __int64 v52; // [rsp+40h] [rbp-68h]
  __int64 v53; // [rsp+50h] [rbp-58h]
  __int128 v54; // [rsp+58h] [rbp-50h] BYREF
  __int64 v55; // [rsp+68h] [rbp-40h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]

  v5 = *(_BYTE *)(a1 + 4) & 1;
  v6 = a3 + 2;
  if ( a2 == a3 )
  {
    v6 = a3;
  }
  v7 = 0;
  v50 = 0;
  v51 = v5 + ((unsigned int)(v6 + 15) >> 4);
  HIWORD(v51) = v5 + ((unsigned int)(v6 + 15) >> 4) + 1;
  v8 = HIDWORD(v51);
  LOBYTE(v52) = 0;
  v54 = 0LL;
  v55 = 0LL;
  v53 = (unsigned __int8)(*(_BYTE *)(a1 + 2) & KeGetCurrentThread()[1].SchedulerApcFill3[45]);
  v9 = *(unsigned __int16 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)a1 << 6) + 4 * v53);
  v10 = (_RTL_RB_TREE *)((v9 << 6) + a1);
  v11 = (v9 << 6) | 8;
  v12 = (struct _KTHREAD *)(v11 + a1);
  if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
  {
    p_LockNV = (LONG *)*((_QWORD *)&v54 + 1);
    goto LABEL_11;
  }
  p_LockNV = (LONG *)(v11 + a1);
  *((_QWORD *)&v54 + 1) = v11 + a1;
  if ( *(_BYTE *)(a1 + 3) )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
    }
    LOBYTE(v52) = CurrentIrql;
    v55 = CurrentIrql;
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(&v12->Header.LockNV) )
    {
      goto LABEL_10;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v44 = KeAbPreAcquire((__int64)v12, 0LL, 1LL, (struct _KLOCK_ENTRIES *)HIDWORD(v51));
    if ( !_interlockedbittestandset64(&v12->Header.Lock, 0LL) )
    {
      if ( v44 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *(_BYTE *)(v44 + 33) |= 2u;
        }
        else
        {
          *(_BYTE *)(v44 + 10) = 1;
        }
      }
      goto LABEL_10;
    }
    if ( v44 )
    {
      KeAbPostReleaseEx(v12, v44);
    }
    KeLeaveGuardedRegion();
  }
  p_LockNV = 0LL;
  v50 = 1;
  v28 = (*(_BYTE *)(a1 + 5) & 1) == 0;
  *((_QWORD *)&v54 + 1) = 0LL;
  if ( !v28 )
  {
LABEL_10:
    v8 = HIDWORD(v51);
    goto LABEL_11;
  }
  v28 = *(_BYTE *)(a1 + 3) == 0;
  p_LockNV = &v12->Header.LockNV;
  *((_QWORD *)&v54 + 1) = v12;
  if ( !v28 )
  {
    v52 = ExAcquireSpinLockExclusive(&v12->Header.LockNV);
    v55 = v52;
    goto LABEL_10;
  }
  v46 = KeGetCurrentThread();
  --v46->SpecialApcDisable;
  v47 = (AutoBoost *)KeAbPreAcquire((__int64)v12, 0LL, 0LL, v15);
  v48 = v47;
  if ( _interlockedbittestandset64(&v12->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v12, v47, v12);
  }
  if ( !v48 )
  {
    goto LABEL_10;
  }
  v8 = HIDWORD(v51);
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    *((_BYTE *)v48 + 33) |= 2u;
  }
  else
  {
    *((_BYTE *)v48 + 10) = 1;
  }
LABEL_11:
  while ( 1 )
  {
    Min = v10[1].Min;
    if ( ((unsigned __int8)Min & 1) != 0 )
    {
      Root = v10[1].Root;
      v17 = Root ? (unsigned __int64)Root ^ (unsigned __int64)&v10[1] : 0LL;
    }
    else
    {
      v17 = (__int64)v10[1].Root;
    }
    v18 = (unsigned __int8)Min & 1;
    v19 = 0LL;
    while ( v17 )
    {
      v20 = RtlpHpHeapGlobals ^ (v17 - 8) ^ *(_QWORD *)(v17 - 8);
      if ( v8 < (unsigned int)v20 )
      {
        v26 = *(_QWORD *)v17;
        v19 = (_BYTE *)v17;
      }
      else
      {
        if ( v8 <= (unsigned int)v20 )
        {
          v19 = (_BYTE *)v17;
          goto LABEL_18;
        }
        v26 = *(_QWORD *)(v17 + 8);
      }
      if ( v18 && v26 )
      {
        v17 ^= v26;
      }
      else
      {
        v17 = v26;
      }
    }
    if ( v19 )
    {
      break;
    }
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      if ( *(_BYTE *)(a1 + 3) )
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          *p_LockNV = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(p_LockNV, retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v52);
        }
        __writecr8((unsigned __int8)v52);
      }
      else
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)p_LockNV, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)p_LockNV);
        }
        KeAbPostRelease((ULONG_PTR)p_LockNV);
        v27 = KeGetCurrentThread();
        v28 = v27->SpecialApcDisable++ == -1;
        if ( v28 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v27->ApcState.ApcListHead[0].Flink != &v27->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      p_LockNV = 0LL;
      *((_QWORD *)&v54 + 1) = 0LL;
    }
    v29 = RtlpHpVsSubsegmentCreate(a1, (int)v51 + 1);
    if ( !v29 )
    {
      goto LABEL_58;
    }
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      v28 = *(_BYTE *)(a1 + 3) == 0;
      p_LockNV = &v12->Header.LockNV;
      *((_QWORD *)&v54 + 1) = v12;
      if ( v28 )
      {
        v33 = KeGetCurrentThread();
        --v33->SpecialApcDisable;
        v34 = (AutoBoost *)KeAbPreAcquire((__int64)v12, 0LL, 0LL, v30);
        v35 = v34;
        if ( _interlockedbittestandset64(&v12->Header.Lock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v12, v34, v12);
        }
        if ( v35 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            *((_BYTE *)v35 + 33) |= 2u;
          }
          else
          {
            *((_BYTE *)v35 + 10) = 1;
          }
        }
      }
      else
      {
        v52 = ExAcquireSpinLockExclusive(&v12->Header.LockNV);
        v55 = v52;
      }
    }
    v31 = (unsigned __int64)&v10[2];
    *(_WORD *)(v29 + 34) = v9;
    v32 = (unsigned __int64)v10[2].Min ^ (unsigned __int64)&v10[2];
    if ( (_RTL_RB_TREE *)(*(_QWORD *)v32 ^ v32) != &v10[2] )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v29 = v31 ^ v29;
    *(_QWORD *)(v29 + 8) = v29 ^ v32;
    *(_QWORD *)v32 = v29 ^ v32;
    v10[2].Min = (_RTL_BALANCED_NODE *)(v31 ^ v29);
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((v29 + 80) & 0xFFF) != 0 )
    {
      v49 = RtlpHpVsChunkAlignSplit(v31 ^ v29, v29, v29 + 48);
      if ( v49 )
      {
        RtlpHpVsFreeChunkInsert(a1, v10, v29, v49);
      }
    }
    RtlpHpVsFreeChunkInsert(a1, v10, v29, v29 + 48);
    v8 = HIDWORD(v51);
  }
LABEL_18:
  v21 = (unsigned __int64)(v19 - 8);
  if ( (unsigned __int8)((RtlpHpHeapGlobals ^ (unsigned __int64)(v19 - 8) ^ *((_QWORD *)v19 - 1)) >> 48) )
  {
    v23 = (unsigned __int8)(v21 ^ RtlpHpHeapGlobals ^ *v19);
LABEL_77:
    v22 = (unsigned __int64)(v19 - 8);
    goto LABEL_23;
  }
  if ( !(unsigned __int16)((RtlpHpHeapGlobals ^ v21 ^ *(_QWORD *)v21) >> 32) )
  {
    v23 = 0;
    goto LABEL_77;
  }
  v22 = v21 - 16LL * (unsigned __int16)((RtlpHpHeapGlobals ^ v21 ^ *(_QWORD *)v21) >> 32);
  if ( (unsigned __int8)((RtlpHpHeapGlobals ^ v22 ^ *(_QWORD *)v22) >> 48) )
  {
    v23 = (unsigned __int8)(v22 ^ RtlpHpHeapGlobals ^ *(_BYTE *)(v22 + 8));
  }
  else if ( (unsigned __int16)((RtlpHpHeapGlobals ^ v22 ^ *(_QWORD *)v22) >> 32) )
  {
    v22 -= 16LL * (unsigned __int16)((RtlpHpHeapGlobals ^ v22 ^ *(_QWORD *)v22) >> 32);
    v23 = (unsigned __int8)(v22 ^ RtlpHpHeapGlobals ^ *(_BYTE *)(v22 + 8));
  }
  else
  {
    v23 = 0;
  }
LABEL_23:
  v24 = (v22 - (unsigned int)(v23 << 12)) & 0xFFFFFFFFFFFFF000uLL;
  if ( ((*(_WORD *)(v24 + 32) ^ 0x2BED) & 0x7FFF) != (*(_WORD *)(v24 + 36) & 0x7FFF) )
  {
    RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v24, (__int64)(v19 - 8), 0LL, 0LL);
    if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
    {
LABEL_58:
      v36 = 0LL;
      goto LABEL_74;
    }
LABEL_57:
    RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), (__int64)&v54);
    goto LABEL_58;
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((unsigned __int64)(v19 + 24) & 0xFFF) != 0 )
  {
    v25 = v51;
  }
  else
  {
    v25 = v51 + 1;
  }
  if ( !(unsigned int)RtlpHpVsChunkSplit(
                        (unsigned __int8 *)a1,
                        (__int64)v10,
                        v24,
                        (ULONG_PTR)(v19 - 8),
                        v25,
                        (__int64)&v54) )
  {
    if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
    {
      goto LABEL_58;
    }
    goto LABEL_57;
  }
  v36 = v19 + 8;
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), (__int64)&v54);
  }
  v37 = 16 * (((unsigned int)RtlpHpHeapGlobals ^ (unsigned int)v21 ^ *(_DWORD *)v21) >> 16);
  v38 = v37 - 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((unsigned __int64)(v19 + 24) & 0xFFF) == 0 )
  {
    v36 = v19 + 24;
    v38 = v37 - 32;
  }
  v39 = v38;
  if ( (a4 & 2) != 0 )
  {
    RtlHeapZero(v36, v38);
  }
  if ( a2 < v38 )
  {
    *(_DWORD *)v19 |= 0x100u;
    v40 = v38 - a2;
    *((_BYTE *)v36 + v39 - 1) = 0;
    v41 = *(_WORD *)((char *)v36 + v39 - 2);
    if ( v40 == 1 )
    {
      *(_WORD *)((char *)v36 + v39 - 2) = v41 | 0x8000;
    }
    else
    {
      *(_WORD *)((char *)v36 + v39 - 2) = v41 ^ (v41 ^ v40) & 0x1FFF;
    }
  }
LABEL_74:
  if ( v50 && (unsigned int)*(unsigned __int8 *)(a1 + 2) + 1 > 1 )
  {
    RtlpHpVsContextHandleContention((volatile signed __int8 *)a1, (unsigned __int8)v53);
  }
  return v36;
}
