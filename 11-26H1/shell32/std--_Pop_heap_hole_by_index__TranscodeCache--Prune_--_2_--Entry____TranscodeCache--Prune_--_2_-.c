/*
 * XREFs of std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180514350
 * Callers:
 *     std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180513704 (std--_Make_heap_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc4.c)
 *     std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180514518 (std--_Pop_heap_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc48.c)
 * Callees:
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator() @ 0x18051498C (_lambda_28f33514781fd81b4b1d0fc480de3919_--operator().c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 i; // r14
  __int64 v11; // rcx

  v5 = (a3 - 1) >> 1;
  v7 = a2;
  v8 = a1;
  for ( i = a2; i < v5; *(_QWORD *)(a1 + v8 + 160) = *(_QWORD *)(168 * i + v8 + 160) )
  {
    i = ((unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                            a1,
                            336 * i + v8 + 336,
                            336 * i + v8 + 168) ^ 1u)
      + ((2 * i) | 1);
    a1 = 168 * v7;
    v7 = i;
    *(_OWORD *)(a1 + v8) = *(_OWORD *)(168 * i + v8);
    *(_OWORD *)(a1 + v8 + 16) = *(_OWORD *)(168 * i + v8 + 16);
    *(_OWORD *)(a1 + v8 + 32) = *(_OWORD *)(168 * i + v8 + 32);
    *(_OWORD *)(a1 + v8 + 48) = *(_OWORD *)(168 * i + v8 + 48);
    *(_OWORD *)(a1 + v8 + 64) = *(_OWORD *)(168 * i + v8 + 64);
    *(_OWORD *)(a1 + v8 + 80) = *(_OWORD *)(168 * i + v8 + 80);
    *(_OWORD *)(a1 + v8 + 96) = *(_OWORD *)(168 * i + v8 + 96);
    *(_OWORD *)(a1 + v8 + 112) = *(_OWORD *)(168 * i + v8 + 112);
    *(_OWORD *)(a1 + v8 + 128) = *(_OWORD *)(168 * i + v8 + 128);
    *(_OWORD *)(a1 + v8 + 144) = *(_OWORD *)(168 * i + v8 + 144);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    v11 = 168 * v7;
    v7 = a3 - 1;
    *(_OWORD *)(v11 + v8) = *(_OWORD *)(168 * a3 + v8 - 168);
    *(_OWORD *)(v11 + v8 + 16) = *(_OWORD *)(168 * a3 + v8 - 152);
    *(_OWORD *)(v11 + v8 + 32) = *(_OWORD *)(168 * a3 + v8 - 136);
    *(_OWORD *)(v11 + v8 + 48) = *(_OWORD *)(168 * a3 + v8 - 120);
    *(_OWORD *)(v11 + v8 + 64) = *(_OWORD *)(168 * a3 + v8 - 104);
    *(_OWORD *)(v11 + v8 + 80) = *(_OWORD *)(168 * a3 + v8 - 88);
    *(_OWORD *)(v11 + v8 + 96) = *(_OWORD *)(168 * a3 + v8 - 72);
    *(_OWORD *)(v11 + v8 + 112) = *(_OWORD *)(168 * a3 + v8 - 56);
    *(_OWORD *)(v11 + v8 + 128) = *(_OWORD *)(168 * a3 + v8 - 40);
    *(_OWORD *)(v11 + v8 + 144) = *(_OWORD *)(168 * a3 + v8 - 24);
    *(_QWORD *)(v11 + v8 + 160) = *(_QWORD *)(168 * a3 + v8 - 8);
  }
  return std::_Push_heap_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
           v8,
           v7,
           a2,
           a4);
}
