/*
 * XREFs of std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     __security_check_cookie
 *     std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___
 */

__int64 __fastcall std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int64 v16; // [rsp+20h] [rbp-79h]
  _OWORD v17[10]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v18; // [rsp+D0h] [rbp+37h]

  result = 0xCF3CF3CF3CF3CF3DuLL * ((a2 - a1) >> 3);
  if ( result >= 2 )
  {
    v4 = *(_QWORD *)(a2 - 8);
    v5 = a2 - 168;
    v18 = v4;
    LOBYTE(v16) = a3;
    v6 = *(_OWORD *)(v5 + 16);
    v17[0] = *(_OWORD *)v5;
    v7 = *(_OWORD *)(v5 + 32);
    v17[1] = v6;
    v8 = *(_OWORD *)(v5 + 48);
    v17[2] = v7;
    v9 = *(_OWORD *)(v5 + 64);
    v17[3] = v8;
    v10 = *(_OWORD *)(v5 + 80);
    v17[4] = v9;
    v11 = *(_OWORD *)(v5 + 96);
    v17[5] = v10;
    v12 = *(_OWORD *)(v5 + 112);
    v17[6] = v11;
    v13 = *(_OWORD *)(v5 + 128);
    v17[7] = v12;
    v14 = *(_OWORD *)(v5 + 144);
    v17[8] = v13;
    v15 = *(_OWORD *)a1;
    v17[9] = v14;
    *(_OWORD *)v5 = v15;
    *(_OWORD *)(v5 + 16) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(v5 + 32) = *(_OWORD *)(a1 + 32);
    *(_OWORD *)(v5 + 48) = *(_OWORD *)(a1 + 48);
    *(_OWORD *)(v5 + 64) = *(_OWORD *)(a1 + 64);
    *(_OWORD *)(v5 + 80) = *(_OWORD *)(a1 + 80);
    *(_OWORD *)(v5 + 96) = *(_OWORD *)(a1 + 96);
    *(_OWORD *)(v5 + 112) = *(_OWORD *)(a1 + 112);
    *(_OWORD *)(v5 + 128) = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(v5 + 144) = *(_OWORD *)(a1 + 144);
    *(_QWORD *)(v5 + 160) = *(_QWORD *)(a1 + 160);
    return std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
             a1,
             0LL,
             0xCF3CF3CF3CF3CF3DuLL * ((v5 - a1) >> 3),
             (__int64)v17,
             v16);
  }
  return result;
}
