/*
 * XREFs of MiApplyLazyStampToAwePteBits
 * Callers:
 *     <none>
 * Callees:
 *     MiWriteAweClusterPte
 */

__int64 __fastcall MiApplyLazyStampToAwePteBits(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // rbx
  unsigned int v6; // ebp
  __int64 *i; // r14

  v5 = *(_QWORD *)(a1 + 328);
  v6 = 0;
  for ( i = (__int64 *)(((__int64)(*(_QWORD *)a1 << 25) >> 16) + 8 * a2); v6 < a3; i += *(_QWORD *)(a1 + 240) )
  {
    MiWriteAweClusterPte(*(_QWORD *)(a1 + 40), i, v5, 6, *(_QWORD *)(a1 + 240));
    ++v6;
  }
  *(_DWORD *)(a1 + 16) += *(_DWORD *)(a1 + 240) * a3;
  return 0LL;
}
