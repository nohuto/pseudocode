/*
 * XREFs of std::_Partition_by_pivot_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator()
 */

_QWORD *__fastcall std::_Partition_by_pivot_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        unsigned __int64 a2,
        __int128 *a3,
        unsigned __int64 a4)
{
  __int128 *v5; // rbx
  __int128 *v7; // rdi
  unsigned __int64 v8; // rsi
  __int128 *v9; // rsi
  FILETIME *v10; // rbp
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  __int128 v13; // xmm4
  __int128 v14; // xmm5
  __int128 v15; // xmm6
  __int128 v16; // xmm7
  __int128 v17; // xmm8
  __int128 v18; // xmm9
  __int128 v19; // xmm10
  __int128 v20; // xmm11
  FILETIME *v21; // rax
  FILETIME *v22; // r13
  bool v23; // zf
  unsigned __int64 v24; // r14
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int128 v27; // xmm4
  __int128 v28; // xmm5
  __int128 v29; // xmm6
  __int128 v30; // xmm7
  __int128 v31; // xmm8
  __int128 v32; // xmm9
  __int128 v33; // xmm10
  __int128 v34; // xmm11
  __int64 v35; // rcx
  __int128 v36; // xmm2
  __int128 v37; // xmm3
  __int128 v38; // xmm4
  __int128 v39; // xmm5
  __int128 v40; // xmm6
  __int128 v41; // xmm7
  __int128 v42; // xmm8
  __int128 v43; // xmm9
  __int128 v44; // xmm10
  __int128 v45; // xmm11
  __int128 v46; // xmm2
  __int128 v47; // xmm3
  __int128 v48; // xmm4
  __int128 v49; // xmm5
  __int128 v50; // xmm6
  __int128 v51; // xmm7
  __int128 v52; // xmm8
  __int128 v53; // xmm9
  __int128 v54; // xmm10
  __int128 v55; // xmm11
  FILETIME v56; // rcx
  __int128 v57; // xmm2
  __int128 v58; // xmm3
  __int128 v59; // xmm4
  __int128 v60; // xmm5
  __int128 v61; // xmm6
  __int128 v62; // xmm7
  __int128 v63; // xmm8
  __int128 v64; // xmm9
  __int128 v65; // xmm10
  __int128 v66; // xmm11
  __int128 v67; // xmm2
  __int128 v68; // xmm3
  __int128 v69; // xmm4
  __int128 v70; // xmm5
  __int128 v71; // xmm6
  __int128 v72; // xmm7
  __int128 v73; // xmm8
  __int128 v74; // xmm9
  __int128 v75; // xmm10
  __int128 v76; // xmm11
  __int128 v77; // xmm2
  __int128 v78; // xmm3
  __int128 v79; // xmm4
  __int128 v80; // xmm5
  __int128 v81; // xmm6
  __int128 v82; // xmm7
  __int128 v83; // xmm8
  __int128 v84; // xmm9
  __int128 v85; // xmm10
  __int128 v86; // xmm11
  _QWORD *result; // rax
  FILETIME *v88; // [rsp+20h] [rbp-A8h]
  _QWORD *v89; // [rsp+28h] [rbp-A0h]

  v5 = a3;
  v7 = (__int128 *)((char *)a3 + 168);
  v89 = (_QWORD *)a1;
  if ( a2 < (unsigned __int64)a3 )
  {
    do
    {
      v8 = (unsigned __int64)v5 - 168;
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              a1,
                              (const FILETIME *)v5 - 21,
                              (const FILETIME *)v5) )
      {
        break;
      }
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              a1,
                              (const FILETIME *)v5,
                              (const FILETIME *)v5 - 21) )
      {
        break;
      }
      v5 = (__int128 *)((char *)v5 - 168);
    }
    while ( a2 < v8 );
  }
  while ( (unsigned __int64)v7 < a4
       && !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              a1,
                              (const FILETIME *)v7,
                              (const FILETIME *)v5)
       && !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              a1,
                              (const FILETIME *)v5,
                              (const FILETIME *)v7) )
  {
    v7 = (__int128 *)((char *)v7 + 168);
  }
  v9 = v7;
  v10 = (FILETIME *)v5;
  while ( 2 )
  {
    while ( (unsigned __int64)v9 < a4 )
    {
      if ( !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                               a1,
                               (const FILETIME *)v5,
                               (const FILETIME *)v9) )
      {
        if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                                a1,
                                (const FILETIME *)v9,
                                (const FILETIME *)v5) )
        {
          break;
        }
        if ( v7 != v9 )
        {
          a1 = *((_QWORD *)v7 + 20);
          v11 = *v7;
          v12 = v7[1];
          v13 = v7[2];
          v14 = v7[3];
          v15 = v7[4];
          v16 = v7[5];
          v17 = v7[6];
          v18 = v7[7];
          v19 = v7[8];
          v20 = v7[9];
          *v7 = *v9;
          v7[1] = v9[1];
          v7[2] = v9[2];
          v7[3] = v9[3];
          v7[4] = v9[4];
          v7[5] = v9[5];
          v7[6] = v9[6];
          v7[7] = v9[7];
          v7[8] = v9[8];
          v7[9] = v9[9];
          *((_QWORD *)v7 + 20) = *((_QWORD *)v9 + 20);
          *v9 = v11;
          v9[1] = v12;
          v9[2] = v13;
          v9[3] = v14;
          v9[4] = v15;
          v9[5] = v16;
          v9[6] = v17;
          v9[7] = v18;
          v9[8] = v19;
          v9[9] = v20;
          *((_QWORD *)v9 + 20) = a1;
        }
        v7 = (__int128 *)((char *)v7 + 168);
      }
