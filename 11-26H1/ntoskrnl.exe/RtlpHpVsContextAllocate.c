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
  _RTL_BALANCED_NODE *Min; // r8
  __int64 v16; // rax
  int v17; // r8d
  _BYTE *v18; // rdi
  __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r8
  int v22; // ecx
  unsigned __int64 v23; // r8
  unsigned int v24; // eax
  __int64 v25; // rcx
  struct _KTHREAD *v26; // rcx
  bool v27; // zf
  __int64 v28; // rbx
  unsigned __int64 v29; // r8
  __int64 v30; // rdx
  struct _KTHREAD *v31; // rcx
  AutoBoost *v32; // rax
  AutoBoost *v33; // rdi
  _OWORD *v34; // rsi
  unsigned int v35; // ecx
  unsigned int v36; // ebx
  __int64 v37; // r14
  unsigned int v38; // ebx
  __int16 v39; // ax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v42; // rax
  _RTL_BALANCED_NODE *Root; // rcx
  struct _KTHREAD *v44; // rax
  AutoBoost *v45; // rax
  AutoBoost *v46; // rbx
  ULONG_PTR v47; // rax
  int v48; // [rsp+30h] [rbp-78h]
  __int64 v49; // [rsp+34h] [rbp-74h]
  __int64 v50; // [rsp+40h] [rbp-68h]
  __int64 v51; // [rsp+50h] [rbp-58h]
  __int128 v52; // [rsp+58h] [rbp-50h] BYREF
  __int64 v53; // [rsp+68h] [rbp-40h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]

  v5 = *(_BYTE *)(a1 + 4) & 1;
  v6 = a3 + 2;
  if ( a2 == a3 )
  {
    v6 = a3;
  }
  v7 = 0;
  v48 = 0;
  v49 = v5 + ((unsigned int)(v6 + 15) >> 4);
  HIWORD(v49) = v5 + ((unsigned int)(v6 + 15) >> 4) + 1;
  v8 = HIDWORD(v49);
  LOBYTE(v50) = 0;
  v52 = 0LL;
  v53 = 0LL;
  v51 = (unsigned __int8)(*(_BYTE *)(a1 + 2) & KeGetCurrentThread()[1].SchedulerApcFill3[45]);
  v9 = *(unsigned __int16 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)a1 << 6) + 4 * v51);
  v10 = (_RTL_RB_TREE *)((v9 << 6) + a1);
  v11 = (v9 << 6) | 8;
  v12 = (struct _KTHREAD *)(v11 + a1);
  if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
  {
    p_LockNV = (LONG *)*((_QWORD *)&v52 + 1);
    goto LABEL_11;
  }
  p_LockNV = (LONG *)(v11 + a1);
  *((_QWORD *)&v52 + 1) = v11 + a1;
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
    LOBYTE(v50) = CurrentIrql;
    v53 = CurrentIrql;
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
    v42 = KeAbPreAcquire(v12, 0LL);
    if ( !_interlockedbittestandset64(&v12->Header.Lock, 0LL) )
    {
      if ( v42 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *(_BYTE *)(v42 + 33) |= 2u;
        }
        else
        {
          *(_BYTE *)(v42 + 10) = 1;
        }
      }
      goto LABEL_10;
    }
    if ( v42 )
    {
      KeAbPostReleaseEx(v12, v42);
    }
    KeLeaveGuardedRegion();
  }
  p_LockNV = 0LL;
  v48 = 1;
  v27 = (*(_BYTE *)(a1 + 5) & 1) == 0;
  *((_QWORD *)&v52 + 1) = 0LL;
  if ( !v27 )
  {
LABEL_10:
    v8 = HIDWORD(v49);
    goto LABEL_11;
  }
  v27 = *(_BYTE *)(a1 + 3) == 0;
  p_LockNV = &v12->Header.LockNV;
  *((_QWORD *)&v52 + 1) = v12;
  if ( !v27 )
  {
    v50 = ExAcquireSpinLockExclusive(&v12->Header.LockNV);
    v53 = v50;
    goto LABEL_10;
  }
  v44 = KeGetCurrentThread();
  --v44->SpecialApcDisable;
  v45 = (AutoBoost *)KeAbPreAcquire(v12, 0LL);
  v46 = v45;
  if ( _interlockedbittestandset64(&v12->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v12, v45, v12);
  }
  if ( !v46 )
  {
    goto LABEL_10;
  }
  v8 = HIDWORD(v49);
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    *((_BYTE *)v46 + 33) |= 2u;
  }
  else
  {
    *((_BYTE *)v46 + 10) = 1;
  }
