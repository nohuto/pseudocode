/*
 * XREFs of ?Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z
 * Callers:
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z
 * Callees:
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z
 *     ?reserve@?$vector_nothrow@_K@inverted@@QEAAX_K@Z
 */

void __fastcall inverted::CSimple256Compressor::Compress(
        inverted::CSimple256Compressor *this,
        const unsigned int *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v4; // rsi
  const unsigned int *v5; // rdi
  __int64 i; // kr00_8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned int v12; // esi
  int v13; // ecx
  __int64 v14; // r11
  unsigned __int64 v15; // r9
  __int64 v16; // r15
  __int64 v17; // r8
  char *v18; // r10
  __int64 v19; // r11
  __int64 v20; // rdx
  int v21; // r8d
  __int64 v22; // rcx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r14
  unsigned int v25; // eax
  int v26; // r10d
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  _QWORD *j; // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // r12
  unsigned __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // r13
  unsigned __int64 v44; // rdx
  _QWORD *v45; // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // rcx
  __int64 v48; // rsi
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // r11
  unsigned int v51; // r13d
  const unsigned int *v52; // r14
  const unsigned int *v53; // r15
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // ecx
  __int64 v57; // r13
  unsigned __int64 v58; // rax
  __int64 v59; // rcx
  int v60; // ecx
  __int64 v61; // r10
  __int64 v62; // r9
  __int64 v63; // r15
  __int64 v64; // r8
  char *v65; // r11
  __int64 v66; // r10
  __int64 v67; // rdx
  int v68; // r8d
  __int64 v69; // rcx
  unsigned __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rcx
  unsigned __int64 v73; // rcx
  __int64 v74; // rcx
  unsigned __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rsi
  __int64 v78; // r9
  __int64 v79; // r8
  char *v80; // r10
  unsigned __int64 v81; // r10
  __int64 v82; // r12
  __int64 v83; // rdx
  int v84; // r8d
  __int64 v85; // rcx
  __int64 v86; // r12
  unsigned __int64 v87; // r8
  unsigned int v88; // eax
  int v89; // r10d
  __int64 v90; // r9
  __int64 v91; // rax
  __int64 v92; // rcx
  unsigned __int64 v93; // rdx
  _QWORD *k; // rax
  __int64 v95; // r8
  __int64 v96; // rcx
  unsigned __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rcx
  unsigned __int64 v100; // rcx
  __int64 v101; // rcx
  unsigned __int64 v102; // rcx
  const unsigned int *v103; // r14
  unsigned __int64 v104; // rax
  unsigned __int64 v105; // r15
  unsigned __int64 v106; // r13
  __int64 v107; // r8
  __int64 v108; // rsi
  unsigned __int64 v109; // rdx
  _QWORD *v110; // rax
  __int64 v111; // rcx
  unsigned __int64 v112; // rcx
  unsigned int *v113; // rax
  __int64 v114; // rdi
  __int64 v115; // rsi
  __int64 v116; // r10
  unsigned __int64 v117; // rax
  __int64 v118; // rcx
  int v119; // ecx
  __int64 v120; // rdi
  __int64 v121; // r9
  __int64 v122; // r8
  char *v123; // r11
  __int64 v124; // r10
  __int64 v125; // rdx
  int v126; // r8d
  __int64 v127; // rcx
  unsigned __int64 v128; // rcx
  __int64 v129; // rcx
  unsigned __int64 v130; // r8
  unsigned __int64 v131; // rcx
  __int64 v132; // rax
  unsigned __int64 v133; // r8
  __int64 v134; // rcx
  unsigned __int64 v135; // rcx
  const unsigned int *v136; // [rsp+20h] [rbp-38h]
  unsigned __int64 v137; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v138; // [rsp+30h] [rbp-28h] BYREF
  const unsigned int *v139; // [rsp+38h] [rbp-20h]
  __int64 v140; // [rsp+40h] [rbp-18h]
  const unsigned int *v141; // [rsp+48h] [rbp-10h]
  unsigned __int64 v142; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int64 v143; // [rsp+A8h] [rbp+50h]
  unsigned int v144; // [rsp+B0h] [rbp+58h]
  unsigned int *v145; // [rsp+B8h] [rbp+60h]

  v145 = a4;
  LODWORD(v4) = a3;
  v5 = a2;
  v141 = a2;
  v136 = &a2[a3];
  for ( i = 2249744775LL * a3; ; i = 2249744775LL * (unsigned int)v4 )
  {
    v12 = (HIDWORD(i) + ((unsigned int)(v4 - HIDWORD(i)) >> 1)) >> 7;
    if ( v12 <= 1 )
    {
      break;
    }
    if ( *((_QWORD *)this + 2) + (unsigned __int64)v12 > *((_QWORD *)this + 1) )
    {
      v8 = *((_QWORD *)this + 2) >> 3;
      if ( v8 <= 16 * v12 )
      {
        v8 = 16 * v12;
      }
      inverted::vector_nothrow<unsigned __int64>::reserve((__int64)this, *((_QWORD *)this + 2) + v8);
    }
    do
    {
      v9 = *v5;
      v10 = *v5;
      v144 = v12;
      v11 = HIWORD(v10);
      --v12;
      v143 = (unsigned __int64)v5;
      if ( (_DWORD)v11 )
      {
        if ( (unsigned int)v9 < 0x1000000 )
        {
          v13 = *((_DWORD *)&inverted::c_rgBitsNeeded + v11) + 16;
        }
        else
        {
          v13 = *((_DWORD *)&inverted::c_rgBitsNeeded + BYTE3(v9)) + 24;
        }
      }
      else if ( (unsigned int)v9 < 0x100 )
      {
        _mm_lfence();
        v13 = *((_DWORD *)&inverted::c_rgBitsNeeded + v9);
      }
      else
      {
        v13 = *((_DWORD *)&inverted::c_rgBitsNeeded + (v9 >> 8)) + 8;
      }
      v14 = (unsigned __int8)byte_18068C9D8[v13];
      while ( 1 )
      {
        v15 = (unsigned __int8)byte_18068CA00[v14];
        v16 = (unsigned int)v14;
        v17 = 0LL;
        v18 = &inverted::c_rgPacking[168 * (unsigned int)v14];
        do
        {
          if ( v5[v17] >= (unsigned __int64)(1LL << v18[v17]) )
          {
            break;
          }
          v17 = (unsigned int)(v17 + 1);
        }
        while ( (unsigned int)v17 < (unsigned int)v15 );
        if ( (_DWORD)v17 == (_DWORD)v15 )
        {
          break;
        }
        do
        {
          v14 = (unsigned int)(v14 + 1);
        }
        while ( v5[v17] >= (unsigned __int64)(1LL << inverted::c_rgPacking[168 * (unsigned int)v14 + (unsigned int)v17])
             && (unsigned int)v17 < (unsigned __int8)byte_18068CA00[v14] );
      }
      v19 = 0LL;
      v20 = 0LL;
      v21 = 56;
      do
      {
        v21 -= (unsigned __int8)v18[v20];
        v22 = (unsigned int)v20;
        v20 = (unsigned int)(v20 + 1);
        v19 += (unsigned __int64)v5[v22] << v21;
      }
      while ( (unsigned int)v20 < (unsigned int)v15 );
      v23 = *((_QWORD *)this + 4);
      v5 += v15;
      v142 = v15;
      v24 = v19 + (v16 << 56);
      if ( v24 == v23 && (v25 = *((_DWORD *)this + 7), v25 < 0x100) )
      {
        *((_DWORD *)this + 7) = v25 + 1;
      }
      else
      {
        v26 = *((_DWORD *)this + 7);
        if ( v26 )
        {
          --*((_QWORD *)this + 2);
          LODWORD(v27) = 0;
          v28 = *((_QWORD *)this + ((v23 % 0x2803) >> 6) + 5);
          if ( _bittest64(&v28, (v23 % 0x2803) & 0x3F) )
          {
            v29 = *(_QWORD *)this + 8LL * *((_QWORD *)this + 2);
            v30 = v29 - 0x2000;
            if ( *(_QWORD *)this + 8LL > (unsigned __int64)(v29 - 0x2000) )
            {
              v30 = *(_QWORD *)this + 8LL;
            }
            for ( j = (_QWORD *)(v29 - 8); (unsigned __int64)j >= v30; --j )
            {
              if ( *j == v23 )
              {
                v27 = (v29 - (__int64)j) >> 3;
                break;
              }
            }
          }
          v32 = (unsigned int)(v26 - 1);
          if ( (_DWORD)v27 )
          {
            v142 = (v24 >> 27) | (((unsigned int)(v27 - 1) | (unsigned __int64)(v32 << 11)) << 37) | 0xFE00800000000000uLL;
            *((_QWORD *)this + ((v142 % 0x2803) >> 6) + 5) |= 1LL << ((v142 % 0x2803) & 0x3F);
            v33 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v33 - 1024)) >= *(_QWORD *)this )
            {
              v34 = *(_QWORD *)(*(_QWORD *)this + 8 * v33 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v34 >> 6) + 5) &= ~(1LL << (v34 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v142);
            v35 = byte_18068C8D0[v16];
          }
          else
          {
            v142 = (v24 >> 17) | (v32 << 48) | 0xFE00000000000000uLL;
            *((_QWORD *)this + ((v142 % 0x2803) >> 6) + 5) |= 1LL << ((v142 % 0x2803) & 0x3F);
            v36 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v36 - 1024)) >= *(_QWORD *)this )
            {
              v37 = *(_QWORD *)(*(_QWORD *)this + 8 * v36 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v37 >> 6) + 5) &= ~(1LL << (v37 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v142);
            v142 = *((_QWORD *)this + 4);
            *((_QWORD *)this + ((v142 % 0x2803) >> 6) + 5) |= 1LL << ((v142 % 0x2803) & 0x3F);
            v38 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v38 - 1024)) >= *(_QWORD *)this )
            {
              v39 = *(_QWORD *)(*(_QWORD *)this + 8 * v38 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v39 >> 6) + 5) &= ~(1LL << (v39 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v142);
            v35 = byte_18068CBB0[v16];
          }
          v5 -= v35;
          *((_DWORD *)this + 7) = 0;
          *((_QWORD *)this + 4) = 0xFBFFFFFFFFFFFFFFuLL;
        }
        else
        {
          v40 = (v24 % 0x2803) >> 6;
          v41 = ((_BYTE)v19 - 3 * (unsigned __int8)(v24 / 0x2803)) & 0x3F;
          v137 = v41;
          v42 = *((_QWORD *)this + v40 + 5);
          if ( _bittest64(&v42, v41) )
          {
            v43 = *(_QWORD *)this + 8LL * *((_QWORD *)this + 2);
            v44 = v43 - 0x2000;
            v45 = (_QWORD *)(v43 - 8);
            if ( *(_QWORD *)this + 8LL > (unsigned __int64)(v43 - 0x2000) )
            {
              v44 = *(_QWORD *)this + 8LL;
            }
            while ( (unsigned __int64)v45 >= v44 )
            {
              if ( *v45 == v24 )
              {
                v57 = (v43 - (__int64)v45) >> 3;
                if ( !(_DWORD)v57 || !v12 )
                {
                  break;
                }
                v58 = *v5;
                v59 = HIWORD(*v5);
                v12 = v144 - 2;
                if ( (_DWORD)v59 )
                {
                  if ( (unsigned int)v58 < 0x1000000 )
                  {
                    v60 = *((_DWORD *)&inverted::c_rgBitsNeeded + v59) + 16;
                  }
                  else
                  {
                    v60 = *((_DWORD *)&inverted::c_rgBitsNeeded + BYTE3(v58)) + 24;
                  }
                }
                else if ( (unsigned int)v58 < 0x100 )
                {
                  _mm_lfence();
                  v60 = *((_DWORD *)&inverted::c_rgBitsNeeded + v58);
                }
                else
                {
                  v60 = *((_DWORD *)&inverted::c_rgBitsNeeded + (v58 >> 8)) + 8;
                }
                v61 = (unsigned __int8)byte_18068C9D8[v60];
                while ( 1 )
                {
                  v62 = (unsigned __int8)byte_18068CA00[v61];
                  v63 = (unsigned int)v61;
                  v64 = 0LL;
                  v65 = &inverted::c_rgPacking[168 * (unsigned int)v61];
                  do
                  {
                    if ( v5[v64] >= (unsigned __int64)(1LL << v65[v64]) )
                    {
                      break;
                    }
                    v64 = (unsigned int)(v64 + 1);
                  }
                  while ( (unsigned int)v64 < (unsigned int)v62 );
                  if ( (_DWORD)v64 == (_DWORD)v62 )
                  {
                    break;
                  }
                  do
                  {
                    v61 = (unsigned int)(v61 + 1);
                  }
                  while ( v5[v64] >= (unsigned __int64)(1LL << inverted::c_rgPacking[168 * (unsigned int)v61
                                                                                   + (unsigned int)v64])
                       && (unsigned int)v64 < (unsigned __int8)byte_18068CA00[v61] );
                }
                v66 = 0LL;
                v67 = 0LL;
                v68 = 56;
                do
                {
                  v68 -= (unsigned __int8)v65[v67];
                  v69 = (unsigned int)v67;
                  v67 = (unsigned int)(v67 + 1);
                  v66 += (unsigned __int64)v5[v69] << v68;
                }
                while ( (unsigned int)v67 < (unsigned int)v62 );
                v5 = (const unsigned int *)(v143 + 4 * (v142 + v62));
                v70 = v66 + (v63 << 56);
                if ( v70 == v24 )
                {
                  v71 = *((_QWORD *)this + v40 + 5) | (1LL << v137);
                  v142 = v24;
                  *((_QWORD *)this + v40 + 5) = v71;
                  v72 = *((_QWORD *)this + 2);
                  if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v72 - 1024)) >= *(_QWORD *)this )
                  {
                    v73 = *(_QWORD *)(*(_QWORD *)this + 8 * v72 - 0x2000) % 0x2803uLL;
                    *((_QWORD *)this + (v73 >> 6) + 5) &= ~(1LL << (v73 & 0x3F));
                  }
                  inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v142);
                  ++*((_DWORD *)this + 7);
                }
                else
                {
                  v142 = (v70 >> 18) | ((unsigned __int64)(unsigned int)(v57 - 1) << 46) | 0xFF00000000000000uLL;
                  *((_QWORD *)this + ((v142 % 0x2803) >> 6) + 5) |= 1LL << ((v142 % 0x2803) & 0x3F);
                  v74 = *((_QWORD *)this + 2);
                  if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v74 - 1024)) >= *(_QWORD *)this )
                  {
                    v75 = *(_QWORD *)(*(_QWORD *)this + 8 * v74 - 0x2000) % 0x2803uLL;
                    *((_QWORD *)this + (v75 >> 6) + 5) &= ~(1LL << (v75 & 0x3F));
                  }
                  inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v142);
                  v24 = 0xFBFFFFFFFFFFFFFFuLL;
                  v5 -= (unsigned __int8)byte_18068C7D0[v63];
                }
                goto LABEL_56;
              }
              --v45;
            }
          }
          v142 = v19 + (v16 << 56);
          *((_QWORD *)this + v40 + 5) = v42 | (1LL << v41);
          v46 = *((_QWORD *)this + 2);
          if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v46 - 1024)) >= *(_QWORD *)this )
          {
            v47 = *(_QWORD *)(*(_QWORD *)this + 8 * v46 - 0x2000) % 0x2803uLL;
            *((_QWORD *)this + (v47 >> 6) + 5) &= ~(1LL << (v47 & 0x3F));
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v142);
LABEL_56:
          *((_QWORD *)this + 4) = v24;
        }
      }
    }
    while ( v12 > 1 );
    v4 = v136 - v5;
  }
  v48 = v136 - v5;
  if ( *((_QWORD *)this + 2) + (unsigned __int64)(unsigned int)v48 > *((_QWORD *)this + 1) )
  {
    v49 = *((_QWORD *)this + 2) >> 3;
    if ( v49 <= (unsigned int)(16 * v48) )
    {
      v49 = (unsigned int)(16 * v48);
    }
    inverted::vector_nothrow<unsigned __int64>::reserve((__int64)this, *((_QWORD *)this + 2) + v49);
  }
  if ( (_DWORD)v48 )
  {
    v50 = 0LL;
    v51 = 0;
    v143 = 0LL;
    v52 = 0LL;
    LODWORD(v142) = 0;
    v53 = v5;
    do
    {
      v54 = *v53;
      v55 = HIWORD(*v53);
      if ( (_DWORD)v55 )
      {
        if ( (unsigned int)v54 < 0x1000000 )
        {
          v56 = *((_DWORD *)&inverted::c_rgBitsNeeded + v55) + 16;
        }
        else
        {
          v56 = *((_DWORD *)&inverted::c_rgBitsNeeded + BYTE3(v54)) + 24;
        }
      }
      else if ( (unsigned int)v54 < 0x100 )
      {
        _mm_lfence();
        v56 = *((_DWORD *)&inverted::c_rgBitsNeeded + v54);
      }
      else
      {
        v56 = *((_DWORD *)&inverted::c_rgBitsNeeded + (v54 >> 8)) + 8;
      }
      v76 = (unsigned __int8)byte_18068C9D8[v56];
      if ( (unsigned __int8)byte_18068CA00[v76] > (unsigned int)v48 )
      {
        LOBYTE(v76) = byte_18068CB00[(unsigned int)v48];
      }
      v77 = (unsigned __int8)v76;
      v144 = (unsigned __int8)v76;
      while ( 1 )
      {
        v78 = (unsigned __int8)byte_18068CA00[v77];
        v79 = 0LL;
        v80 = &inverted::c_rgPacking[168 * (unsigned int)v77];
        do
        {
          if ( v53[v79] >= (unsigned __int64)(1LL << v80[v79]) )
          {
            break;
          }
          v79 = (unsigned int)(v79 + 1);
        }
        while ( (unsigned int)v79 < (unsigned int)v78 );
        if ( (_DWORD)v79 == (_DWORD)v78 )
        {
          break;
        }
        v81 = v53[v79];
        do
        {
          v77 = (unsigned int)(v77 + 1);
          v144 = v77;
        }
        while ( v81 >= 1LL << inverted::c_rgPacking[168 * (unsigned int)v77 + (unsigned int)v79]
             && (unsigned int)v79 < (unsigned __int8)byte_18068CA00[v77] );
      }
      v82 = 0LL;
      v83 = 0LL;
      v84 = 56;
      do
      {
        v84 -= (unsigned __int8)v80[v83];
        v85 = (unsigned int)v83;
        v83 = (unsigned int)(v83 + 1);
        v82 += (unsigned __int64)v53[v85] << v84;
      }
      while ( (unsigned int)v83 < (unsigned int)v78 );
      v140 = v82;
      v53 += v78;
      v137 = (unsigned __int64)v53;
      v86 = v136 - v53;
      if ( !(_DWORD)v86 || !v52 )
      {
        goto LABEL_148;
      }
      v87 = *((_QWORD *)this + 4);
      if ( v50 == v87 && (v88 = *((_DWORD *)this + 7), v88 < 0x100) )
      {
        v5 = v52;
        *((_DWORD *)this + 7) = v88 + 1;
      }
      else
      {
        v89 = *((_DWORD *)this + 7);
        v139 = v52;
        if ( v89 )
        {
          --*((_QWORD *)this + 2);
          LODWORD(v90) = 0;
          v91 = *((_QWORD *)this + ((v87 % 0x2803) >> 6) + 5);
          if ( _bittest64(&v91, (v87 % 0x2803) & 0x3F) )
          {
            v92 = *(_QWORD *)this + 8LL * *((_QWORD *)this + 2);
            v93 = v92 - 0x2000;
            if ( *(_QWORD *)this + 8LL > (unsigned __int64)(v92 - 0x2000) )
            {
              v93 = *(_QWORD *)this + 8LL;
            }
            for ( k = (_QWORD *)(v92 - 8); (unsigned __int64)k >= v93; --k )
            {
              if ( *k == v87 )
              {
                v90 = (v92 - (__int64)k) >> 3;
                break;
              }
            }
          }
          v95 = (unsigned int)(v89 - 1);
          if ( (_DWORD)v90 )
          {
            v137 = (v143 >> 27) | (((unsigned int)(v90 - 1) | (unsigned __int64)(v95 << 11)) << 37) | 0xFE00800000000000uLL;
            *((_QWORD *)this + ((v137 % 0x2803) >> 6) + 5) |= 1LL << ((v137 % 0x2803) & 0x3F);
            v96 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v96 - 1024)) >= *(_QWORD *)this )
            {
              v97 = *(_QWORD *)(*(_QWORD *)this + 8 * v96 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v97 >> 6) + 5) &= ~(1LL << (v97 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v137);
            v98 = byte_18068C8D0[v51];
          }
          else
          {
            v137 = (v143 >> 17) | (v95 << 48) | 0xFE00000000000000uLL;
            *((_QWORD *)this + ((v137 % 0x2803) >> 6) + 5) |= 1LL << ((v137 % 0x2803) & 0x3F);
            v99 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v99 - 1024)) >= *(_QWORD *)this )
            {
              v100 = *(_QWORD *)(*(_QWORD *)this + 8 * v99 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v100 >> 6) + 5) &= ~(1LL << (v100 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v137);
            v137 = *((_QWORD *)this + 4);
            *((_QWORD *)this + ((v137 % 0x2803) >> 6) + 5) |= 1LL << ((v137 % 0x2803) & 0x3F);
            v101 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v101 - 1024)) >= *(_QWORD *)this )
            {
              v102 = *(_QWORD *)(*(_QWORD *)this + 8 * v101 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v102 >> 6) + 5) &= ~(1LL << (v102 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v137);
            v98 = byte_18068CBB0[v51];
          }
          v103 = &v52[-v98];
          *((_DWORD *)this + 7) = 0;
          v104 = 0xFBFFFFFFFFFFFFFFuLL;
        }
        else
        {
          v105 = (v50 % 0x2803) >> 6;
          v106 = (v50 % 0x2803) & 0x3F;
          v107 = *((_QWORD *)this + v105 + 5);
          if ( !_bittest64(&v107, v106) )
          {
LABEL_145:
            v142 = v50;
            *((_QWORD *)this + v105 + 5) = v107 | (1LL << v106);
            v5 = v52;
            v111 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v111 - 1024)) >= *(_QWORD *)this )
            {
              v112 = *(_QWORD *)(*(_QWORD *)this + 8 * v111 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v112 >> 6) + 5) &= ~(1LL << (v112 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v142);
            *((_QWORD *)this + 4) = v143;
            v53 = (const unsigned int *)v137;
            goto LABEL_148;
          }
          v108 = *(_QWORD *)this + 8LL * *((_QWORD *)this + 2);
          v109 = v108 - 0x2000;
          v110 = (_QWORD *)(v108 - 8);
          if ( *(_QWORD *)this + 8LL > (unsigned __int64)(v108 - 0x2000) )
          {
            v109 = *(_QWORD *)this + 8LL;
          }
          while ( 1 )
          {
            if ( (unsigned __int64)v110 < v109 )
            {
              goto LABEL_144;
            }
            if ( *v110 == v50 )
            {
              break;
            }
            --v110;
          }
          v115 = (v108 - (__int64)v110) >> 3;
          if ( !(_DWORD)v115 )
          {
LABEL_144:
            LODWORD(v77) = v144;
            goto LABEL_145;
          }
          LODWORD(v116) = v144;
          if ( !v144 )
          {
            v117 = *v52;
            v118 = HIWORD(*v52);
            if ( (_DWORD)v118 )
            {
              if ( (unsigned int)v117 < 0x1000000 )
              {
                v119 = *((_DWORD *)&inverted::c_rgBitsNeeded + v118) + 16;
              }
              else
              {
                v119 = *((_DWORD *)&inverted::c_rgBitsNeeded + BYTE3(v117)) + 24;
              }
            }
            else if ( (unsigned int)v117 < 0x100 )
            {
              _mm_lfence();
              v119 = *((_DWORD *)&inverted::c_rgBitsNeeded + v117);
            }
            else
            {
              v119 = *((_DWORD *)&inverted::c_rgBitsNeeded + (v117 >> 8)) + 8;
            }
            LODWORD(v116) = (unsigned __int8)byte_18068C9D8[v119];
          }
          while ( 1 )
          {
            v120 = (unsigned int)v116;
            v121 = (unsigned __int8)byte_18068CA00[(unsigned int)v116];
            v122 = 0LL;
            v123 = &inverted::c_rgPacking[168 * (unsigned int)v116];
            do
            {
              if ( v52[v122] >= (unsigned __int64)(1LL << v123[v122]) )
              {
                break;
              }
              v122 = (unsigned int)(v122 + 1);
            }
            while ( (unsigned int)v122 < (unsigned int)v121 );
            if ( (_DWORD)v122 == (_DWORD)v121 )
            {
              break;
            }
            do
            {
              v116 = (unsigned int)(v116 + 1);
            }
            while ( v52[v122] >= (unsigned __int64)(1LL << inverted::c_rgPacking[168 * (unsigned int)v116
                                                                               + (unsigned int)v122])
                 && (unsigned int)v122 < (unsigned __int8)byte_18068CA00[v116] );
          }
          v124 = 0LL;
          v125 = 0LL;
          v126 = 56;
          do
          {
            v126 -= (unsigned __int8)v123[v125];
            v127 = (unsigned int)v125;
            v125 = (unsigned int)(v125 + 1);
            v124 += (unsigned __int64)v52[v127] << v126;
          }
          while ( (unsigned int)v125 < (unsigned int)v121 );
          v103 = &v52[v121];
          v128 = v124 + (v120 << 56);
          if ( v128 == v143 )
          {
            v138 = v143;
            *((_QWORD *)this + v105 + 5) |= 1LL << v106;
            v129 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v129 - 1024)) >= *(_QWORD *)this )
            {
              v130 = *(_QWORD *)(*(_QWORD *)this + 8 * v129 - 0x2000);
              v131 = (v130 % 0x2803) >> 6;
              v132 = *((_QWORD *)this + v131 + 5);
              _bittestandreset64(&v132, (v130 % 0x2803) & 0x3F);
              *((_QWORD *)this + v131 + 5) = v132;
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v138);
            ++*((_DWORD *)this + 7);
            v104 = v143;
          }
          else
          {
            v133 = (v128 >> 18) | ((unsigned __int64)(unsigned int)(v115 - 1) << 46) | 0xFF00000000000000uLL;
            v138 = v133;
            *((_QWORD *)this + ((v133 % 0x2803) >> 6) + 5) |= 1LL << ((v133 % 0x2803) & 0x3F);
            v134 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v134 - 1024)) >= *(_QWORD *)this )
            {
              v135 = *(_QWORD *)(*(_QWORD *)this + 8 * v134 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v135 >> 6) + 5) &= ~(1LL << (v135 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v138);
            v103 -= (unsigned __int8)byte_18068C7D0[v120];
            v104 = 0xFBFFFFFFFFFFFFFFuLL;
          }
          LODWORD(v77) = v144;
          v53 = (const unsigned int *)v137;
          v51 = v142;
        }
        v5 = v103;
        *((_QWORD *)this + 4) = v104;
        if ( v139 != v103 )
        {
          v53 = v103;
          v50 = v143;
          v86 = v136 - v103;
          v52 = 0LL;
          goto LABEL_149;
        }
      }
LABEL_148:
      v51 = v77;
      v52 = v53;
      v50 = v140 + ((unsigned __int64)(unsigned int)v77 << 56);
      v143 = v50;
      LODWORD(v142) = v77;
LABEL_149:
      LODWORD(v48) = v86;
    }
    while ( (_DWORD)v86 );
  }
  v113 = v145;
  v114 = v5 - v141;
  *((_DWORD *)this + 6) += v114;
  *v113 = v114;
}
