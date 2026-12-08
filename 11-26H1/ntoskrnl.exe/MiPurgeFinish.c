/*
 * XREFs of MiPurgeFinish
 * Callers:
 *     <none>
 * Callees:
 *     KeYieldProcessorEx
 *     MiInsertPurgedPages
 *     MiReduceShareCount
 *     MiUnlockAllBatchPages
 */

__int64 __fastcall MiPurgeFinish(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  _KSCHEDULING_GROUP_POLICY v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 24);
  MiInsertPurgedPages(a1);
  MiUnlockAllBatchPages(a1, 0LL);
  v7.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v7);
    }
    while ( *(__int64 *)(v3 + 24) < 0 );
  }
  MiReduceShareCount(v3, a3);
  _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return a3;
}
