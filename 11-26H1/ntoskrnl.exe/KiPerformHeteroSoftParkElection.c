/*
 * XREFs of KiPerformHeteroSoftParkElection
 * Callers:
 *     KiPerformSoftParkElection
 * Callees:
 *     __security_check_cookie
 *     KiReduceAffinityToRankListMaximums
 *     memset_0
 */

__int64 __fastcall KiPerformHeteroSoftParkElection(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r11
  int v6; // edi
  __int64 v9; // rsi
  __int64 v10; // r14
  unsigned int i; // r9d
  __int64 v12; // r8
  unsigned __int8 j; // al
  __int64 v14; // r11
  int v15; // r9d
  __int64 v16; // r8
  int v17; // eax
  unsigned __int8 v18; // dl
  int v19; // r10d
  unsigned __int8 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v28; // r12d
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r10
  __int64 v34; // rdx
  __int64 v35; // r15
  __int64 v36; // rsi
  __int64 v37; // r10
  __int64 v38; // r9
  unsigned __int8 v39; // r11
  unsigned __int8 k; // cl
  unsigned __int8 v41; // dl
  __int64 v42; // rsi
  unsigned __int64 v43; // r14
  unsigned __int8 v44; // r10
  unsigned __int8 m; // cl
  unsigned __int8 v46; // r8
  __int64 v47; // r8
  __int64 v48; // rdx
  unsigned __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // r10
  __int64 v53; // r10
  __int64 v54; // r10
  __int64 v55; // r10
  __int64 v56; // r10
  __int64 v57; // r10
  __int64 v58; // r10
  __int64 v59; // r10
  __int64 v60; // r10
  __int64 v61; // r10
  __int64 v62; // r10
  __int64 v63; // r10
  __int64 v64; // r10
  __int64 v65; // r10
  __int64 v66; // r10
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rax
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // rax
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // rax
  int v83; // [rsp+20h] [rbp-E0h]
  int v84; // [rsp+24h] [rbp-DCh]
  int v85; // [rsp+28h] [rbp-D8h]
  __int64 v87; // [rsp+38h] [rbp-C8h]
  __int64 v88; // [rsp+40h] [rbp-C0h]
  __int64 v89; // [rsp+48h] [rbp-B8h]
  _OWORD v92[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v93[64]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = *(_QWORD *)(a1 + 128);
  v6 = *(unsigned __int16 *)(a1 + 136);
  v9 = a2;
  memset(v92, 0, sizeof(v92));
  v10 = a1;
  for ( i = 0; i != 64; ++i )
  {
    if ( _bittest64(&a5, i) )
    {
      v12 = v5 & *(_QWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * v6 + i)] + 36640);
      for ( j = 0; j < 0x40u; ++j )
      {
        if ( _bittest64(&v12, j) )
        {
          ++*((_BYTE *)v92 + j);
        }
      }
    }
  }
  while ( 1 )
  {
    memset_0(v93, 0, sizeof(v93));
    v14 = 0LL;
    v15 = 0;
    v87 = 0LL;
    v85 = 0;
    do
    {
      v16 = 0LL;
      v17 = 2 * v15;
      v84 = 0;
      do
      {
        v18 = *(_BYTE *)(v10 + 185);
        if ( v18 )
        {
          v19 = v17 + v16;
          v20 = 0;
          v83 = v17 + v16;
          v21 = v16 + 2LL * (unsigned int)v15;
          v89 = v21;
          v22 = v9 + (v21 << 6);
          v88 = v22;
          do
          {
            v23 = *(_QWORD *)(v22 + 8LL * v20);
            if ( v23 )
            {
              v28 = KiDynamicHeteroCpuPolicy[v21];
              v29 = *(_QWORD *)(a1 + 192);
              v30 = 3LL * (v20 + v19 * (unsigned int)v18);
              v31 = *(_QWORD *)(v29 + 24LL * (v20 + v19 * (unsigned int)v18) + 16);
              v32 = *(_QWORD *)(v29 + 24LL * (v20 + v19 * (unsigned int)v18) + 8);
              v33 = a4 & v31;
              if ( (a4 & v31) != 0 )
              {
                v34 = v31 & v32;
                v35 = a4 & v34;
                if ( (a4 & v34) != 0 )
                {
                  v36 = a4 & v34 & *(_QWORD *)(v29 + 8 * v30);
                  if ( !v36 )
                  {
                    v36 = a4 & v34;
                  }
                }
                else
                {
                  v35 = a4 & v31;
                  v36 = a4 & v31;
                }
              }
              else
              {
                v33 = *(_QWORD *)(a1 + 128) & a4;
                v35 = v33;
                v36 = v33;
              }
              v37 = a3 & v33;
              if ( v37 )
              {
                if ( KeSoftParkSmtPolicy == 3 )
                {
                  v38 = KiReduceAffinityToRankListMaximums(v37, (__int64)v92);
                }
                else
                {
                  v38 = 0LL;
                  v39 = -1;
                  for ( k = 0; k < 0x40u; ++k )
                  {
                    if ( ((1LL << k) & v37) != 0 )
                    {
                      v41 = *((_BYTE *)v92 + k);
                      if ( v41 == v39 )
                      {
                        v38 |= 1LL << k;
                      }
                      else if ( v41 < v39 )
                      {
                        v39 = *((_BYTE *)v92 + k);
                        v38 = 1LL << k;
                      }
                    }
                  }
                }
                v14 = v87;
              }
              else
              {
                v38 = 0LL;
              }
              v42 = v38 & v36;
              if ( v42 )
              {
                goto LABEL_95;
              }
              v42 = v38;
              if ( (v35 & v38) != 0 )
              {
                if ( v28 == 3 || v28 == 4 )
                {
                  v43 = *(_QWORD *)(a1 + 208) + ((unsigned __int64)v20 << 6);
                }
                else
                {
                  v43 = *(_QWORD *)(a1 + 200) + ((unsigned __int64)v20 << 6);
                }
                v42 = 0LL;
                v44 = 0;
                for ( m = 0; m < 0x40u; ++m )
                {
                  if ( (v35 & (1LL << m) & v38) != 0 )
                  {
                    v46 = *(_BYTE *)(v43 + m);
                    if ( v46 == v44 )
                    {
                      v42 |= 1LL << m;
                    }
                    else if ( v46 > v44 )
                    {
                      v44 = *(_BYTE *)(v43 + m);
                      v42 = 1LL << m;
                    }
                  }
                }
              }
              if ( v42 )
              {
LABEL_95:
                v47 = 0LL;
                v48 = 1LL;
                do
                {
                  if ( (v48 & v42) != 0 )
                  {
                    v93[v47] += v23;
                  }
                  if ( (__ROL8__(v48, 1) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 1)] += v23;
                  }
                  if ( (__ROL8__(v48, 2) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 2)] += v23;
                  }
                  if ( (__ROL8__(v48, 3) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 3)] += v23;
                  }
                  if ( (__ROL8__(v48, 4) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 4)] += v23;
                  }
                  if ( (__ROL8__(v48, 5) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 5)] += v23;
                  }
                  if ( (__ROL8__(v48, 6) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 6)] += v23;
                  }
                  if ( (__ROL8__(v48, 7) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 7)] += v23;
                  }
                  if ( (__ROL8__(v48, 8) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 8)] += v23;
                  }
                  if ( (__ROL8__(v48, 9) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 9)] += v23;
                  }
                  if ( (__ROL8__(v48, 10) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 10)] += v23;
                  }
                  if ( (__ROL8__(v48, 11) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 11)] += v23;
                  }
                  if ( (__ROL8__(v48, 12) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 12)] += v23;
                  }
                  if ( (__ROL8__(v48, 13) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 13)] += v23;
                  }
                  if ( (__ROL8__(v48, 14) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 14)] += v23;
                  }
                  if ( (__ROL8__(v48, 15) & v42) != 0 )
                  {
                    v93[(unsigned int)(v47 + 15)] += v23;
                  }
                  v47 = (unsigned int)(v47 + 16);
                  v48 = __ROL8__(v48, 16);
                }
                while ( (unsigned int)v47 < 0x40 );
                v14 += v23;
                v87 = v14;
              }
              v19 = v83;
              v21 = v89;
              v22 = v88;
            }
            v10 = a1;
            ++v20;
            v18 = *(_BYTE *)(a1 + 185);
          }
          while ( v20 < v18 );
          LODWORD(v16) = v84;
          v15 = v85;
          v9 = a2;
        }
        v16 = (unsigned int)(v16 + 1);
        v17 = 2 * v15;
        v84 = v16;
      }
      while ( (int)v16 < 2 );
      v85 = ++v15;
    }
    while ( v15 < 7 );
    if ( !v14 )
    {
      return 0LL;
    }
    v24 = 0LL;
    v25 = 1LL;
    v26 = 0LL;
    do
    {
      if ( (v25 & a3) != 0 && v93[v26] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)v26);
      }
      if ( (__ROL8__(v25, 1) & a3) != 0 && v93[(unsigned int)(v26 + 1)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 1));
      }
      if ( (__ROL8__(v25, 2) & a3) != 0 && v93[(unsigned int)(v26 + 2)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 2));
      }
      if ( (__ROL8__(v25, 3) & a3) != 0 && v93[(unsigned int)(v26 + 3)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 3));
      }
      if ( (__ROL8__(v25, 4) & a3) != 0 && v93[(unsigned int)(v26 + 4)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 4));
      }
      if ( (__ROL8__(v25, 5) & a3) != 0 && v93[(unsigned int)(v26 + 5)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 5));
      }
      if ( (__ROL8__(v25, 6) & a3) != 0 && v93[(unsigned int)(v26 + 6)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 6));
      }
      if ( (__ROL8__(v25, 7) & a3) != 0 && v93[(unsigned int)(v26 + 7)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 7));
      }
      if ( (__ROL8__(v25, 8) & a3) != 0 && v93[(unsigned int)(v26 + 8)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 8));
      }
      if ( (__ROL8__(v25, 9) & a3) != 0 && v93[(unsigned int)(v26 + 9)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 9));
      }
      if ( (__ROL8__(v25, 10) & a3) != 0 && v93[(unsigned int)(v26 + 10)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 10));
      }
      if ( (__ROL8__(v25, 11) & a3) != 0 && v93[(unsigned int)(v26 + 11)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 11));
      }
      if ( (__ROL8__(v25, 12) & a3) != 0 && v93[(unsigned int)(v26 + 12)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 12));
      }
      if ( (__ROL8__(v25, 13) & a3) != 0 && v93[(unsigned int)(v26 + 13)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 13));
      }
      if ( (__ROL8__(v25, 14) & a3) != 0 && v93[(unsigned int)(v26 + 14)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 14));
      }
      if ( (__ROL8__(v25, 15) & a3) != 0 && v93[(unsigned int)(v26 + 15)] == v14 )
      {
        _bittestandset64(&v24, (unsigned int)(v26 + 15));
      }
      v26 = (unsigned int)(v26 + 16);
      v25 = __ROL8__(v25, 16);
    }
    while ( (unsigned int)v26 < 0x40 );
    if ( v24 )
    {
      return v24;
    }
    v49 = -1LL;
    v50 = 0LL;
    v51 = 1LL;
    do
    {
      if ( (v51 & a3) != 0 )
      {
        v67 = v93[v50];
        if ( v49 > v67 )
        {
          v49 = v93[v50];
          v24 = v51;
        }
        else if ( v49 == v67 )
        {
          _bittestandset64(&v24, (unsigned int)v50);
        }
      }
      v52 = __ROL8__(v51, 1);
      if ( (v52 & a3) != 0 )
      {
        v68 = v93[(unsigned int)(v50 + 1)];
        if ( v49 > v68 )
        {
          v49 = v93[(unsigned int)(v50 + 1)];
          v24 = v52;
        }
        else if ( v49 == v68 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 1);
        }
      }
      v53 = __ROL8__(v51, 2);
      if ( (v53 & a3) != 0 )
      {
        v69 = v93[(unsigned int)(v50 + 2)];
        if ( v49 > v69 )
        {
          v49 = v93[(unsigned int)(v50 + 2)];
          v24 = v53;
        }
        else if ( v49 == v69 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 2);
        }
      }
      v54 = __ROL8__(v51, 3);
      if ( (v54 & a3) != 0 )
      {
        v70 = v93[(unsigned int)(v50 + 3)];
        if ( v49 > v70 )
        {
          v49 = v93[(unsigned int)(v50 + 3)];
          v24 = v54;
        }
        else if ( v49 == v70 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 3);
        }
      }
      v55 = __ROL8__(v51, 4);
      if ( (v55 & a3) != 0 )
      {
        v71 = v93[(unsigned int)(v50 + 4)];
        if ( v49 > v71 )
        {
          v49 = v93[(unsigned int)(v50 + 4)];
          v24 = v55;
        }
        else if ( v49 == v71 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 4);
        }
      }
      v56 = __ROL8__(v51, 5);
      if ( (v56 & a3) != 0 )
      {
        v72 = v93[(unsigned int)(v50 + 5)];
        if ( v49 > v72 )
        {
          v49 = v93[(unsigned int)(v50 + 5)];
          v24 = v56;
        }
        else if ( v49 == v72 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 5);
        }
      }
      v57 = __ROL8__(v51, 6);
      if ( (v57 & a3) != 0 )
      {
        v73 = v93[(unsigned int)(v50 + 6)];
        if ( v49 > v73 )
        {
          v49 = v93[(unsigned int)(v50 + 6)];
          v24 = v57;
        }
        else if ( v49 == v73 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 6);
        }
      }
      v58 = __ROL8__(v51, 7);
      if ( (v58 & a3) != 0 )
      {
        v74 = v93[(unsigned int)(v50 + 7)];
        if ( v49 > v74 )
        {
          v49 = v93[(unsigned int)(v50 + 7)];
          v24 = v58;
        }
        else if ( v49 == v74 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 7);
        }
      }
      v59 = __ROL8__(v51, 8);
      if ( (v59 & a3) != 0 )
      {
        v75 = v93[(unsigned int)(v50 + 8)];
        if ( v49 > v75 )
        {
          v49 = v93[(unsigned int)(v50 + 8)];
          v24 = v59;
        }
        else if ( v49 == v75 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 8);
        }
      }
      v60 = __ROL8__(v51, 9);
      if ( (v60 & a3) != 0 )
      {
        v76 = v93[(unsigned int)(v50 + 9)];
        if ( v49 > v76 )
        {
          v49 = v93[(unsigned int)(v50 + 9)];
          v24 = v60;
        }
        else if ( v49 == v76 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 9);
        }
      }
      v61 = __ROL8__(v51, 10);
      if ( (v61 & a3) != 0 )
      {
        v77 = v93[(unsigned int)(v50 + 10)];
        if ( v49 > v77 )
        {
          v49 = v93[(unsigned int)(v50 + 10)];
          v24 = v61;
        }
        else if ( v49 == v77 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 10);
        }
      }
      v62 = __ROL8__(v51, 11);
      if ( (v62 & a3) != 0 )
      {
        v78 = v93[(unsigned int)(v50 + 11)];
        if ( v49 > v78 )
        {
          v49 = v93[(unsigned int)(v50 + 11)];
          v24 = v62;
        }
        else if ( v49 == v78 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 11);
        }
      }
      v63 = __ROL8__(v51, 12);
      if ( (v63 & a3) != 0 )
      {
        v79 = v93[(unsigned int)(v50 + 12)];
        if ( v49 > v79 )
        {
          v49 = v93[(unsigned int)(v50 + 12)];
          v24 = v63;
        }
        else if ( v49 == v79 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 12);
        }
      }
      v64 = __ROL8__(v51, 13);
      if ( (v64 & a3) != 0 )
      {
        v80 = v93[(unsigned int)(v50 + 13)];
        if ( v49 > v80 )
        {
          v49 = v93[(unsigned int)(v50 + 13)];
          v24 = v64;
        }
        else if ( v49 == v80 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 13);
        }
      }
      v65 = __ROL8__(v51, 14);
      if ( (v65 & a3) != 0 )
      {
        v81 = v93[(unsigned int)(v50 + 14)];
        if ( v49 > v81 )
        {
          v49 = v93[(unsigned int)(v50 + 14)];
          v24 = v65;
        }
        else if ( v49 == v81 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 14);
        }
      }
      v66 = __ROL8__(v51, 15);
      if ( (v66 & a3) != 0 )
      {
        v82 = v93[(unsigned int)(v50 + 15)];
        if ( v49 > v82 )
        {
          v49 = v93[(unsigned int)(v50 + 15)];
          v24 = v66;
        }
        else if ( v49 == v82 )
        {
          v24 |= 1LL << ((unsigned __int8)v50 + 15);
        }
      }
      v50 = (unsigned int)(v50 + 16);
      v51 = __ROL8__(v51, 16);
    }
    while ( (unsigned int)v50 < 0x40 );
    if ( v24 == a3 )
    {
      return a3;
    }
    a3 &= ~v24;
  }
}
