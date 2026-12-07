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
  __int64 v9; // rdx
  __int64 v10; // kr00_8
  unsigned __int64 v11; // r15
  __int64 v12; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned int v14; // ebp
  __int64 v15; // r8
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // cl
  unsigned __int8 v19; // di
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rcx
  BOOL v25; // eax
  __int64 v26; // r15
  BOOL v27; // r12d
  __int64 v28; // rdx
  ULONG_PTR v29; // rsi
  __int64 v30; // rbx
  unsigned int v31; // esi
  unsigned __int64 v32; // rbx
  __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  int v36; // [rsp+70h] [rbp+18h]

  v3 = *(_QWORD **)a1;
  v6 = (((unsigned __int64)MiGetUltraMapping(a1 + 256, 3LL, 1LL, a3 != 0 ? 4 : 0) >> 9) & 0x7FFFFFFFF8LL)
     - 0x98000000000LL;
  v36 = *(_DWORD *)(a1 + 140);
  v7 = 48LL * a2[2];
  v8 = (const __m128i *)(v7 - 0x220000000000LL);
  *(_QWORD *)(a1 + 88) = v6;
  *(_QWORD *)(a1 + 80) = v7 - 0x220000000000LL;
  v9 = (unsigned __int128)(v7 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v10 = v7;
  v11 = v7 / 48;
  if ( v7 / 48 > (unsigned __int64)qword_140E2DB60 && (v11 < qword_140E34B70 || v11 >= qword_140E34B70 + 2048) )
  {
    return 0LL;
  }
  v12 = 48 * v11 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (*(_QWORD *)(v12 + 40) & 0x40000000000000LL) == 0 && !MiIsDecayPfn(v10 / 48, v9) )
  {
    if ( !KiIrqlFlags )
    {
      goto LABEL_20;
    }
    v17 = KeGetCurrentIrql();
    v16 = CurrentIrql;
    goto LABEL_19;
  }
  v14 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v14 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v14);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v12 + 24) < 0 );
  }
  if ( CurrentIrql == 17 )
  {
    return 0LL;
  }
  if ( !(unsigned int)MiCombineCandidate(v3, v36, v8) || (v8[2].m128i_i32[0] & 0xC00000) == 0xC00000 )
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
    v16 = CurrentIrql;
    v17 = KeGetCurrentIrql();
LABEL_19:
    KiLowerIrqlProcessIrqlFlags(v17, v16);
    goto LABEL_20;
  }
  if ( (v8[2].m128i_i32[0] & 0xC00000) != 0 )
  {
    v20 = 1LL;
    if ( (v8[2].m128i_i32[0] & 0xC00000) == 0x800000 )
    {
      v20 = 25LL;
    }
  }
  else
  {
    v20 = 9LL;
  }
  v21 = ((v11 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v20] & 0xFFF0000000000E7FuLL;
  if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v22 = v21 | 0x121;
  }
  else
  {
    v32 = v21 | 0x21;
    if ( v6 >= 0xFFFFF6FB40000000uLL && v6 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      v32 = v21 | 0x8000000000000021uLL;
      if ( v6 != 0xFFFFF6FB7DBEDF68uLL )
      {
        v32 = v21 & 0x7FFFFFFFFFFFFFDELL | 0x21;
      }
      if ( (unsigned int)MiUserPdeOrAbove(v6) )
      {
        v32 |= 4uLL;
      }
    }
    v33 = v32 | 4;
    v34 = (__int64)(v6 << 25) >> 16;
    if ( v34 >= 0x7FFFFFFF0000LL )
    {
      v33 = v32;
    }
    MiIsAddressGlobal(v34, v33);
  }
  v23 = (unsigned __int64)(unsigned __int8)word_140E2DD04 << 8;
  *(_QWORD *)(a1 + 72) = v6;
  *(_QWORD *)(a1 + 64) = v8;
  *(_QWORD *)v6 = (v23 ^ (v22 ^ v23) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  _InterlockedAnd64(&v8[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  v24 = *(_QWORD *)(a1 + 104);
  if ( (v8[2].m128i_i8[2] & 7) == 6 )
  {
    ++*(_QWORD *)(v24 + 16);
  }
  else
  {
    ++*(_QWORD *)(v24 + 24);
  }
  v25 = MiPerformCombineScan(v24, a1 + 16, v15, (__int64)a2);
  v26 = *(_QWORD *)(a1 + 64);
  v27 = v25;
  v28 = (unsigned __int128)((v26 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v29 = (v26 + 0x220000000000LL) / 48;
  if ( v29 > qword_140E2DB60 && (v29 < qword_140E34B70 || v29 >= qword_140E34B70 + 2048) )
  {
    goto LABEL_23;
  }
  v30 = 48 * v29 - 0x220000000000LL;
  v19 = KeGetCurrentIrql();
  if ( v19 != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v28) = 2;
    KiRaiseIrqlProcessIrqlFlags(v19, v28);
  }
  if ( (*(_QWORD *)(v30 + 40) & 0x40000000000000LL) == 0 && !MiIsDecayPfn(v29, v28) )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
    }
    __writecr8(v19);
LABEL_23:
    v19 = 17;
    goto LABEL_24;
  }
  v31 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v31 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v31);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v30 + 24) < 0 );
  }
LABEL_24:
  *(_QWORD *)(a1 + 64) = 0LL;
  **(_QWORD **)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( v19 != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v19 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
      }
      __writecr8(v19);
    }
  }
  if ( !v27 )
  {
    return 0LL;
  }
  *a2 = 0LL;
  return 1LL;
}
