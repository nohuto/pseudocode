/*
 * XREFs of std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x1805147B8
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x1805147B8 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 *     TranscodeCache::Prune @ 0x180514DDC (TranscodeCache--Prune.c)
 * Callees:
 *     std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x1805133DC (std--_Guess_median_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0.c)
 *     std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051348C (std--_Insertion_sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1.c)
 *     std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180513704 (std--_Make_heap_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc4.c)
 *     std::_Partition_by_pivot_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180513B48 (std--_Partition_by_pivot_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81.c)
 *     std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180514518 (std--_Pop_heap_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc48.c)
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x1805147B8 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 */

char *__fastcall std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        char *a1,
        char *a2,
        __int64 a3,
        char a4)
{
  char *v8; // rdi
  __int64 v9; // r9
  char *result; // rax
  int v11; // [rsp+20h] [rbp-58h]
  char *v12; // [rsp+30h] [rbp-48h] BYREF
  char *v13; // [rsp+38h] [rbp-40h]

  while ( 1 )
  {
    if ( a2 - a1 < 5544 )
      return std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
               a1,
               a2);
    if ( a3 <= 0 )
      break;
    std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)a1,
      (__int64)&a1[168 * (((a2 - a1) / 168) >> 1)],
      (__int64)(a2 - 168));
    LOBYTE(v11) = a4;
    std::_Partition_by_pivot_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      &v12,
      (unsigned __int64)a1,
      (__int128 *)&a1[168 * (((a2 - a1) / 168) >> 1)],
      (unsigned __int64)a2);
    v8 = v13;
    LOBYTE(v9) = a4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xCF3CF3CF3CF3CF3DuLL * ((v12 - a1) >> 3)) >= (__int64)(0xCF3CF3CF3CF3CF3DuLL * ((a2 - v13) >> 3)) )
    {
      std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        v13,
        a2,
        a3,
        v9,
        v11);
      a2 = v12;
    }
    else
    {
      std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        a1,
        v12,
        a3,
        v9,
        v11);
      a1 = v8;
    }
  }
  std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
    (__int64)a1,
    (__int64)a2,
    a4);
  do
  {
    std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)a1,
      (__int64)a2);
    a2 -= 168;
    result = (char *)(a2 - a1);
  }
  while ( a2 - a1 >= 336 );
  return result;
}
