/*
 * XREFs of MiMapArbitraryPage
 * Callers:
 *     MiConvertStandbyToProto
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCombineCandidate
 *     MiSafeLockPage
 *     MiUserPdeOrAbove
 */

__int64 __fastcall MiMapArbitraryPage(_QWORD *a1, _QWORD *a2, char a3, int a4, int a5)
{
  const __m128i *v5; // rdi
  unsigned __int64 v7; // r13
  ULONG_PTR v11; // rbx
  unsigned __int8 v12; // al
  unsigned __int64 v13; // rsi
  int v14; // eax
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rax
  __int8 v20; // al

  v5 = (const __m128i *)a2[8];
  v7 = a2[9];
  v11 = (__int64)v5[0x22000000000LL].m128i_i64 / 48;
  v12 = MiSafeLockPage(v11);
  v13 = v12;
  if ( v12 == 17 )
  {
    return 0LL;
  }
  v14 = MiCombineCandidate(a1, a3, v5);
  if ( a4 )
  {
    if ( v14 != a4 )
    {
      goto LABEL_6;
    }
  }
  else if ( !v14 )
  {
    goto LABEL_6;
  }
  if ( a5 && ((v20 = v5[2].m128i_i8[2], (v20 & 6) == 0) || (v20 & 7u) > 3)
    || (v5[2].m128i_i32[0] & 0xC00000) == 0xC00000 )
  {
LABEL_6:
    _InterlockedAnd64(&v5[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v13 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      __writecr8(v13);
    }
    return 0LL;
  }
  if ( (v5[2].m128i_i32[0] & 0xC00000) != 0 )
  {
    v16 = 1LL;
    if ( (v5[2].m128i_i32[0] & 0xC00000) == 0x800000 )
    {
      v16 = 25LL;
    }
  }
  else
  {
    v16 = 9LL;
  }
  v17 = ((v11 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v16] & 0xFFF0000000000E7FuLL;
  if ( v7 < 0xFFFFF68000000000uLL || v7 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v18 = v17 | 0x121;
  }
  else
  {
    v18 = v17 | 0x21;
    if ( v7 >= 0xFFFFF6FB40000000uLL && v7 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      v18 = v17 | 0x8000000000000021uLL;
      if ( v7 != 0xFFFFF6FB7DBEDF68uLL )
      {
        v18 = v17 & 0x7FFFFFFFFFFFFFDELL | 0x21;
      }
      if ( (unsigned int)MiUserPdeOrAbove(v7) )
      {
        v18 |= 4uLL;
      }
    }
    if ( (unsigned __int64)((__int64)(v7 << 25) >> 16) < 0x7FFFFFFF0000LL )
    {
      v18 |= 4uLL;
    }
  }
  v19 = (unsigned __int64)(unsigned __int8)word_140E2DD04 << 8;
  a2[7] = v7;
  a2[6] = v5;
  *(_QWORD *)v7 = (v19 ^ (v18 ^ v19) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  _InterlockedAnd64(&v5[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v13 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
    }
    __writecr8(v13);
  }
  return 1LL;
}
