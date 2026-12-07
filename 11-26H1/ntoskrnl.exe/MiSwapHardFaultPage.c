/*
 * XREFs of MiSwapHardFaultPage
 * Callers:
 *     MiHardFaultPageRelease
 *     MiSoftFaultClusterTradePageFinish
 * Callees:
 *     KeYieldProcessorEx
 *     MiCopyPfnEntryEx
 *     MiPfnReferenceCountIsZero
 *     MiReadPteShadow
 *     MiRemoveLockedPageCharge
 *     MiSanitizeShadowPxe
 *     MiSetPfnIdentity
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

__int64 __fastcall MiSwapHardFaultPage(__int64 *a1, const __m128i *a2, __int64 a3)
{
  __int64 PteShadow; // rcx
  unsigned __int64 updated; // rax
  unsigned __int64 *v8; // r10
  unsigned __int64 v9; // r11
  int v10; // edx
  __int64 result; // rax
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  PteShadow = *a1;
  if ( (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)a1, PteShadow);
  }
  updated = MiUpdateTransitionPteFrame(PteShadow, (a3 + 0x220000000000LL) / 48);
  v12 = updated;
  v10 = 0;
  if ( (unsigned __int64)v8 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v8 <= v9 )
  {
    v10 = MiSanitizeShadowPxe(v9, (__int64)&v12);
    updated = v12;
  }
  *v8 = updated;
  if ( v10 )
  {
    MiWritePteShadow((__int64)v8, updated);
  }
  LODWORD(v12) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v12);
    }
    while ( *(__int64 *)(a3 + 24) < 0 );
  }
  MiCopyPfnEntryEx(a3, a2, 0);
  if ( (((unsigned __int64)a2[2].m128i_i64[1] >> 60) & 7) == 3 )
  {
    MiSetPfnIdentity(a3, 3u);
  }
  *(_QWORD *)(a3 + 24) &= 0xC000000000000000uLL;
  a2[1].m128i_i64[1] |= 0x4000000000000000uLL;
  if ( (a2[1].m128i_i32[0] & 8LL) != 0 )
  {
    a2[1].m128i_i64[0] &= ~8uLL;
  }
  if ( (a2[1].m128i_i32[0] & 4LL) != 0 )
  {
    a2[1].m128i_i64[0] &= ~4uLL;
  }
  if ( (unsigned int)MiRemoveLockedPageCharge((__int64)a2) )
  {
    MiPfnReferenceCountIsZero((__int64)a2, (__int64)a2[0x22000000000LL].m128i_i64 / 48);
  }
  else
  {
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(a3 + 32) & 0xFFFF0000 | 1;
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
