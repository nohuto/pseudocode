/*
 * XREFs of MiApplyBreakMakeToAwePtes
 * Callers:
 *     <none>
 * Callees:
 *     MiWriteAweClusterPte
 */

__int64 __fastcall MiApplyBreakMakeToAwePtes(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v5; // esi
  __int64 *i; // rdi

  v5 = 0;
  for ( i = (__int64 *)(((__int64)(*a1 << 25) >> 16) + 8 * a2); v5 < a3; i += a1[30] )
  {
    MiWriteAweClusterPte(a1[5], i, *i & 0xFFFFFFFFFFFFFBFEuLL | 1, 5, a1[30]);
    ++v5;
  }
  return 0LL;
}
