/*
 * XREFs of MiTradeIsolatedThreadStackPage
 * Callers:
 *     MiSwapStackPage
 * Callees:
 *     KeTryToFreezeThreadStack
 *     KeYieldProcessorEx
 *     KiReleaseThreadStateLock
 *     MiClearPfnReuseFields
 *     MiCopyKstack
 *     MiMapPageInHyperSpaceWorker
 *     MiSwitchKstackPages
 *     MiUnmapPageInHyperSpaceWorker
 */

__int64 __fastcall MiTradeIsolatedThreadStackPage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  const __m128i *v7; // rsi
  __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  _KSCHEDULING_GROUP_POLICY v15; // [rsp+98h] [rbp+20h] BYREF

  v11 = 0LL;
  if ( !KeTryToFreezeThreadStack(a1, &v11) )
  {
    return 0LL;
  }
  v7 = (const __m128i *)(48 * a3 - 0x220000000000LL);
  v8 = 48 * a2 - 0x220000000000LL;
  v9 = MiMapPageInHyperSpaceWorker(a2, 0LL, 0x80000000);
  MiCopyKstack(v8, (__int64)v7, ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1);
  MiUnmapPageInHyperSpaceWorker(v9, 0x11u, 0x80000000);
  v15.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v15);
    }
    while ( *(__int64 *)(v8 + 24) < 0 );
  }
  MiSwitchKstackPages(v8, v7);
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiClearPfnReuseFields((__int64)v7);
  v10 = v7[1].m128i_i64[1];
  v12[0] = 0LL;
  v14 = 0LL;
  v7[1].m128i_i64[1] = v10 & 0xC000000000000000uLL;
  v7[2].m128i_i32[0] &= 0xFFFF0000;
  v12[1] = v11;
  v13 = 0LL;
  KiReleaseThreadStateLock(v11, (__int64)v12);
  result = 1LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
