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
  int v4; // r10d
  int v5; // r14d
  bool v6; // zf
  unsigned __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rsi
  struct _KTHREAD *CurrentThread; // r15
  __int64 v12; // rax
  unsigned __int64 *v13; // r14
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rsi
  __int64 v17; // r8
  KIRQL v18; // r13
  int v19; // esi
  LONG *v20; // rcx
  __int64 v21; // rdi
  int active; // eax
  __int64 v24; // r8
  __int64 v25; // r14
  ULONG_PTR v26; // rsi
  __int64 v27; // rax
  int v28; // [rsp+20h] [rbp-68h]
  BOOL v29; // [rsp+24h] [rbp-64h]
  __int64 v30; // [rsp+28h] [rbp-60h] BYREF
  __int64 v31[11]; // [rsp+30h] [rbp-58h] BYREF
  int v32; // [rsp+90h] [rbp+8h]
  int v34; // [rsp+A0h] [rbp+18h]
  int v35; // [rsp+A8h] [rbp+20h]

  v3 = **(_QWORD **)(a1 + 80);
  v34 = MiControlAreaRequiresCharge(v3, 0LL);
  v5 = v34;
  if ( !v34 )
  {
    return 3221227019LL;
  }
  v28 = 0;
  v29 = *(_QWORD *)(v3 + 64) != 0LL;
  if ( (((*(_DWORD *)(a1 + 48) & 0x3E0) - 128) & 0xFFFFFFBF) == 0
    && *(_QWORD *)(v3 + 64)
    && (*(_DWORD *)(v3 + 56) & 0x20) == 0 )
  {
    if ( v4 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v3 + 92), 1u);
    }
    else
    {
      _InterlockedAdd((volatile signed __int32 *)(v3 + 92), 0xFFFFFFFF);
    }
    v28 = 1;
  }
  v6 = (*(_DWORD *)(v3 + 56) & 0x400) == 0;
  v7 = 0LL;
  v32 = 0;
  v8 = 0LL;
  v35 = 0;
  v30 = 0LL;
  v31[0] = 0LL;
  if ( v6 )
  {
    v9 = *(unsigned int *)(a1 + 24);
    v10 = *(unsigned __int8 *)(a1 + 32);
    MiLockNestedVad(a1);
    if ( *(_QWORD *)(v3 + 64) && (*(_DWORD *)(v3 + 56) & 0x20) == 0 )
    {
      MiGetProtoPteAddress(a1, v9 | (v10 << 32), 0, &v30);
      v8 = v30;
    }
    else
    {
      v8 = v3 + 128;
    }
    if ( v8 )
    {
      v35 = 1;
    }
    else
    {
      MiUnlockNestedVad(a1);
    }
  }
  if ( *(_QWORD *)(v3 + 64) )
  {
    CurrentThread = 0LL;
    v30 = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v30 = *(_QWORD *)v3;
    v12 = v30;
    --CurrentThread->SpecialApcDisable;
    v13 = (unsigned __int64 *)(v12 + 40);
    v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v12 + 40), 0LL);
    v16 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v13, v14, (struct _KTHREAD *)v13);
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v5 = v34;
  }
  v18 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
  *(__m128i *)(v3 + 40) = _mm_add_epi64(
                            _mm_load_si128((const __m128i *)&_xmm),
                            _mm_loadu_si128((const __m128i *)(v3 + 40)));
  if ( !v8 )
  {
LABEL_17:
    v19 = 0;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v3 + 56) & 0x20) != 0 || !*(_QWORD *)(v3 + 64) )
  {
    if ( a2 )
    {
      LOBYTE(v17) = v18;
      active = MiReferenceActiveSubsection(v8, 4LL, v17);
      goto LABEL_36;
    }
    if ( (*(_DWORD *)(v3 + 56) & 0x20) != 0 )
    {
      if ( v5 != 2 )
      {
        goto LABEL_17;
      }
      v27 = MiDecrementSubsectionViewCount(v8, 12);
    }
    else
    {
      v27 = MiDecrementSubsections(v8, v8, 4);
    }
    v7 = v27;
LABEL_50:
    v19 = v32;
    goto LABEL_18;
  }
  MiGetProtoPteAddress(a1, *(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32), 1, v31);
  v25 = 0LL;
  v26 = v8;
  while ( !a2 )
  {
    v7 += MiDecrementSubsections(v26, v26, 4);
LABEL_48:
    if ( v26 != v31[0] )
    {
      v25 = v26;
      v26 = *(_QWORD *)(v26 + 16);
      if ( v26 )
      {
        continue;
      }
    }
    goto LABEL_50;
  }
  LOBYTE(v24) = v18;
  active = MiReferenceActiveSubsection(v26, 4LL, v24);
  v32 = active;
  if ( active >= 0 )
  {
    goto LABEL_48;
  }
  if ( v25 )
  {
    v7 += MiDecrementSubsections(v8, v25, 4);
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
  if ( v7 )
  {
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v3 + 60) & 0x3FF)), v29, v7);
  }
  if ( !*(_QWORD *)(v3 + 64) )
  {
    v21 = v30;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v21 + 40));
    }
    KeAbPostRelease(v21 + 40);
    v6 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v6 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v35 )
  {
    MiUnlockNestedVad(a1);
  }
  if ( v19 < 0 )
  {
    if ( v28 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 92));
    }
  }
  return (unsigned int)v19;
}
