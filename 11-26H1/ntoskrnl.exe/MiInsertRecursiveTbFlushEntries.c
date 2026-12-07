/*
 * XREFs of MiInsertRecursiveTbFlushEntries
 * Callers:
 *     MiDeleteNonPagedPoolPte
 *     MiInitializeSystemPageTable
 *     MiTransformValidPteUsingAccessedBit
 *     MiWritePteHighLevel
 * Callees:
 *     MiInsertTbFlushEntry
 */

void __fastcall MiInsertRecursiveTbFlushEntries(__int64 a1, int a2, unsigned __int64 a3)
{
  __int64 v6; // rbp
  int i; // r14d

  if ( a2 >= 0 )
  {
    v6 = 1LL;
    for ( i = 0; i <= a2; ++i )
    {
      a3 = (__int64)(a3 << 25) >> 16;
      MiInsertTbFlushEntry(a1, a3, v6, 0);
      v6 <<= 9;
    }
  }
}