LABEL_11:
  while ( 1 )
  {
    Min = v10[1].Min;
    if ( ((unsigned __int8)Min & 1) != 0 )
    {
      Root = v10[1].Root;
      v16 = Root ? (unsigned __int64)Root ^ (unsigned __int64)&v10[1] : 0LL;
    }
    else
    {
      v16 = (__int64)v10[1].Root;
    }
    v17 = (unsigned __int8)Min & 1;
    v18 = 0LL;
    while ( v16 )
    {
      v19 = RtlpHpHeapGlobals ^ (v16 - 8) ^ *(_QWORD *)(v16 - 8);
      if ( v8 < (unsigned int)v19 )
      {
        v25 = *(_QWORD *)v16;
        v18 = (_BYTE *)v16;
      }
      else
      {
        if ( v8 <= (unsigned int)v19 )
        {
          v18 = (_BYTE *)v16;
          goto LABEL_18;
        }
        v25 = *(_QWORD *)(v16 + 8);
      }
      if ( v17 && v25 )
      {
        v16 ^= v25;
      }
      else
      {
        v16 = v25;
      }
    }
    if ( v18 )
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
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v50);
        }
        __writecr8((unsigned __int8)v50);
      }
      else
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)p_LockNV, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)p_LockNV);
        }
        KeAbPostRelease((ULONG_PTR)p_LockNV);
        v26 = KeGetCurrentThread();
        v27 = v26->SpecialApcDisable++ == -1;
        if ( v27 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v26->ApcState.ApcListHead[0].Flink != &v26->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      p_LockNV = 0LL;
      *((_QWORD *)&v52 + 1) = 0LL;
    }
    v28 = RtlpHpVsSubsegmentCreate(a1, (int)v49 + 1);
    if ( !v28 )
    {
      goto LABEL_58;
    }
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      v27 = *(_BYTE *)(a1 + 3) == 0;
      p_LockNV = &v12->Header.LockNV;
      *((_QWORD *)&v52 + 1) = v12;
      if ( v27 )
      {
        v31 = KeGetCurrentThread();
        --v31->SpecialApcDisable;
        v32 = (AutoBoost *)KeAbPreAcquire(v12, 0LL);
        v33 = v32;
        if ( _interlockedbittestandset64(&v12->Header.Lock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v12, v32, v12);
        }
        if ( v33 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            *((_BYTE *)v33 + 33) |= 2u;
          }
          else
          {
            *((_BYTE *)v33 + 10) = 1;
          }
        }
      }
      else
      {
        v50 = ExAcquireSpinLockExclusive(&v12->Header.LockNV);
        v53 = v50;
      }
    }
    v29 = (unsigned __int64)&v10[2];
    *(_WORD *)(v28 + 34) = v9;
    v30 = (unsigned __int64)v10[2].Min ^ (unsigned __int64)&v10[2];
    if ( (_RTL_RB_TREE *)(*(_QWORD *)v30 ^ v30) != &v10[2] )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v28 = v29 ^ v28;
    *(_QWORD *)(v28 + 8) = v28 ^ v30;
    *(_QWORD *)v30 = v28 ^ v30;
    v10[2].Min = (_RTL_BALANCED_NODE *)(v29 ^ v28);
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((v28 + 80) & 0xFFF) != 0 )
    {
      v47 = RtlpHpVsChunkAlignSplit(v29 ^ v28, v28, v28 + 48);
      if ( v47 )
      {
        RtlpHpVsFreeChunkInsert(a1, v10, v28, v47);
      }
    }
    RtlpHpVsFreeChunkInsert(a1, v10, v28, v28 + 48);
    v8 = HIDWORD(v49);
  }
