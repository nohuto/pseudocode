/*
 * XREFs of MiUpControlAreaRefs
 * Callers:
 *     MiAllocateSplitVads
 *     MiDeleteNewlyCreatedPartialVads
 *     MiInsertChildVads
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiControlAreaRequiresCharge
 *     MiDecrementSubsections
 *     MiDecrementSubsectionViewCount
 *     MiGetProtoPteAddress
 *     MiLockNestedVad
 *     MiReferenceActiveSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlockNestedVad
 */

__int64 __fastcall MiUpControlAreaRefs(__int64 a1, int a2)
{
  __int64 v3; // rbx
  struct _KLOCK_ENTRIES *v4; // r9
  int v5; // r10d
  int v6; // r14d
  bool v7; // zf
  unsigned __int64 v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rsi
  struct _KTHREAD *CurrentThread; // r15
  __int64 v13; // rax
  unsigned __int64 *v14; // r14
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rsi
  KIRQL v18; // r13
  int v19; // esi
  LONG *v20; // rcx
  __int64 v21; // rdi
  int active; // eax
  __int64 v24; // r14
  ULONG_PTR v25; // rsi
  __int64 v26; // rax
  int v27; // [rsp+20h] [rbp-68h]
  BOOL v28; // [rsp+24h] [rbp-64h]
  __int64 v29; // [rsp+28h] [rbp-60h] BYREF
  __int64 v30[11]; // [rsp+30h] [rbp-58h] BYREF
  int v31; // [rsp+90h] [rbp+8h]
  int v33; // [rsp+A0h] [rbp+18h]
  int v34; // [rsp+A8h] [rbp+20h]

  v3 = **(_QWORD **)(a1 + 80);
  v33 = MiControlAreaRequiresCharge(v3, 0LL);
  v6 = v33;
  if ( !v33 )
  {
    return 3221227019LL;
  }
  v27 = 0;
  v28 = *(_QWORD *)(v3 + 64) != 0LL;
  if ( (((*(_DWORD *)(a1 + 48) & 0x3E0) - 128) & 0xFFFFFFBF) == 0
    && *(_QWORD *)(v3 + 64)
    && (*(_DWORD *)(v3 + 56) & 0x20) == 0 )
  {
    if ( v5 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v3 + 92), 1u);
    }
    else
    {
      _InterlockedAdd((volatile signed __int32 *)(v3 + 92), 0xFFFFFFFF);
    }
    v27 = 1;
  }
  v7 = (*(_DWORD *)(v3 + 56) & 0x400) == 0;
  v8 = 0LL;
  v31 = 0;
  v9 = 0LL;
  v34 = 0;
  v29 = 0LL;
  v30[0] = 0LL;
  if ( v7 )
  {
    v10 = *(unsigned int *)(a1 + 24);
    v11 = *(unsigned __int8 *)(a1 + 32);
    MiLockNestedVad(a1);
    if ( *(_QWORD *)(v3 + 64) && (*(_DWORD *)(v3 + 56) & 0x20) == 0 )
    {
      MiGetProtoPteAddress(a1, v10 | (v11 << 32), 0, &v29);
      v9 = v29;
    }
    else
    {
      v9 = v3 + 128;
    }
    if ( v9 )
    {
      v34 = 1;
    }
    else
    {
      MiUnlockNestedVad(a1);
    }
  }
  if ( *(_QWORD *)(v3 + 64) )
  {
    CurrentThread = 0LL;
    v29 = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v29 = *(_QWORD *)v3;
    v13 = v29;
    --CurrentThread->SpecialApcDisable;
    v14 = (unsigned __int64 *)(v13 + 40);
    v15 = (AutoBoost *)KeAbPreAcquire(v13 + 40, 0LL, 0LL, v4);
    v17 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v14, v15, (struct _KTHREAD *)v14);
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    v6 = v33;
  }
  v18 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
  *(__m128i *)(v3 + 40) = _mm_add_epi64(
                            _mm_load_si128((const __m128i *)&_xmm),
                            _mm_loadu_si128((const __m128i *)(v3 + 40)));
  if ( !v9 )
  {
LABEL_17:
    v19 = 0;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v3 + 56) & 0x20) != 0 || !*(_QWORD *)(v3 + 64) )
  {
    if ( a2 )
    {
      active = MiReferenceActiveSubsection(v9, 4, v18);
      goto LABEL_36;
    }
    if ( (*(_DWORD *)(v3 + 56) & 0x20) != 0 )
    {
      if ( v6 != 2 )
      {
        goto LABEL_17;
      }
      v26 = MiDecrementSubsectionViewCount(v9, 12);
    }
    else
    {
      v26 = MiDecrementSubsections(v9, v9, 4);
    }
    v8 = v26;
LABEL_50:
    v19 = v31;
    goto LABEL_18;
  }
  MiGetProtoPteAddress(a1, *(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32), 1, v30);
  v24 = 0LL;
  v25 = v9;
  while ( !a2 )
  {
    v8 += MiDecrementSubsections(v25, v25, 4);
LABEL_48:
    if ( v25 != v30[0] )
    {
      v24 = v25;
      v25 = *(_QWORD *)(v25 + 16);
      if ( v25 )
      {
        continue;
      }
    }
    goto LABEL_50;
  }
  active = MiReferenceActiveSubsection(v25, 4, v18);
  v31 = active;
  if ( active >= 0 )
  {
    goto LABEL_48;
  }
  if ( v24 )
  {
    v8 += MiDecrementSubsections(v9, v24, 4);
    goto LABEL_50;
  }
LABEL_36:
  v19 = active;
LABEL_18:
  v20 = (LONG *)(v3 + 72);
  if ( v18 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v20);
  }
  else
  {
    ExReleaseSpinLockExclusive(v20, v18);
  }
  if ( v8 )
  {
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v3 + 60) & 0x3FF)), v28, v8);
  }
  if ( !*(_QWORD *)(v3 + 64) )
  {
    v21 = v29;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v21 + 40));
    }
    KeAbPostRelease(v21 + 40);
    v7 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v7 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v34 )
  {
    MiUnlockNestedVad(a1);
  }
  if ( v19 < 0 )
  {
    if ( v27 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 92));
    }
  }
  return (unsigned int)v19;
}
