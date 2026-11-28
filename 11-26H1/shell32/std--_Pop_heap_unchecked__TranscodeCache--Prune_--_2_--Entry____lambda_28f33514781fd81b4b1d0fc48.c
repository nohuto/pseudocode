/*
 * XREFs of std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180514518
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x1805147B8 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180514350 (std--_Pop_heap_hole_by_index__TranscodeCache--Prune_--_2_--Entry____TranscodeCache--Prune_--_2_-.c)
 */

__int64 __fastcall std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  _OWORD v15[10]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v16; // [rsp+D0h] [rbp+37h]

  result = 0xCF3CF3CF3CF3CF3DuLL * ((a2 - a1) >> 3);
  if ( result >= 2 )
  {
    v3 = *(_QWORD *)(a2 - 8);
    v4 = a2 - 168;
    v16 = v3;
    v5 = *(_OWORD *)(v4 + 16);
    v15[0] = *(_OWORD *)v4;
    v6 = *(_OWORD *)(v4 + 32);
    v15[1] = v5;
    v7 = *(_OWORD *)(v4 + 48);
    v15[2] = v6;
    v8 = *(_OWORD *)(v4 + 64);
    v15[3] = v7;
    v9 = *(_OWORD *)(v4 + 80);
    v15[4] = v8;
    v10 = *(_OWORD *)(v4 + 96);
    v15[5] = v9;
    v11 = *(_OWORD *)(v4 + 112);
    v15[6] = v10;
    v12 = *(_OWORD *)(v4 + 128);
    v15[7] = v11;
    v13 = *(_OWORD *)(v4 + 144);
    v15[8] = v12;
    v14 = *(_OWORD *)a1;
    v15[9] = v13;
    *(_OWORD *)v4 = v14;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(v4 + 32) = *(_OWORD *)(a1 + 32);
    *(_OWORD *)(v4 + 48) = *(_OWORD *)(a1 + 48);
    *(_OWORD *)(v4 + 64) = *(_OWORD *)(a1 + 64);
    *(_OWORD *)(v4 + 80) = *(_OWORD *)(a1 + 80);
    *(_OWORD *)(v4 + 96) = *(_OWORD *)(a1 + 96);
    *(_OWORD *)(v4 + 112) = *(_OWORD *)(a1 + 112);
    *(_OWORD *)(v4 + 128) = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(v4 + 144) = *(_OWORD *)(a1 + 144);
    *(_QWORD *)(v4 + 160) = *(_QWORD *)(a1 + 160);
    return std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
             a1,
             0LL,
             0xCF3CF3CF3CF3CF3DuLL * ((v4 - a1) >> 3),
             (__int64)v15);
  }
  return result;
}
