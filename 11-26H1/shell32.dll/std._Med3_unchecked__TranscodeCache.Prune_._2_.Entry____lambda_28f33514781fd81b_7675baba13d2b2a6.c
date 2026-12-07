/*
 * XREFs of std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator()
 */

__int64 __fastcall std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  __int64 v6; // rcx
  __int128 v7; // xmm2
  __int128 v8; // xmm3
  __int128 v9; // xmm4
  __int128 v10; // xmm5
  __int128 v11; // xmm6
  __int128 v12; // xmm7
  __int128 v13; // xmm8
  __int128 v14; // xmm9
  __int128 v15; // xmm10
  __int128 v16; // xmm11
  __int64 result; // rax
  __int64 v18; // rcx
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  __int128 v21; // xmm4
  __int128 v22; // xmm5
  __int128 v23; // xmm6
  __int128 v24; // xmm7
  __int128 v25; // xmm8
  __int128 v26; // xmm9
  __int128 v27; // xmm10
  __int128 v28; // xmm11
  __int64 v29; // rcx
  __int128 v30; // xmm2
  __int128 v31; // xmm3
  __int128 v32; // xmm4
  __int128 v33; // xmm5
  __int128 v34; // xmm6
  __int128 v35; // xmm7
  __int128 v36; // xmm8
  __int128 v37; // xmm9
  __int128 v38; // xmm10
  __int128 v39; // xmm11

  if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                          a1,
                          (const FILETIME *)a2,
                          (const FILETIME *)a1) )
  {
    v6 = *((_QWORD *)a2 + 20);
    v7 = *a2;
    v8 = a2[1];
    v9 = a2[2];
    v10 = a2[3];
    v11 = a2[4];
    v12 = a2[5];
    v13 = a2[6];
    v14 = a2[7];
    v15 = a2[8];
    v16 = a2[9];
    *a2 = *(_OWORD *)a1;
    a2[1] = *(_OWORD *)(a1 + 16);
    a2[2] = *(_OWORD *)(a1 + 32);
    a2[3] = *(_OWORD *)(a1 + 48);
    a2[4] = *(_OWORD *)(a1 + 64);
    a2[5] = *(_OWORD *)(a1 + 80);
    a2[6] = *(_OWORD *)(a1 + 96);
    a2[7] = *(_OWORD *)(a1 + 112);
    a2[8] = *(_OWORD *)(a1 + 128);
    a2[9] = *(_OWORD *)(a1 + 144);
    *((_QWORD *)a2 + 20) = *(_QWORD *)(a1 + 160);
    *(_OWORD *)a1 = v7;
    *(_OWORD *)(a1 + 16) = v8;
    *(_OWORD *)(a1 + 32) = v9;
    *(_OWORD *)(a1 + 48) = v10;
    *(_OWORD *)(a1 + 64) = v11;
    *(_OWORD *)(a1 + 80) = v12;
    *(_OWORD *)(a1 + 96) = v13;
    *(_OWORD *)(a1 + 112) = v14;
    *(_OWORD *)(a1 + 128) = v15;
    *(_OWORD *)(a1 + 144) = v16;
    *(_QWORD *)(a1 + 160) = v6;
  }
  result = lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(v6, (const FILETIME *)a3, (const FILETIME *)a2);
  if ( (_BYTE)result )
  {
    v18 = *((_QWORD *)a3 + 20);
    v19 = *a3;
    v20 = a3[1];
    v21 = a3[2];
    v22 = a3[3];
    v23 = a3[4];
    v24 = a3[5];
    v25 = a3[6];
    v26 = a3[7];
    v27 = a3[8];
    v28 = a3[9];
    *a3 = *a2;
    a3[1] = a2[1];
    a3[2] = a2[2];
    a3[3] = a2[3];
    a3[4] = a2[4];
    a3[5] = a2[5];
    a3[6] = a2[6];
    a3[7] = a2[7];
    a3[8] = a2[8];
    a3[9] = a2[9];
    *((_QWORD *)a3 + 20) = *((_QWORD *)a2 + 20);
    *a2 = v19;
    a2[1] = v20;
    a2[2] = v21;
    a2[3] = v22;
    a2[4] = v23;
    a2[5] = v24;
    a2[6] = v25;
    a2[7] = v26;
    a2[8] = v27;
    a2[9] = v28;
    *((_QWORD *)a2 + 20) = v18;
    result = lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(v18, (const FILETIME *)a2, (const FILETIME *)a1);
    if ( (_BYTE)result )
    {
      v29 = *((_QWORD *)a2 + 20);
      v30 = *a2;
      v31 = a2[1];
      v32 = a2[2];
      v33 = a2[3];
      v34 = a2[4];
      v35 = a2[5];
      v36 = a2[6];
      v37 = a2[7];
      v38 = a2[8];
      v39 = a2[9];
      *a2 = *(_OWORD *)a1;
      a2[1] = *(_OWORD *)(a1 + 16);
      a2[2] = *(_OWORD *)(a1 + 32);
      a2[3] = *(_OWORD *)(a1 + 48);
      a2[4] = *(_OWORD *)(a1 + 64);
      a2[5] = *(_OWORD *)(a1 + 80);
      a2[6] = *(_OWORD *)(a1 + 96);
      a2[7] = *(_OWORD *)(a1 + 112);
      a2[8] = *(_OWORD *)(a1 + 128);
      a2[9] = *(_OWORD *)(a1 + 144);
      result = *(_QWORD *)(a1 + 160);
      *((_QWORD *)a2 + 20) = result;
      *(_OWORD *)a1 = v30;
      *(_OWORD *)(a1 + 16) = v31;
      *(_OWORD *)(a1 + 32) = v32;
      *(_OWORD *)(a1 + 48) = v33;
      *(_OWORD *)(a1 + 64) = v34;
      *(_OWORD *)(a1 + 80) = v35;
      *(_OWORD *)(a1 + 96) = v36;
      *(_OWORD *)(a1 + 112) = v37;
      *(_OWORD *)(a1 + 128) = v38;
      *(_OWORD *)(a1 + 144) = v39;
      *(_QWORD *)(a1 + 160) = v29;
    }
  }
  return result;
}