LABEL_16:
      v9 = (__int128 *)((char *)v9 + 168);
    }
    v21 = v10;
    v22 = (FILETIME *)v5;
    v88 = v10;
    v23 = v10 == (FILETIME *)a2;
    if ( (unsigned __int64)v10 <= a2 )
    {
      goto LABEL_27;
    }
    while ( 1 )
    {
      v24 = (unsigned __int64)&v10[-21];
      if ( !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(a1, v10 - 21, (const FILETIME *)v5) )
      {
        break;
      }
LABEL_23:
      v21 = v10 - 21;
      v10 -= 21;
      v88 = (FILETIME *)v24;
      v22 = (FILETIME *)v5;
      if ( a2 >= v24 )
      {
        goto LABEL_26;
      }
    }
    if ( !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(a1, (const FILETIME *)v5, v10 - 21) )
    {
      v5 = (__int128 *)((char *)v5 - 168);
      if ( v10 != v22 )
      {
        a1 = *((_QWORD *)v5 + 20);
        v25 = *v5;
        v26 = v5[1];
        v27 = v5[2];
        v28 = v5[3];
        v29 = v5[4];
        v30 = v5[5];
        v31 = v5[6];
        v32 = v5[7];
        v33 = v5[8];
        v34 = v5[9];
        *v5 = *(_OWORD *)v24;
        v5[1] = *(_OWORD *)(v24 + 16);
        v5[2] = *(_OWORD *)(v24 + 32);
        v5[3] = *(_OWORD *)(v24 + 48);
        v5[4] = *(_OWORD *)(v24 + 64);
        v5[5] = *(_OWORD *)(v24 + 80);
        v5[6] = *(_OWORD *)(v24 + 96);
        v5[7] = *(_OWORD *)(v24 + 112);
        v5[8] = *(_OWORD *)(v24 + 128);
        v5[9] = *(_OWORD *)(v24 + 144);
        *((_QWORD *)v5 + 20) = *(_QWORD *)(v24 + 160);
        *(_OWORD *)v24 = v25;
        *(_OWORD *)(v24 + 16) = v26;
        *(_OWORD *)(v24 + 32) = v27;
        *(_OWORD *)(v24 + 48) = v28;
        *(_OWORD *)(v24 + 64) = v29;
        *(_OWORD *)(v24 + 80) = v30;
        *(_OWORD *)(v24 + 96) = v31;
        *(_OWORD *)(v24 + 112) = v32;
        *(_OWORD *)(v24 + 128) = v33;
        *(_OWORD *)(v24 + 144) = v34;
        *(_QWORD *)(v24 + 160) = a1;
      }
      goto LABEL_23;
    }
    v21 = v88;
