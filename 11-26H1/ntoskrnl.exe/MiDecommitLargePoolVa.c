/*
 * XREFs of MiDecommitLargePoolVa
 * Callers:
 *     MiDeleteNonPagedPoolPte
 * Callees:
 *     MiDecreaseUsedPtes
 *     MiFlushTbList
 *     MiFreeLargePageMemory
 *     MiGetContainingPageTable
 *     MiInsertLargeTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLogPerfMemoryRangeEvent
 *     MiRewritePteWithLockBit
 */

__int64 __fastcall MiDecommitLargePoolVa(__int64 a1, ULONG_PTR a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v7; // rdi
  ULONG_PTR ContainingPageTable; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 result; // rax

  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogPerfMemoryRangeEvent(a1, 0LL, 0xAuLL, a3);
  }
  v7 = (*(_QWORD *)a2 >> 12) & 0xFFFFFFFFFFLL;
  *(_QWORD *)(48 * v7 - 0x220000000000LL) = 0LL;
  ContainingPageTable = MiGetContainingPageTable(a2);
  MiLockAndDecrementShareCount(48 * ContainingPageTable - 0x220000000000LL, 2);
  MiRewritePteWithLockBit(&unk_140E37800, 0LL, a2, *(_QWORD *)&RtlpInterceptorRoutines);
  MiDecreaseUsedPtes(v9, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
  MiInsertLargeTbFlushEntry(a4, 1, a2);
  MiFlushTbList(a4);
  v10 = 0LL;
  do
  {
    if ( MiPageSizes[v10] == a3 )
    {
      break;
    }
    v10 = (unsigned int)(v10 + 1);
  }
  while ( (unsigned int)v10 < 3 );
  result = MiFreeLargePageMemory(v7, v10, 20);
  _InterlockedAdd64(&qword_140E36A48, -a3);
  return result;
}
