/*
 * XREFs of std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     TranscodeCache::Prune
 * Callees:
 *     std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Partition_by_pivot_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 */

FILETIME *__fastcall std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        FILETIME *a1,
        FILETIME *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  FILETIME *v8; // rdi
  __int64 v9; // r9
  FILETIME *result; // rax
  __int64 v11; // [rsp+20h] [rbp-58h]
  FILETIME *v12; // [rsp+30h] [rbp-48h] BYREF
  FILETIME *v13; // [rsp+38h] [rbp-40h]

  v4 = a4;
  while ( 1 )
  {
    if ( (char *)a2 - (char *)a1 < 5544 )
    {
      return std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
               a1,
               a2);
    }
    if ( a3 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)a1,
      (__int128 *)&a1[21 * ((((char *)a2 - (char *)a1) / 168) >> 1)],
      (__int128 *)&a2[-21],
      a4);
    LOBYTE(v11) = v4;
    std::_Partition_by_pivot_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)&v12,
      (unsigned __int64)a1,
      (__int128 *)&a1[21 * ((((char *)a2 - (char *)a1) / 168) >> 1)],
      (unsigned __int64)a2,
      v11);
    v8 = v13;
    LOBYTE(v9) = v4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xCF3CF3CF3CF3CF3DuLL * (v12 - a1)) >= (__int64)(0xCF3CF3CF3CF3CF3DuLL * (a2 - v13)) )
    {
      std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        v13,
        a2,
        a3,
        v9);
      a2 = v12;
    }
    else
    {
      std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        a1,
        v12,
        a3,
        v9);
      a1 = v8;
    }
  }
  std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
    (__int64)a1,
    (__int64)a2,
    v4);
  do
  {
    std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)a1,
      (__int64)a2,
      v4);
    a2 -= 21;
    result = (FILETIME *)((char *)a2 - (char *)a1);
  }
  while ( (char *)a2 - (char *)a1 >= 336 );
  return result;
}
