/*
 * XREFs of std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180513704
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x1805147B8 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180514350 (std--_Pop_heap_hole_by_index__TranscodeCache--Prune_--_2_--Entry____TranscodeCache--Prune_--_2_-.c)
 */

__int64 __fastcall std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  signed __int64 v6; // rdi
  __int64 i; // r14
  __int64 v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rax
  int v19; // [rsp+20h] [rbp-89h]
  _OWORD v20[10]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+27h]

  result = 0xCF3CF3CF3CF3CF3DuLL;
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((a2 - a1) >> 3);
  for ( i = v6 >> 1;
        i > 0;
        result = std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
                   a1,
                   i,
                   v6,
                   v20,
                   v19) )
  {
    LOBYTE(v19) = a3;
    v8 = 168 * i--;
    v9 = *(_OWORD *)(v8 + a1 - 152);
    v20[0] = *(_OWORD *)(v8 + a1 - 168);
    v10 = *(_OWORD *)(v8 + a1 - 136);
    v20[1] = v9;
    v11 = *(_OWORD *)(v8 + a1 - 120);
    v20[2] = v10;
    v12 = *(_OWORD *)(v8 + a1 - 104);
    v20[3] = v11;
    v13 = *(_OWORD *)(v8 + a1 - 88);
    v20[4] = v12;
    v14 = *(_OWORD *)(v8 + a1 - 72);
    v20[5] = v13;
    v15 = *(_OWORD *)(v8 + a1 - 56);
    v20[6] = v14;
    v16 = *(_OWORD *)(v8 + a1 - 40);
    v20[7] = v15;
    v17 = *(_OWORD *)(v8 + a1 - 24);
    v18 = *(_QWORD *)(v8 + a1 - 8);
    v20[8] = v16;
    v21 = v18;
    v20[9] = v17;
  }
  return result;
}
