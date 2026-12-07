/*
 * XREFs of RtlpHpVsSlotAllocate
 * Callers:
 *     RtlpHpVsContextMultiAlloc
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsSubsegmentCreate
 *     RtlpLogHeapFailure
 */

unsigned __int64 __fastcall RtlpHpVsSlotAllocate(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  struct _KTHREAD *v5; // rdi
  unsigned __int64 *v6; // r13
  unsigned int v7; // r10d
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  int v13; // r8d
  _BYTE *v14; // r9
  __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r8
  int v18; // ecx
  unsigned __int64 v19; // r8
  unsigned __int64 v21; // rcx
  volatile signed __int64 *v22; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  bool v24; // zf
  __int64 v25; // rbx
  char v26; // cl
  __int64 v27; // rdx
  struct _KTHREAD *v28; // rcx
  AutoBoost *v29; // rax
  void *v30; // rdx
  AutoBoost *v31; // rdi
  unsigned __int64 v32; // rdi
  __int64 v33; // rcx
  ULONG_PTR v34; // rax
  unsigned __int64 v35; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v5 = (struct _KTHREAD *)(a2 + 8);
  v6 = (unsigned __int64 *)(a2 + 16);
  v7 = a4;
  v35 = (unsigned __int64)(a2 - a1) >> 6;
  while ( 1 )
  {
    v11 = *(_QWORD *)(a2 + 24);
    v12 = *v6;
    if ( (v11 & 1) != 0 && v12 )
    {
      v12 ^= (unsigned __int64)v6;
    }
    v13 = v11 & 1;
    v14 = 0LL;
    while ( v12 )
    {
      v15 = RtlpHpHeapGlobals ^ (v12 - 8) ^ *(_QWORD *)(v12 - 8);
      if ( v7 < (unsigned int)v15 )
      {
        v21 = *(_QWORD *)v12;
        v14 = (_BYTE *)v12;
      }
      else
      {
        if ( v7 <= (unsigned int)v15 )
        {
          v14 = (_BYTE *)v12;
          goto LABEL_8;
        }
        v21 = *(_QWORD *)(v12 + 8);
      }
      if ( v13 && v21 )
      {
        v12 ^= v21;
      }
      else
      {
        v12 = v21;
      }
    }
    if ( v14 )
    {
      break;
    }
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      v22 = *(volatile signed __int64 **)(a5 + 8);
      if ( *(_BYTE *)(a1 + 3) )
      {
        v32 = *(unsigned __int8 *)(a5 + 16);
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          *(_DWORD *)v22 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v22, retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v32);
        }
        __writecr8(v32);
        v5 = (struct _KTHREAD *)(a2 + 8);
      }
      else
      {
        if ( (_InterlockedExchangeAdd64(v22, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v22);
        }
        KeAbPostRelease((ULONG_PTR)v22);
        CurrentThread = KeGetCurrentThread();
        v24 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v24
          && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      *(_QWORD *)(a5 + 8) = 0LL;
    }
    v25 = RtlpHpVsSubsegmentCreate(a1, a3);
    if ( !v25 )
    {
      return 0LL;
    }
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      v26 = *(_BYTE *)(a1 + 3);
      *(_QWORD *)(a5 + 8) = v5;
      if ( v26 )
      {
        *(_QWORD *)(a5 + 16) = ExAcquireSpinLockExclusive(&v5->Header.LockNV);
      }
      else
      {
        v28 = KeGetCurrentThread();
        --v28->SpecialApcDisable;
        v29 = (AutoBoost *)KeAbPreAcquire(v5, 0LL);
        v31 = v29;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 8), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a2 + 8), v29, (struct _KTHREAD *)(a2 + 8));
        }
        if ( v31 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v31, v30);
          }
          else
          {
            *((_BYTE *)v31 + 10) = 1;
          }
        }
      }
    }
    *(_WORD *)(v25 + 34) = v35;
    v27 = *(_QWORD *)(a2 + 40) ^ (a2 + 32);
    if ( (*(_QWORD *)v27 ^ v27) != a2 + 32 )
    {
      __fastfail(3u);
    }
    v33 = v25 ^ (a2 + 32);
    *(_QWORD *)v25 = v33;
    *(_QWORD *)(v25 + 8) = v25 ^ v27;
    *(_QWORD *)v27 = v25 ^ v27;
    *(_QWORD *)(a2 + 40) = v33;
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((v25 + 80) & 0xFFF) != 0 )
    {
      v34 = RtlpHpVsChunkAlignSplit(v33, v25, v25 + 48);
      if ( v34 )
      {
        RtlpHpVsFreeChunkInsert(a1, (_RTL_RB_TREE *)a2, v25, v34);
      }
    }
    RtlpHpVsFreeChunkInsert(a1, (_RTL_RB_TREE *)a2, v25, v25 + 48);
    v7 = a4;
    v5 = (struct _KTHREAD *)(a2 + 8);
  }
LABEL_8:
  v16 = (unsigned __int64)(v14 - 8);
  if ( (unsigned __int8)(((unsigned __int64)(v14 - 8) ^ RtlpHpHeapGlobals ^ *((_QWORD *)v14 - 1)) >> 48) )
  {
    v18 = (unsigned __int8)(*v14 ^ RtlpHpHeapGlobals ^ v16);
LABEL_54:
    v17 = (unsigned __int64)(v14 - 8);
    goto LABEL_13;
  }
  if ( !(unsigned __int16)((v16 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v16) >> 32) )
  {
    v18 = 0;
    goto LABEL_54;
  }
  v17 = v16 - 16LL * (unsigned __int16)((v16 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v16) >> 32);
  if ( (unsigned __int8)((v17 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v17) >> 48) )
  {
    v18 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v17 + 8) ^ v17);
  }
  else if ( (unsigned __int16)((v17 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v17) >> 32) )
  {
    v17 -= 16LL * (unsigned __int16)((v17 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v17) >> 32);
    v18 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v17 + 8) ^ v17);
  }
  else
  {
    v18 = 0;
  }
LABEL_13:
  v19 = (v17 - (unsigned int)(v18 << 12)) & 0xFFFFFFFFFFFFF000uLL;
  if ( ((*(_WORD *)(v19 + 32) ^ 0x2BED) & 0x7FFF) != (*(_WORD *)(v19 + 36) & 0x7FFF) )
  {
    RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v19, (__int64)(v14 - 8), 0LL, 0LL);
LABEL_18:
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), a5);
    }
    return 0LL;
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((unsigned __int64)(v14 + 24) & 0xFFF) != 0 )
  {
    --a3;
  }
  if ( !(unsigned int)RtlpHpVsChunkSplit((unsigned __int8 *)a1, a2, v19, (ULONG_PTR)(v14 - 8), a3, a5) )
  {
    goto LABEL_18;
  }
  return v16;
}
