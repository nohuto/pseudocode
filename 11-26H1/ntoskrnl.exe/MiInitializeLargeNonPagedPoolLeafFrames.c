/*
 * XREFs of MiInitializeLargeNonPagedPoolLeafFrames
 * Callers:
 *     MiLinkPoolCommitChain
 * Callees:
 *     KeYieldProcessorEx
 *     MiSetPfnContainingFrame
 */

__int64 __fastcall MiInitializeLargeNonPagedPoolLeafFrames(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 48 * a2;
  v4 = 48 * a2 - 0x220000000000LL;
  v5 = (*(_QWORD *)((((((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL;
  v7.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v7);
    }
    while ( *(__int64 *)(v4 + 24) < 0 );
  }
  *(_QWORD *)((v2 | 8) - 0x220000000000LL) = a1;
  *(_DWORD *)(v4 + 32) = *(_DWORD *)(v4 + 32) & 0xFFF8FFFF | 0x60000;
  *(_QWORD *)v4 = 0LL;
  MiSetPfnContainingFrame(v4, v5);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