LABEL_18:
  v20 = (unsigned __int64)(v18 - 8);
  if ( (unsigned __int8)((RtlpHpHeapGlobals ^ (unsigned __int64)(v18 - 8) ^ *((_QWORD *)v18 - 1)) >> 48) )
  {
    v22 = (unsigned __int8)(v20 ^ RtlpHpHeapGlobals ^ *v18);
LABEL_77:
    v21 = (unsigned __int64)(v18 - 8);
    goto LABEL_23;
  }
  if ( !(unsigned __int16)((RtlpHpHeapGlobals ^ v20 ^ *(_QWORD *)v20) >> 32) )
  {
    v22 = 0;
    goto LABEL_77;
  }
  v21 = v20 - 16LL * (unsigned __int16)((RtlpHpHeapGlobals ^ v20 ^ *(_QWORD *)v20) >> 32);
  if ( (unsigned __int8)((RtlpHpHeapGlobals ^ v21 ^ *(_QWORD *)v21) >> 48) )
  {
    v22 = (unsigned __int8)(v21 ^ RtlpHpHeapGlobals ^ *(_BYTE *)(v21 + 8));
  }
  else if ( (unsigned __int16)((RtlpHpHeapGlobals ^ v21 ^ *(_QWORD *)v21) >> 32) )
  {
    v21 -= 16LL * (unsigned __int16)((RtlpHpHeapGlobals ^ v21 ^ *(_QWORD *)v21) >> 32);
    v22 = (unsigned __int8)(v21 ^ RtlpHpHeapGlobals ^ *(_BYTE *)(v21 + 8));
  }
  else
  {
    v22 = 0;
  }
LABEL_23:
  v23 = (v21 - (unsigned int)(v22 << 12)) & 0xFFFFFFFFFFFFF000uLL;
  if ( ((*(_WORD *)(v23 + 32) ^ 0x2BED) & 0x7FFF) != (*(_WORD *)(v23 + 36) & 0x7FFF) )
  {
    RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v23, (__int64)(v18 - 8), 0LL, 0LL);
    if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
    {
LABEL_58:
      v34 = 0LL;
      goto LABEL_74;
    }
LABEL_57:
    RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), (__int64)&v52);
    goto LABEL_58;
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((unsigned __int64)(v18 + 24) & 0xFFF) != 0 )
  {
    v24 = v49;
  }
  else
  {
    v24 = v49 + 1;
  }
  if ( !(unsigned int)RtlpHpVsChunkSplit(
                        (unsigned __int8 *)a1,
                        (__int64)v10,
                        v23,
                        (ULONG_PTR)(v18 - 8),
                        v24,
                        (__int64)&v52) )
  {
    if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
    {
      goto LABEL_58;
    }
    goto LABEL_57;
  }
  v34 = v18 + 8;
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), (__int64)&v52);
  }
  v35 = 16 * (((unsigned int)RtlpHpHeapGlobals ^ (unsigned int)v20 ^ *(_DWORD *)v20) >> 16);
  v36 = v35 - 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((unsigned __int64)(v18 + 24) & 0xFFF) == 0 )
  {
    v34 = v18 + 24;
    v36 = v35 - 32;
  }
  v37 = v36;
  if ( (a4 & 2) != 0 )
  {
    RtlHeapZero(v34, v36);
  }
  if ( a2 < v36 )
  {
    *(_DWORD *)v18 |= 0x100u;
    v38 = v36 - a2;
    *((_BYTE *)v34 + v37 - 1) = 0;
    v39 = *(_WORD *)((char *)v34 + v37 - 2);
    if ( v38 == 1 )
    {
      *(_WORD *)((char *)v34 + v37 - 2) = v39 | 0x8000;
    }
    else
    {
      *(_WORD *)((char *)v34 + v37 - 2) = v39 ^ (v39 ^ v38) & 0x1FFF;
    }
  }
LABEL_74:
  if ( v48 && (unsigned int)*(unsigned __int8 *)(a1 + 2) + 1 > 1 )
  {
    RtlpHpVsContextHandleContention((volatile signed __int8 *)a1, (unsigned __int8)v51);
  }
  return v34;
}
