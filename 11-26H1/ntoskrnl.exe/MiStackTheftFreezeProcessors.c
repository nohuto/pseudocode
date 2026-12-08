/*
 * XREFs of MiStackTheftFreezeProcessors
 * Callers:
 *     MiJumpStackTarget
 * Callees:
 *     KeYieldProcessorEx
 *     MiMapPageInHyperSpaceWorker
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteHighLevel
 */

__int64 __fastcall MiStackTheftFreezeProcessors(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  unsigned __int64 v4; // rbp
  _QWORD *v5; // rsi
  _KSCHEDULING_GROUP_POLICY v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1[1];
  v3 = 48 * v1 - 0x220000000000LL;
  v4 = MiMapPageInHyperSpaceWorker(v1, 0LL, 0x80000000);
  a1[2] = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = (_QWORD *)(*(_QWORD *)(48LL * *a1 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL);
  v7.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v7);
    }
    while ( *(__int64 *)(v3 + 24) < 0 );
  }
  MiWritePteHighLevel(
    (ULONG_PTR)v5,
    (unsigned __int64)v5,
    (v1 << 12) ^ (*v5 ^ (v1 << 12)) & 0xFFF0000000000FFFuLL | 0x20,
    84,
    (__int64)a1);
  _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return MiUnmapPageInHyperSpaceWorker(v4, 0x11u, 0x80000000);
}
