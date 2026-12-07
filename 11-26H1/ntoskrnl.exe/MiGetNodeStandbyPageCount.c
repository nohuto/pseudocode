/*
 * XREFs of MiGetNodeStandbyPageCount
 * Callers:
 *     MiCheckZeroFreeRebalance
 *     MiFreeZeroPagesNeeded
 *     MiRebuildLargePage
 *     MiRebuildLargePages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetNodeStandbyPageCount(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v3; // r9
  __int64 *v4; // rax
  int v5; // edx
  __int64 v6; // rcx

  v3 = 0LL;
  v4 = (__int64 *)(704 * (a3 + 80LL * a2) + *(_QWORD *)(a1 + 16) + 4176LL);
  v5 = 8;
  do
  {
    v6 = *v4;
    v4 += 11;
    v3 += v6;
    --v5;
  }
  while ( v5 );
  return v3;
}
