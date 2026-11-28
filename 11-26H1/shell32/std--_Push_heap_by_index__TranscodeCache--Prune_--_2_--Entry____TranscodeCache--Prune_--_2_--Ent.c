/*
 * XREFs of std::_Push_heap_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051465C
 * Callers:
 *     std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180514350 (std--_Pop_heap_hole_by_index__TranscodeCache--Prune_--_2_--Entry____TranscodeCache--Prune_--_2_-.c)
 * Callees:
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator() @ 0x18051498C (_lambda_28f33514781fd81b4b1d0fc480de3919_--operator().c)
 */

__int64 __fastcall std::_Push_heap_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 result; // rax

  v6 = a2;
  v7 = a1;
  if ( a3 < a2 )
  {
    do
    {
      v8 = (v6 - 1) >> 1;
      v9 = v7 + 168 * v8;
      if ( !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(a1, v9, a4) )
        break;
      a1 = 168 * v6;
      v6 = (v6 - 1) >> 1;
      *(_OWORD *)(a1 + v7) = *(_OWORD *)v9;
      *(_OWORD *)(a1 + v7 + 16) = *(_OWORD *)(v9 + 16);
      *(_OWORD *)(a1 + v7 + 32) = *(_OWORD *)(v9 + 32);
      *(_OWORD *)(a1 + v7 + 48) = *(_OWORD *)(v9 + 48);
      *(_OWORD *)(a1 + v7 + 64) = *(_OWORD *)(v9 + 64);
      *(_OWORD *)(a1 + v7 + 80) = *(_OWORD *)(v9 + 80);
      *(_OWORD *)(a1 + v7 + 96) = *(_OWORD *)(v9 + 96);
      *(_OWORD *)(a1 + v7 + 112) = *(_OWORD *)(v9 + 112);
      *(_OWORD *)(a1 + v7 + 128) = *(_OWORD *)(v9 + 128);
      *(_OWORD *)(a1 + v7 + 144) = *(_OWORD *)(v9 + 144);
      *(_QWORD *)(a1 + v7 + 160) = *(_QWORD *)(v9 + 160);
    }
    while ( a3 < v8 );
  }
  v10 = 168 * v6;
  *(_OWORD *)(v10 + v7) = *(_OWORD *)a4;
  *(_OWORD *)(v10 + v7 + 16) = *(_OWORD *)(a4 + 16);
  *(_OWORD *)(v10 + v7 + 32) = *(_OWORD *)(a4 + 32);
  *(_OWORD *)(v10 + v7 + 48) = *(_OWORD *)(a4 + 48);
  *(_OWORD *)(v10 + v7 + 64) = *(_OWORD *)(a4 + 64);
  *(_OWORD *)(v10 + v7 + 80) = *(_OWORD *)(a4 + 80);
  *(_OWORD *)(v10 + v7 + 96) = *(_OWORD *)(a4 + 96);
  *(_OWORD *)(v10 + v7 + 112) = *(_OWORD *)(a4 + 112);
  *(_OWORD *)(v10 + v7 + 128) = *(_OWORD *)(a4 + 128);
  *(_OWORD *)(v10 + v7 + 144) = *(_OWORD *)(a4 + 144);
  result = *(_QWORD *)(a4 + 160);
  *(_QWORD *)(v10 + v7 + 160) = result;
  return result;
}
