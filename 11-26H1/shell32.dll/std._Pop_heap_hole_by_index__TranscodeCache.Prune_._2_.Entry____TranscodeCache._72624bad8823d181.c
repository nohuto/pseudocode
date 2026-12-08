/*
 * XREFs of std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator()
 *     std::_Push_heap_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___
 */

__int64 __fastcall std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 i; // r14
  __int64 v12; // rcx

  v6 = (a3 - 1) >> 1;
  v8 = a2;
  v9 = a1;
  for ( i = a2; i < v6; *(_QWORD *)(a1 + v9 + 160) = *(_QWORD *)(168 * i + v9 + 160) )
  {
    i = ((unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                            a1,
                            (const FILETIME *)(336 * i + v9 + 336),
                            (const FILETIME *)(336 * i + v9 + 168)) ^ 1u)
      + ((2 * i) | 1);
    a1 = 168 * v8;
    v8 = i;
    *(_OWORD *)(a1 + v9) = *(_OWORD *)(168 * i + v9);
    *(_OWORD *)(a1 + v9 + 16) = *(_OWORD *)(168 * i + v9 + 16);
    *(_OWORD *)(a1 + v9 + 32) = *(_OWORD *)(168 * i + v9 + 32);
    *(_OWORD *)(a1 + v9 + 48) = *(_OWORD *)(168 * i + v9 + 48);
    *(_OWORD *)(a1 + v9 + 64) = *(_OWORD *)(168 * i + v9 + 64);
    *(_OWORD *)(a1 + v9 + 80) = *(_OWORD *)(168 * i + v9 + 80);
    *(_OWORD *)(a1 + v9 + 96) = *(_OWORD *)(168 * i + v9 + 96);
    *(_OWORD *)(a1 + v9 + 112) = *(_OWORD *)(168 * i + v9 + 112);
    *(_OWORD *)(a1 + v9 + 128) = *(_OWORD *)(168 * i + v9 + 128);
    *(_OWORD *)(a1 + v9 + 144) = *(_OWORD *)(168 * i + v9 + 144);
  }
  if ( i == v6 && (a3 & 1) == 0 )
  {
    v12 = 168 * v8;
    v8 = a3 - 1;
    *(_OWORD *)(v12 + v9) = *(_OWORD *)(168 * a3 + v9 - 168);
    *(_OWORD *)(v12 + v9 + 16) = *(_OWORD *)(168 * a3 + v9 - 152);
    *(_OWORD *)(v12 + v9 + 32) = *(_OWORD *)(168 * a3 + v9 - 136);
    *(_OWORD *)(v12 + v9 + 48) = *(_OWORD *)(168 * a3 + v9 - 120);
    *(_OWORD *)(v12 + v9 + 64) = *(_OWORD *)(168 * a3 + v9 - 104);
    *(_OWORD *)(v12 + v9 + 80) = *(_OWORD *)(168 * a3 + v9 - 88);
    *(_OWORD *)(v12 + v9 + 96) = *(_OWORD *)(168 * a3 + v9 - 72);
    *(_OWORD *)(v12 + v9 + 112) = *(_OWORD *)(168 * a3 + v9 - 56);
    *(_OWORD *)(v12 + v9 + 128) = *(_OWORD *)(168 * a3 + v9 - 40);
    *(_OWORD *)(v12 + v9 + 144) = *(_OWORD *)(168 * a3 + v9 - 24);
    *(_QWORD *)(v12 + v9 + 160) = *(_QWORD *)(168 * a3 + v9 - 8);
  }
  return std::_Push_heap_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
           v9,
           v8,
           a2,
           a4);
}
