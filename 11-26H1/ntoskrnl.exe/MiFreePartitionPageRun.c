/*
 * XREFs of MiFreePartitionPageRun
 * Callers:
 *     MiActOnPartitionNodePages
 * Callees:
 *     MiFreeMdlPageRun
 *     MiInsertHugeRangeInPartition
 */

__int64 __fastcall MiFreePartitionPageRun(__int64 a1, ULONG_PTR a2, unsigned __int64 a3, __int16 a4, int a5)
{
  unsigned __int64 v5; // rbx
  __int64 result; // rax
  unsigned __int64 v7; // rdi

  v5 = a2;
  if ( a2 <= qword_140E2DB60 && ((*(_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
  {
    return MiFreeMdlPageRun(a2, a3, a5 != 0, ((a4 & 0x400) != 0) + 6, 0LL);
  }
  result = a3;
  v7 = a3 >> 18;
  if ( a3 >= 0x40000 )
  {
    do
    {
      result = MiInsertHugeRangeInPartition(v5, a5 != 0);
      v5 += 0x40000LL;
      --v7;
    }
    while ( v7 );
  }
  return result;
}
