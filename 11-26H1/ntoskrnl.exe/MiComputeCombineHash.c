/*
 * XREFs of MiComputeCombineHash
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     MiCombinePte
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCombineCandidate
 *     MiGetUltraMapping
 *     MiIsAddressGlobal
 *     MiIsDecayPfn
 *     MiPerformCombineScan
 *     MiUserPdeOrAbove
 */

__int64 __fastcall MiComputeCombineHash(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v3; // r13
  unsigned __int64 v6; // r12
  __int64 v7; // rcx
  const __m128i *v8; // rsi
  __int64 v9; // kr00_8
  unsigned __int64 v10; // r15
  __int64 v11; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned int v13; // ebp
  __int64 v14; // r8
  unsigned __int8 v15; // dl
  unsigned __int8 v16; // cl
  unsigned __int8 v18; // di
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  BOOL v24; // eax
  __int64 v25; // r15
  BOOL v26; // r12d
  __int64 v27; // rdx
  ULONG_PTR v28; // rsi
  __int64 v29; // rbx
  unsigned int v30; // esi
  int v32; // [rsp+70h] [rbp+18h]

  v3 = *(_QWORD **)a1;
  v6 = (((unsigned __int64)MiGetUltraMapping(a1 + 256, 3LL, 1LL, a3 != 0 ? 4 : 0) >> 9) & 0x7FFFFFFFF8LL)
     - 0x98000000000LL;
  v32 = *(_DWORD *)(a1 + 140);
  v7 = 48LL * a2[2];
  v8 = (const __m128i *)(v7 - 0x220000000000LL);
  *(_QWORD *)(a1 + 88) = v6;
  *(_QWORD *)(a1 + 80) = v7 - 0x220000000000LL;
  v9 = v7;
  v10 = v7 / 48;
  if ( v7 / 48 > (unsigned __int64)qword_140E2DB60 && (v10 < qword_140E34B70 || v10 >= qword_140E34B70 + 2048) )
  {
    return 0LL;
  }
  v11 = 48 * v10 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (*(_QWORD *)(v11 + 40) & 0x40000000000000LL) == 0 && !MiIsDecayPfn(v9 / 48) )
  {
    if ( !KiIrqlFlags )
    {
      goto LABEL_20;
    }
    v16 = KeGetCurrentIrql();
    v15 = CurrentIrql;
    goto LABEL_19;
  }
  v13 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v13 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v13);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v11 + 24) < 0 );
  }
  if ( CurrentIrql == 17 )
  {
    return 0LL;
  }
  if ( !(unsigned int)MiCombineCandidate(v3, v32, v8) || (v8[2].m128i_i32[0] & 0xC00000) == 0xC00000 )
  {
    _InterlockedAnd64(&v8[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql >= 2u )
    {
      return 0LL;
    }
    if ( !KiIrqlFlags )
    {
LABEL_20:
      __writecr8(CurrentIrql);
      return 0LL;
    }
    v15 = CurrentIrql;
    v16 = KeGetCurrentIrql();
LABEL_19:
    KiLowerIrqlProcessIrqlFlags(v16, v15);
    goto LABEL_20;
  }
  if ( (v8[2].m128i_i32[0] & 0xC00000) != 0 )
  {
    v19 = 1LL;
    if ( (v8[2].m128i_i32[0] & 0xC00000) == 0x800000 )
    {
      v19 = 25LL;
    }
  }
  else
  {
    v19 = 9LL;
  }
  v20 = ((v10 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v19] & 0xFFF0000000000E7FuLL;
  if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v21 = v20 | 0x121;
  }
  else
  {
    if ( v6 >= 0xFFFFF6FB40000000uLL && v6 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      MiUserPdeOrAbove(v6);
    }
    MiIsAddressGlobal((__int64)(v6 << 25) >> 16);
  }
  v22 = (unsigned __int64)(unsigned __int8)word_140E2DD04 << 8;
  *(_QWORD *)(a1 + 72) = v6;
  *(_QWORD *)(a1 + 64) = v8;
  *(_QWORD *)v6 = (v22 ^ (v21 ^ v22) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  _InterlockedAnd64(&v8[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  v23 = *(_QWORD *)(a1 + 104);
  if ( (v8[2].m128i_i8[2] & 7) == 6 )
  {
    ++*(_QWORD *)(v23 + 16);
  }
  else
  {
    ++*(_QWORD *)(v23 + 24);
  }
  v24 = MiPerformCombineScan(v23, a1 + 16, v14, (__int64)a2);
  v25 = *(_QWORD *)(a1 + 64);
  v26 = v24;
  v27 = (unsigned __int128)((v25 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v28 = (v25 + 0x220000000000LL) / 48;
  if ( v28 > qword_140E2DB60 && (v28 < qword_140E34B70 || v28 >= qword_140E34B70 + 2048) )
  {
    goto LABEL_23;
  }
  v29 = 48 * v28 - 0x220000000000LL;
  v18 = KeGetCurrentIrql();
  if ( v18 != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v27) = 2;
    KiRaiseIrqlProcessIrqlFlags(v18, v27);
  }
  if ( (*(_QWORD *)(v29 + 40) & 0x40000000000000LL) == 0 && !MiIsDecayPfn(v28) )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
    }
    __writecr8(v18);
LABEL_23:
    v18 = 17;
    goto LABEL_24;
  }
  v30 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v30 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v30);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v29 + 24) < 0 );
  }
LABEL_24:
  *(_QWORD *)(a1 + 64) = 0LL;
  **(_QWORD **)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( v18 != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v18 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
      }
      __writecr8(v18);
    }
  }
  if ( !v26 )
  {
    return 0LL;
  }
  *a2 = 0LL;
  return 1LL;
}
