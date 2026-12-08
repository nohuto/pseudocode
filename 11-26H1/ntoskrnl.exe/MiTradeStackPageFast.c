/*
 * XREFs of MiTradeStackPageFast
 * Callers:
 *     MiJumpStackTarget
 *     MiSwapStackPage
 * Callees:
 *     KeYieldProcessorEx
 *     MiClearPfnReuseFields
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFlushSingleTbEntry
 *     MiMakeDemandZeroPte
 *     MiSetPfnIdentity
 */

__int64 __fastcall MiTradeStackPageFast(const __m128i *a1, __int64 a2)
{
  unsigned __int64 v2; // rsi
  signed __int64 v5; // rcx
  signed __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // r14
  __int64 v9; // r14
  __int64 v10; // rax
  unsigned __int64 DemandZeroPte; // rax
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1->m128i_i64[1] | 0x8000000000000000uLL;
  v6 = *(_QWORD *)v2;
  if ( (*(_QWORD *)v2 & 0x20) != 0 )
  {
    v6 &= ~0x20uLL;
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    v5 = *(_QWORD *)v2;
    if ( v5 != _InterlockedCompareExchange64((volatile signed __int64 *)v2, v6, v5) )
    {
      return 0LL;
    }
  }
  v8 = (a2 + 0x220000000000LL) / 48;
  MiFlushSingleTbEntry((__int64)(v2 << 25) >> 16, 2, 2);
  v12.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v12);
    }
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  MiCopyPfnEntryEx(a2, a1, 2);
  MiCopyPage((a2 + 0x220000000000LL) / 48, (__int64)a1[0x22000000000LL].m128i_i64 / 48, 68);
  v9 = v8 << 12;
  if ( (MiFlags & 0x8000000) != 0 )
  {
    _mm_lfence();
  }
  if ( v6 != _InterlockedCompareExchange64(
               (volatile signed __int64 *)v2,
               v9 ^ (v6 ^ v9) & 0xFFF0000000000FFFuLL | 0x20,
               v6) )
  {
    *(_DWORD *)(a2 + 32) = *(_DWORD *)(a2 + 32) & 0xFFF8FFFF | 0x50000;
    v10 = *(_QWORD *)(a2 + 16);
    if ( v10 )
    {
      DemandZeroPte = v10 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else
    {
      DemandZeroPte = MiMakeDemandZeroPte(4);
    }
    *(_QWORD *)(a2 + 16) = DemandZeroPte;
    MiSetPfnIdentity(a2, 0);
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  a1[2].m128i_i32[0] = a1[2].m128i_i32[0] & 0xFFF8FFFF | 0x50000;
  MiSetPfnIdentity((__int64)a1, 0);
  MiClearPfnReuseFields((__int64)a1);
  result = 1LL;
  a1[1].m128i_i64[1] &= 0xC000000000000000uLL;
  return result;
}