LABEL_26:
    v23 = v10 == (FILETIME *)a2;
LABEL_27:
    if ( !v23 )
    {
      v10 -= 21;
      if ( v9 != (__int128 *)a4 )
      {
        a1 = *((_QWORD *)v9 + 20);
        v77 = *v9;
        v78 = v9[1];
        v79 = v9[2];
        v80 = v9[3];
        v81 = v9[4];
        v82 = v9[5];
        v83 = v9[6];
        v84 = v9[7];
        v85 = v9[8];
        v86 = v9[9];
        *v9 = *(_OWORD *)&v10->dwLowDateTime;
        v9[1] = *(_OWORD *)&v10[2].dwLowDateTime;
        v9[2] = *(_OWORD *)&v10[4].dwLowDateTime;
        v9[3] = *(_OWORD *)&v10[6].dwLowDateTime;
        v9[4] = *(_OWORD *)&v10[8].dwLowDateTime;
        v9[5] = *(_OWORD *)&v10[10].dwLowDateTime;
        v9[6] = *(_OWORD *)&v10[12].dwLowDateTime;
        v9[7] = *(_OWORD *)&v10[14].dwLowDateTime;
        v9[8] = *(_OWORD *)&v10[16].dwLowDateTime;
        v9[9] = *(_OWORD *)&v10[18].dwLowDateTime;
        *((FILETIME *)v9 + 20) = v10[20];
        *(_OWORD *)&v10->dwLowDateTime = v77;
        *(_OWORD *)&v10[2].dwLowDateTime = v78;
        *(_OWORD *)&v10[4].dwLowDateTime = v79;
        *(_OWORD *)&v10[6].dwLowDateTime = v80;
        *(_OWORD *)&v10[8].dwLowDateTime = v81;
        *(_OWORD *)&v10[10].dwLowDateTime = v82;
        *(_OWORD *)&v10[12].dwLowDateTime = v83;
        *(_OWORD *)&v10[14].dwLowDateTime = v84;
        *(_OWORD *)&v10[16].dwLowDateTime = v85;
        *(_OWORD *)&v10[18].dwLowDateTime = v86;
        v10[20] = (FILETIME)a1;
        goto LABEL_16;
      }
      v5 = (__int128 *)((char *)v5 - 168);
      if ( v22 != v21 )
      {
        v56 = v10[20];
        v57 = *(_OWORD *)&v10->dwLowDateTime;
        v58 = *(_OWORD *)&v10[2].dwLowDateTime;
        v59 = *(_OWORD *)&v10[4].dwLowDateTime;
        v60 = *(_OWORD *)&v10[6].dwLowDateTime;
        v61 = *(_OWORD *)&v10[8].dwLowDateTime;
        v62 = *(_OWORD *)&v10[10].dwLowDateTime;
        v63 = *(_OWORD *)&v10[12].dwLowDateTime;
        v64 = *(_OWORD *)&v10[14].dwLowDateTime;
        v65 = *(_OWORD *)&v10[16].dwLowDateTime;
        v66 = *(_OWORD *)&v10[18].dwLowDateTime;
        *(_OWORD *)&v10->dwLowDateTime = *v5;
        *(_OWORD *)&v10[2].dwLowDateTime = v5[1];
        *(_OWORD *)&v10[4].dwLowDateTime = v5[2];
        *(_OWORD *)&v10[6].dwLowDateTime = v5[3];
        *(_OWORD *)&v10[8].dwLowDateTime = v5[4];
        *(_OWORD *)&v10[10].dwLowDateTime = v5[5];
        *(_OWORD *)&v10[12].dwLowDateTime = v5[6];
        *(_OWORD *)&v10[14].dwLowDateTime = v5[7];
        *(_OWORD *)&v10[16].dwLowDateTime = v5[8];
        *(_OWORD *)&v10[18].dwLowDateTime = v5[9];
        v10[20] = (FILETIME)v5[10];
        *v5 = v57;
        v5[1] = v58;
        v5[2] = v59;
        v5[3] = v60;
        v5[4] = v61;
        v5[5] = v62;
        v5[6] = v63;
        v5[7] = v64;
        v5[8] = v65;
        v5[9] = v66;
        *((FILETIME *)v5 + 20) = v56;
      }
      v67 = *v5;
      a1 = *((_QWORD *)v5 + 20);
      v7 = (__int128 *)((char *)v7 - 168);
      v68 = v5[1];
      v69 = v5[2];
      v70 = v5[3];
      v71 = v5[4];
      v72 = v5[5];
      v73 = v5[6];
      v74 = v5[7];
      v75 = v5[8];
      v76 = v5[9];
      *v5 = *v7;
      v5[1] = v7[1];
      v5[2] = v7[2];
      v5[3] = v7[3];
      v5[4] = v7[4];
      v5[5] = v7[5];
      v5[6] = v7[6];
      v5[7] = v7[7];
      v5[8] = v7[8];
      v5[9] = v7[9];
      *((_QWORD *)v5 + 20) = *((_QWORD *)v7 + 20);
      *v7 = v67;
      v7[1] = v68;
      v7[2] = v69;
      v7[3] = v70;
      v7[4] = v71;
      v7[5] = v72;
      v7[6] = v73;
      v7[7] = v74;
      v7[8] = v75;
      v7[9] = v76;
      *((_QWORD *)v7 + 20) = a1;
      continue;
    }
    break;
  }
  if ( v9 != (__int128 *)a4 )
  {
    if ( v7 != v9 )
    {
      v35 = *((_QWORD *)v5 + 20);
      v36 = *v5;
      v37 = v5[1];
      v38 = v5[2];
      v39 = v5[3];
      v40 = v5[4];
      v41 = v5[5];
      v42 = v5[6];
      v43 = v5[7];
      v44 = v5[8];
      v45 = v5[9];
      *v5 = *v7;
      v5[1] = v7[1];
      v5[2] = v7[2];
      v5[3] = v7[3];
      v5[4] = v7[4];
      v5[5] = v7[5];
      v5[6] = v7[6];
      v5[7] = v7[7];
      v5[8] = v7[8];
      v5[9] = v7[9];
      *((_QWORD *)v5 + 20) = *((_QWORD *)v7 + 20);
      *v7 = v36;
      v7[1] = v37;
      v7[2] = v38;
      v7[3] = v39;
      v7[4] = v40;
      v7[5] = v41;
      v7[6] = v42;
      v7[7] = v43;
      v7[8] = v44;
      v7[9] = v45;
      *((_QWORD *)v7 + 20) = v35;
    }
    a1 = *((_QWORD *)v5 + 20);
    v7 = (__int128 *)((char *)v7 + 168);
    v46 = *v5;
    v47 = v5[1];
    v48 = v5[2];
    v49 = v5[3];
    v50 = v5[4];
    v51 = v5[5];
    v52 = v5[6];
    v53 = v5[7];
    v54 = v5[8];
    v55 = v5[9];
    *v5 = *v9;
    v5[1] = v9[1];
    v5[2] = v9[2];
    v5[3] = v9[3];
    v5[4] = v9[4];
    v5[5] = v9[5];
    v5[6] = v9[6];
    v5[7] = v9[7];
    v5[8] = v9[8];
    v5[9] = v9[9];
    *((_QWORD *)v5 + 20) = *((_QWORD *)v9 + 20);
    v5 = (__int128 *)((char *)v5 + 168);
    *v9 = v46;
    v9[1] = v47;
    v9[2] = v48;
    v9[3] = v49;
    v9[4] = v50;
    v9[5] = v51;
    v9[6] = v52;
    v9[7] = v53;
    v9[8] = v54;
    v9[9] = v55;
    *((_QWORD *)v9 + 20) = a1;
    goto LABEL_16;
  }
  result = v89;
  *v89 = v5;
  v89[1] = v7;
  return result;
}
