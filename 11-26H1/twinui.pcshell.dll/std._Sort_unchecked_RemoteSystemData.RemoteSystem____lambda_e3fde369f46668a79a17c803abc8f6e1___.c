/*
 * XREFs of std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 * Callers:
 *     _lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()
 *     std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 * Callees:
 *     std::_Insertion_sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 *     std::_Make_heap_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 *     std::_Partition_by_median_guess_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 *     std::_Pop_heap_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 *     std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 */

signed __int64 __fastcall std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v8; // r9
  signed __int64 result; // rax
  unsigned __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-10h]

  v4 = a4;
  while ( 1 )
  {
    if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL) <= 1024 )
    {
      return std::_Insertion_sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
               a1,
               a2);
    }
    if ( a3 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
      &v10,
      a1,
      a2,
      a4);
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v8) = v4;
    if ( (__int64)((v10 - a1) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)((a2 - v11) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(v11, a2, a3, v8);
      a2 = v10;
    }
    else
    {
      std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(a1, v10, a3, v8);
      a1 = v11;
    }
  }
  std::_Make_heap_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(a1, a2, v4);
  do
  {
    std::_Pop_heap_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(a1, a2, v4);
    a2 -= 32LL;
    result = (a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL;
  }
  while ( result >= 64 );
  return result;
}
