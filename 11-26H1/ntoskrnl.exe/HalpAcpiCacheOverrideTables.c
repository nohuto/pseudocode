/*
 * XREFs of HalpAcpiCacheOverrideTables
 * Callers:
 *     HalpAcpiTableCacheInit
 * Callees:
 *     HalpAcpiCacheTable
 *     memmove
 */

__int64 __fastcall HalpAcpiCacheOverrideTables(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int a5)
{
  __int64 v9; // rbp
  unsigned int v10; // esi
  __int64 result; // rax

  while ( a5 >= 0x24 )
  {
    v9 = a4[1];
    v10 = (v9 + 31) & 0xFFFFFFF8;
    if ( a3 < v10 || a5 < (unsigned int)v9 )
    {
      break;
    }
    *(_QWORD *)(a2 + 16) = 0LL;
    memmove((void *)(a2 + 24), a4, (unsigned int)v9);
    HalpAcpiCacheTable(a1, a2 + 24);
    result = v10;
    a3 -= v10;
    a2 += v10;
    a5 -= v9;
    a4 = (unsigned int *)((char *)a4 + v9);
  }
  return result;
}
