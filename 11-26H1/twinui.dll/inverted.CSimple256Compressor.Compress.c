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
  inverted::CSimple256Compressor *v6; // rbx
  __int64 i; // kr00_8
  unsigned __int64 v8; // rdx
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // r15
  __int64 v16; // r11
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // r10d
  __int64 v22; // rcx
  int v23; // eax
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // r14
  unsigned int v26; // eax
  __int64 v27; // r8
  __int64 v28; // r10
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  _QWORD *j; // rax
  __int64 v33; // r9
  _QWORD *v34; // r8
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // r8
  unsigned __int64 v39; // rcx
  __int64 v40; // rax
  _QWORD *v41; // r8
  unsigned __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // r13
  unsigned __int64 v46; // rdx
  _QWORD *v47; // rax
  _QWORD *v48; // r8
  unsigned __int64 v49; // rcx
  __int64 v50; // rax
  unsigned __int64 v51; // rsi
  __int64 v52; // r15
  const unsigned int *v53; // r12
  const unsigned int *v54; // r13
  unsigned __int64 v55; // rdx
  __int64 v56; // r13
  __int64 v57; // rax
  __int64 v58; // rcx
  unsigned int v59; // ecx
  __int64 v60; // rax
  __int64 v61; // r11
  __int64 v62; // r15
  __int64 v63; // r12
  __int64 v64; // r8
  __int64 v65; // rdx
  unsigned int v66; // r10d
  unsigned __int64 v67; // r9
  unsigned __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // r9
  __int64 v71; // rdx
  int v72; // r10d
  __int64 v73; // rcx
  int v74; // eax
  unsigned __int64 v75; // rcx
  _QWORD *v76; // r8
  unsigned __int64 v77; // rcx
  __int64 v78; // rax
  _QWORD *v79; // r8
  unsigned __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rax
  unsigned int v83; // ecx
  __int64 v84; // rax
  __int64 v85; // r11
  __int64 v86; // r14
  __int64 v87; // r10
  __int64 v88; // r9
  __int64 v89; // r8
  __int64 v90; // r10
  __int64 v91; // rdx
  int v92; // r8d
  __int64 v93; // rcx
  int v94; // eax
  __int64 v95; // r14
  unsigned __int64 v96; // r9
  unsigned int v97; // eax
  __int64 v98; // r10
  __int64 v99; // r8
  __int64 v100; // rax
  __int64 v101; // rcx
  unsigned __int64 v102; // rdx
  _QWORD *k; // rax
  __int64 v104; // r9
  _QWORD *v105; // r8
  unsigned __int64 v106; // rcx
  __int64 v107; // rax
  __int64 v108; // rax
  _QWORD *v109; // r8
  unsigned __int64 v110; // rcx
  __int64 v111; // rax
  _QWORD *v112; // r8
  unsigned __int64 v113; // rcx
  __int64 v114; // rax
  unsigned __int64 v115; // rax
  unsigned __int64 v116; // r13
  __int64 v117; // rax
  __int64 v118; // r14
  unsigned __int64 v119; // rdx
  _QWORD *v120; // rax
  _QWORD *v121; // r8
  unsigned __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rdi
  __int64 v125; // r14
  __int64 v126; // r8
  __int64 v127; // rax
  unsigned int v128; // ecx
  __int64 v129; // rax
  __int64 v130; // rsi
  __int64 v131; // rdi
  __int64 v132; // r9
  __int64 v133; // rdx
  unsigned int v134; // r11d
  unsigned __int64 v135; // r10
  unsigned __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // r8
  __int64 v139; // rdx
  int v140; // r10d
  __int64 v141; // rcx
  int v142; // eax
  unsigned __int64 v143; // rcx
  unsigned __int64 *v144; // r8
  unsigned __int64 v145; // r8
  unsigned __int64 v146; // rcx
  __int64 v147; // rax
  unsigned __int64 v148; // r8
  _QWORD *v149; // r8
  unsigned __int64 v150; // rcx
  __int64 v151; // rax
  __int64 v152; // rax
  __int64 v153; // [rsp+20h] [rbp-38h]
  unsigned int v154; // [rsp+28h] [rbp-30h]
  unsigned __int64 v155; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v156; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 v157; // [rsp+40h] [rbp-18h] BYREF
  const unsigned int *v158; // [rsp+48h] [rbp-10h]
  const unsigned int *v160; // [rsp+A8h] [rbp+50h]
  unsigned int v161; // [rsp+B0h] [rbp+58h]

  LODWORD(v4) = a3;
  v5 = a2;
  v158 = a2;
  v6 = this;
  v160 = &a2[a3];
  for ( i = 2249744775LL * a3; ; i = 2249744775LL * (unsigned int)v4 )
  {
    v9 = (HIDWORD(i) + ((unsigned int)(v4 - HIDWORD(i)) >> 1)) >> 7;
    if ( v9 <= 1 )
    {
      break;
    }
    if ( *((_QWORD *)v6 + 2) + (unsigned __int64)v9 > *((_QWORD *)v6 + 1) )
    {
      v8 = *((_QWORD *)v6 + 2) >> 3;
      if ( v8 <= 16 * v9 )
      {
        v8 = 16 * v9;
      }
      inverted::vector_nothrow<unsigned __int64>::reserve((__int64)v6, *((_QWORD *)v6 + 2) + v8);
    }
    do
    {
      --v9;
      v10 = HIWORD(*v5);
      if ( (_DWORD)v10 )
      {
        v11 = HIBYTE(*v5);
        if ( (_DWORD)v11 )
        {
          v12 = *((_DWORD *)&inverted::c_rgBitsNeeded + v11) + 24;
        }
        else
        {
          v12 = *((_DWORD *)&inverted::c_rgBitsNeeded + v10) + 16;
        }
      }
      else
      {
        v13 = *v5 >> 8;
        if ( (_DWORD)v13 )
        {
          v12 = *((_DWORD *)&inverted::c_rgBitsNeeded + v13) + 8;
        }
        else
        {
          v12 = *((_DWORD *)&inverted::c_rgBitsNeeded + *v5);
        }
      }
      LODWORD(v14) = byte_180452270[v12 + 944];
      v15 = byte_180452270[v12 + 944];
      v16 = 168 * v15;
      while ( 1 )
      {
        v17 = byte_180452270[v15 + 176];
        v18 = 0LL;
        do
        {
          if ( v5[v18] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v16 + v18]) )
          {
            break;
          }
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (unsigned int)v18 < (unsigned int)v17 );
        if ( (_DWORD)v18 == (_DWORD)v17 )
        {
          break;
        }
        do
        {
          v14 = (unsigned int)(v14 + 1);
          v15 = (unsigned int)v14;
          v16 = 168LL * (unsigned int)v14;
        }
        while ( v5[v18] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v16 + v18])
             && (unsigned int)v18 < byte_180452270[v14 + 176] );
      }
      v19 = 0LL;
      v20 = 0LL;
      v21 = 56;
      do
      {
        v22 = (unsigned int)v20;
        v23 = inverted::c_rgPacking[168 * v15 + v20];
        v20 = (unsigned int)(v20 + 1);
        v21 -= v23;
        v19 += (unsigned __int64)v5[v22] << v21;
      }
      while ( (unsigned int)v20 < (unsigned int)v17 );
      v5 += v17;
      v24 = *((_QWORD *)v6 + 4);
      v25 = v19 + (v15 << 56);
      if ( v25 == v24 && (v26 = *((_DWORD *)v6 + 7), v26 < 0x100) )
      {
        *((_DWORD *)v6 + 7) = v26 + 1;
      }
      else if ( *((_DWORD *)v6 + 7) )
      {
        LODWORD(v27) = 0;
        v28 = *((_QWORD *)v6 + 2) - 1LL;
        *((_QWORD *)v6 + 2) = v28;
        v29 = *((_QWORD *)v6 + ((v24 % 0x2803) >> 6) + 5);
        if ( _bittest64(&v29, (v24 % 0x2803) & 0x3F) )
        {
          v30 = *(_QWORD *)v6 + 8 * v28;
          v31 = v30 - 0x2000;
          if ( *(_QWORD *)v6 + 8LL > (unsigned __int64)(v30 - 0x2000) )
          {
            v31 = *(_QWORD *)v6 + 8LL;
          }
          for ( j = (_QWORD *)(v30 - 8); (unsigned __int64)j >= v31; --j )
          {
            if ( *j == v24 )
            {
              v27 = (v30 - (__int64)j) >> 3;
              break;
            }
          }
        }
        v33 = (unsigned int)(*((_DWORD *)v6 + 7) - 1);
        if ( (_DWORD)v27 )
        {
          v156 = (v25 >> 27) | (((v33 << 11) | (unsigned int)(v27 - 1)) << 37) | 0xFE00800000000000uLL;
          *((_QWORD *)v6 + ((v156 % 0x2803) >> 6) + 5) |= 1LL << ((v156 % 0x2803) & 0x3F);
          v34 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
          if ( (unsigned __int64)v34 >= *(_QWORD *)v6 )
          {
            v35 = (*v34 % 0x2803uLL) >> 6;
            v36 = *((_QWORD *)v6 + v35 + 5);
            _bittestandreset64(&v36, (*v34 % 0x2803uLL) & 0x3F);
            *((_QWORD *)v6 + v35 + 5) = v36;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v156);
          v37 = byte_180451D70[v15];
        }
        else
        {
          v156 = (v25 >> 17) | (v33 << 48) | 0xFE00000000000000uLL;
          *((_QWORD *)v6 + ((v156 % 0x2803) >> 6) + 5) |= 1LL << ((v156 % 0x2803) & 0x3F);
          v38 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
          if ( (unsigned __int64)v38 >= *(_QWORD *)v6 )
          {
            v39 = (*v38 % 0x2803uLL) >> 6;
            v40 = *((_QWORD *)v6 + v39 + 5);
            _bittestandreset64(&v40, (*v38 % 0x2803uLL) & 0x3F);
            *((_QWORD *)v6 + v39 + 5) = v40;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v156);
          v156 = *((_QWORD *)v6 + 4);
          *((_QWORD *)v6 + ((v156 % 0x2803) >> 6) + 5) |= 1LL << ((v156 % 0x2803) & 0x3F);
          v41 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
          if ( (unsigned __int64)v41 >= *(_QWORD *)v6 )
          {
            v42 = (*v41 % 0x2803uLL) >> 6;
            v43 = *((_QWORD *)v6 + v42 + 5);
            _bittestandreset64(&v43, (*v41 % 0x2803uLL) & 0x3F);
            *((_QWORD *)v6 + v42 + 5) = v43;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v156);
          v37 = byte_180452270[v15 + 688];
        }
        *((_DWORD *)v6 + 7) = 0;
        v5 -= v37;
        *((_QWORD *)v6 + 4) = 0xFBFFFFFFFFFFFFFFuLL;
      }
      else
      {
        v156 = v25 / 0x2803;
        v44 = *((_QWORD *)v6 + ((v25 % 0x2803) >> 6) + 5);
        if ( _bittest64(&v44, (v25 % 0x2803) & 0x3F) )
        {
          v45 = *(_QWORD *)v6 + 8LL * *((_QWORD *)v6 + 2);
          v46 = v45 - 0x2000;
          v47 = (_QWORD *)(v45 - 8);
          if ( *(_QWORD *)v6 + 8LL > (unsigned __int64)(v45 - 0x2000) )
          {
            v46 = *(_QWORD *)v6 + 8LL;
          }
          while ( (unsigned __int64)v47 >= v46 )
          {
            if ( *v47 == v25 )
            {
              v56 = (v45 - (__int64)v47) >> 3;
              if ( !(_DWORD)v56 || !v9 )
              {
                break;
              }
              --v9;
              v57 = HIWORD(*v5);
              if ( (_DWORD)v57 )
              {
                v58 = HIBYTE(*v5);
                if ( (_DWORD)v58 )
                {
                  v59 = *((_DWORD *)&inverted::c_rgBitsNeeded + v58) + 24;
                }
                else
                {
                  v59 = *((_DWORD *)&inverted::c_rgBitsNeeded + v57) + 16;
                }
              }
              else
              {
                v60 = *v5 >> 8;
                if ( (_DWORD)v60 )
                {
                  v59 = *((_DWORD *)&inverted::c_rgBitsNeeded + v60) + 8;
                }
                else
                {
                  v59 = *((_DWORD *)&inverted::c_rgBitsNeeded + *v5);
                }
              }
              LODWORD(v61) = byte_180452270[v59 + 944];
              v62 = byte_180452270[v59 + 944];
              v63 = 168 * v62;
              while ( 1 )
              {
                v64 = byte_180452270[v62 + 176];
                v65 = 0LL;
                do
                {
                  v66 = v65;
                  v67 = 1LL << inverted::c_rgPacking[v65 + v63];
                  v68 = v5[v65];
                  if ( v68 >= v67 )
                  {
                    break;
                  }
                  v65 = (unsigned int)(v65 + 1);
                }
                while ( (unsigned int)v65 < (unsigned int)v64 );
                v69 = v66 + 1;
                if ( v68 >= v67 )
                {
                  v69 = v66;
                }
                if ( (_DWORD)v69 == (_DWORD)v64 )
                {
                  break;
                }
                do
                {
                  v61 = (unsigned int)(v61 + 1);
                  v62 = (unsigned int)v61;
                  v63 = 168LL * (unsigned int)v61;
                }
                while ( v5[v69] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v69 + v63])
                     && (unsigned int)v69 < byte_180452270[v61 + 176] );
              }
              v6 = this;
              v70 = 0LL;
              v71 = 0LL;
              v72 = 56;
              do
              {
                v73 = (unsigned int)v71;
                v74 = inverted::c_rgPacking[168 * v62 + v71];
                v71 = (unsigned int)(v71 + 1);
                v72 -= v74;
                v70 += (unsigned __int64)v5[v73] << v72;
              }
              while ( (unsigned int)v71 < (unsigned int)v64 );
              v5 += v64;
              v75 = v70 + (v62 << 56);
              if ( v75 == v25 )
              {
                v155 = v25;
                *((_QWORD *)this + ((v25 - 10243 * v156) >> 6) + 5) |= 1LL << ((v25 - 3 * v156) & 0x3F);
                v76 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
                if ( (unsigned __int64)v76 >= *(_QWORD *)this )
                {
                  v77 = (*v76 % 0x2803uLL) >> 6;
                  v78 = *((_QWORD *)this + v77 + 5);
                  _bittestandreset64(&v78, (*v76 % 0x2803uLL) & 0x3F);
                  *((_QWORD *)this + v77 + 5) = v78;
                }
                inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v155);
                ++*((_DWORD *)this + 7);
              }
              else
              {
                v156 = (v75 >> 18) | ((unsigned __int64)(unsigned int)(v56 - 1) << 46) | 0xFF00000000000000uLL;
                *((_QWORD *)this + ((v156 % 0x2803) >> 6) + 5) |= 1LL << ((v156 % 0x2803) & 0x3F);
                v79 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
                if ( (unsigned __int64)v79 >= *(_QWORD *)this )
                {
                  v80 = (*v79 % 0x2803uLL) >> 6;
                  v81 = *((_QWORD *)this + v80 + 5);
                  _bittestandreset64(&v81, (*v79 % 0x2803uLL) & 0x3F);
                  *((_QWORD *)this + v80 + 5) = v81;
                }
                inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v156);
                v25 = 0xFBFFFFFFFFFFFFFFuLL;
                v5 -= byte_180452270[v62 + 432];
              }
              goto LABEL_56;
            }
            --v47;
          }
        }
        v156 = v19 + (v15 << 56);
        *((_QWORD *)v6 + ((v156 % 0x2803) >> 6) + 5) |= 1LL << ((v19 - 3 * (v156 / 0x2803)) & 0x3F);
        v48 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
        if ( (unsigned __int64)v48 >= *(_QWORD *)v6 )
        {
          v49 = (*v48 % 0x2803uLL) >> 6;
          v50 = *((_QWORD *)v6 + v49 + 5);
          _bittestandreset64(&v50, (*v48 % 0x2803uLL) & 0x3F);
          *((_QWORD *)v6 + v49 + 5) = v50;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v156);
LABEL_56:
        *((_QWORD *)v6 + 4) = v25;
      }
    }
    while ( v9 > 1 );
    v4 = v160 - v5;
  }
  v51 = 0LL;
  v155 = 0LL;
  v52 = v160 - v5;
  v53 = 0LL;
  v54 = v5;
  v161 = 0;
  if ( *((_QWORD *)v6 + 2) + (unsigned __int64)(unsigned int)v52 > *((_QWORD *)v6 + 1) )
  {
    v55 = *((_QWORD *)v6 + 2) >> 3;
    if ( v55 <= (unsigned int)(16 * v52) )
    {
      v55 = (unsigned int)(16 * v52);
    }
    inverted::vector_nothrow<unsigned __int64>::reserve((__int64)v6, *((_QWORD *)v6 + 2) + v55);
  }
  while ( (_DWORD)v52 )
  {
    v82 = HIWORD(*v54);
    if ( (_DWORD)v82 )
    {
      if ( HIBYTE(*v54) )
      {
        v83 = *((_DWORD *)&inverted::c_rgBitsNeeded + HIBYTE(*v54)) + 24;
      }
      else
      {
        v83 = *((_DWORD *)&inverted::c_rgBitsNeeded + v82) + 16;
      }
    }
    else
    {
      v84 = *v54 >> 8;
      if ( (_DWORD)v84 )
      {
        v83 = *((_DWORD *)&inverted::c_rgBitsNeeded + v84) + 8;
      }
      else
      {
        v83 = *((_DWORD *)&inverted::c_rgBitsNeeded + *v54);
      }
    }
    v85 = byte_180452270[v83 + 944];
    v154 = byte_180452270[v83 + 944];
    if ( byte_180452270[v85 + 176] > (unsigned int)v52 )
    {
      LODWORD(v85) = byte_180452270[(unsigned int)v52];
      v154 = v85;
    }
    v86 = (unsigned int)v85;
    v87 = 168LL * (unsigned int)v85;
    while ( 1 )
    {
      v88 = byte_180452270[v86 + 176];
      v89 = 0LL;
      do
      {
        if ( v54[v89] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v87 + v89]) )
        {
          break;
        }
        v89 = (unsigned int)(v89 + 1);
      }
      while ( (unsigned int)v89 < (unsigned int)v88 );
      if ( (_DWORD)v89 == (_DWORD)v88 )
      {
        break;
      }
      do
      {
        v85 = (unsigned int)(v85 + 1);
        v86 = (unsigned int)v85;
        v87 = 168LL * (unsigned int)v85;
        v154 = v85;
      }
      while ( v54[v89] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v87 + v89])
           && (unsigned int)v89 < byte_180452270[v85 + 176] );
    }
    v90 = 0LL;
    v91 = 0LL;
    v92 = 56;
    do
    {
      v93 = (unsigned int)v91;
      v94 = inverted::c_rgPacking[168 * v86 + v91];
      v91 = (unsigned int)(v91 + 1);
      v92 -= v94;
      v90 += (unsigned __int64)v54[v93] << v92;
    }
    while ( (unsigned int)v91 < (unsigned int)v88 );
    v54 += v88;
    v95 = v90 + (v86 << 56);
    v156 = (unsigned __int64)v54;
    LODWORD(v52) = v160 - v54;
    v153 = v95;
    if ( !(_DWORD)v52 || !v53 )
    {
      goto LABEL_148;
    }
    v96 = *((_QWORD *)v6 + 4);
    if ( v51 == v96 )
    {
      v97 = *((_DWORD *)v6 + 7);
      if ( v97 < 0x100 )
      {
        *((_DWORD *)v6 + 7) = v97 + 1;
LABEL_147:
        v5 = v53;
        goto LABEL_148;
      }
    }
    if ( *((_DWORD *)v6 + 7) )
    {
      v98 = *((_QWORD *)v6 + 2) - 1LL;
      *((_QWORD *)v6 + 2) = v98;
      LODWORD(v99) = 0;
      v100 = *((_QWORD *)v6 + ((v96 % 0x2803) >> 6) + 5);
      if ( _bittest64(&v100, (v96 % 0x2803) & 0x3F) )
      {
        v101 = *(_QWORD *)v6 + 8 * v98;
        v102 = v101 - 0x2000;
        if ( *(_QWORD *)v6 + 8LL > (unsigned __int64)(v101 - 0x2000) )
        {
          v102 = *(_QWORD *)v6 + 8LL;
        }
        for ( k = (_QWORD *)(v101 - 8); (unsigned __int64)k >= v102; --k )
        {
          if ( *k == v96 )
          {
            v99 = (v101 - (__int64)k) >> 3;
            break;
          }
        }
      }
      v104 = (unsigned int)(*((_DWORD *)v6 + 7) - 1);
      if ( (_DWORD)v99 )
      {
        v156 = (v51 >> 27) | (((v104 << 11) | (unsigned int)(v99 - 1)) << 37) | 0xFE00800000000000uLL;
        *((_QWORD *)v6 + ((v156 % 0x2803) >> 6) + 5) |= 1LL << ((v156 % 0x2803) & 0x3F);
        v105 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
        if ( (unsigned __int64)v105 >= *(_QWORD *)v6 )
        {
          v106 = (*v105 % 0x2803uLL) >> 6;
          v107 = *((_QWORD *)v6 + v106 + 5);
          _bittestandreset64(&v107, (*v105 % 0x2803uLL) & 0x3F);
          *((_QWORD *)v6 + v106 + 5) = v107;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v156);
        v108 = byte_180451D70[v161];
      }
      else
      {
        v156 = (v51 >> 17) | (v104 << 48) | 0xFE00000000000000uLL;
        *((_QWORD *)v6 + ((v156 % 0x2803) >> 6) + 5) |= 1LL << ((v156 % 0x2803) & 0x3F);
        v109 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
        if ( (unsigned __int64)v109 >= *(_QWORD *)v6 )
        {
          v110 = (*v109 % 0x2803uLL) >> 6;
          v111 = *((_QWORD *)v6 + v110 + 5);
          _bittestandreset64(&v111, (*v109 % 0x2803uLL) & 0x3F);
          *((_QWORD *)v6 + v110 + 5) = v111;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v156);
        v156 = *((_QWORD *)v6 + 4);
        *((_QWORD *)v6 + ((v156 % 0x2803) >> 6) + 5) |= 1LL << ((v156 % 0x2803) & 0x3F);
        v112 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
        if ( (unsigned __int64)v112 >= *(_QWORD *)v6 )
        {
          v113 = (*v112 % 0x2803uLL) >> 6;
          v114 = *((_QWORD *)v6 + v113 + 5);
          _bittestandreset64(&v114, (*v112 % 0x2803uLL) & 0x3F);
          *((_QWORD *)v6 + v113 + 5) = v114;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v156);
        v108 = byte_180452270[v161 + 688];
      }
      *((_DWORD *)v6 + 7) = 0;
      v5 = &v53[-v108];
      v115 = 0xFBFFFFFFFFFFFFFFuLL;
    }
    else
    {
      v116 = v51 / 0x2803;
      v117 = *((_QWORD *)v6 + ((v51 % 0x2803) >> 6) + 5);
      if ( !_bittest64(&v117, (v51 % 0x2803) & 0x3F) )
      {
LABEL_144:
        v157 = v51;
        *((_QWORD *)v6 + ((v51 % 0x2803) >> 6) + 5) |= 1LL << ((v51 % 0x2803) & 0x3F);
        v121 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
        if ( (unsigned __int64)v121 >= *(_QWORD *)v6 )
        {
          v122 = (*v121 % 0x2803uLL) >> 6;
          v123 = *((_QWORD *)v6 + v122 + 5);
          _bittestandreset64(&v123, (*v121 % 0x2803uLL) & 0x3F);
          *((_QWORD *)v6 + v122 + 5) = v123;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v157);
        *((_QWORD *)v6 + 4) = v51;
        v54 = (const unsigned int *)v156;
        goto LABEL_147;
      }
      v118 = *(_QWORD *)v6 + 8LL * *((_QWORD *)v6 + 2);
      v119 = v118 - 0x2000;
      v120 = (_QWORD *)(v118 - 8);
      if ( *(_QWORD *)v6 + 8LL > (unsigned __int64)(v118 - 0x2000) )
      {
        v119 = *(_QWORD *)v6 + 8LL;
      }
      while ( 1 )
      {
        if ( (unsigned __int64)v120 < v119 )
        {
          goto LABEL_143;
        }
        if ( *v120 == v51 )
        {
          break;
        }
        --v120;
      }
      v125 = (v118 - (__int64)v120) >> 3;
      if ( !(_DWORD)v125 )
      {
LABEL_143:
        v95 = v153;
        goto LABEL_144;
      }
      if ( v154 )
      {
        LODWORD(v126) = v154;
      }
      else
      {
        v127 = HIWORD(*v53);
        if ( (_DWORD)v127 )
        {
          v128 = HIBYTE(*v53)
               ? *((_DWORD *)&inverted::c_rgBitsNeeded + HIBYTE(*v53)) + 24
               : *((_DWORD *)&inverted::c_rgBitsNeeded + v127) + 16;
        }
        else
        {
          v129 = *v53 >> 8;
          v128 = (_DWORD)v129
               ? *((_DWORD *)&inverted::c_rgBitsNeeded + v129) + 8
               : *((_DWORD *)&inverted::c_rgBitsNeeded + *v53);
        }
        LODWORD(v126) = byte_180452270[v128 + 944];
      }
      v130 = (unsigned int)v126;
      v131 = 168LL * (unsigned int)v126;
      while ( 1 )
      {
        v132 = byte_180452270[v130 + 176];
        v133 = 0LL;
        do
        {
          v134 = v133;
          v135 = 1LL << inverted::c_rgPacking[v131 + v133];
          v136 = v53[v133];
          if ( v136 >= v135 )
          {
            break;
          }
          v133 = (unsigned int)(v133 + 1);
        }
        while ( (unsigned int)v133 < (unsigned int)v132 );
        v137 = v134 + 1;
        if ( v136 >= v135 )
        {
          v137 = v134;
        }
        if ( (_DWORD)v137 == (_DWORD)v132 )
        {
          break;
        }
        do
        {
          v126 = (unsigned int)(v126 + 1);
          v130 = (unsigned int)v126;
          v131 = 168LL * (unsigned int)v126;
        }
        while ( v53[v137] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v131 + v137])
             && (unsigned int)v137 < byte_180452270[v126 + 176] );
      }
      v6 = this;
      v138 = 0LL;
      v139 = 0LL;
      v140 = 56;
      do
      {
        v141 = (unsigned int)v139;
        v142 = inverted::c_rgPacking[168 * v130 + v139];
        v139 = (unsigned int)(v139 + 1);
        v140 -= v142;
        v138 += (unsigned __int64)v53[v141] << v140;
      }
      while ( (unsigned int)v139 < (unsigned int)v132 );
      v5 = &v53[v132];
      v143 = v138 + (v130 << 56);
      if ( v143 == v155 )
      {
        v51 = v155;
        v157 = v155;
        *((_QWORD *)this + ((v155 - 10243 * v116) >> 6) + 5) |= 1LL << ((v155 - 3 * v116) & 0x3F);
        v144 = (unsigned __int64 *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        if ( (unsigned __int64)v144 >= *(_QWORD *)this )
        {
          v145 = *v144;
          v146 = (v145 % 0x2803) >> 6;
          v147 = *((_QWORD *)this + v146 + 5);
          _bittestandreset64(&v147, (v145 % 0x2803) & 0x3F);
          *((_QWORD *)this + v146 + 5) = v147;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v157);
        ++*((_DWORD *)this + 7);
        v115 = v51;
      }
      else
      {
        v148 = (v143 >> 18) | ((unsigned __int64)(unsigned int)(v125 - 1) << 46) | 0xFF00000000000000uLL;
        v157 = v148;
        *((_QWORD *)this + ((v148 % 0x2803) >> 6) + 5) |= 1LL << ((v148 % 0x2803) & 0x3F);
        v149 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        if ( (unsigned __int64)v149 >= *(_QWORD *)this )
        {
          v150 = (*v149 % 0x2803uLL) >> 6;
          v151 = *((_QWORD *)this + v150 + 5);
          _bittestandreset64(&v151, (*v149 % 0x2803uLL) & 0x3F);
          *((_QWORD *)this + v150 + 5) = v151;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v157);
        v152 = byte_180452270[v130 + 432];
        v51 = v155;
        v5 -= v152;
        v115 = 0xFBFFFFFFFFFFFFFFuLL;
      }
      v95 = v153;
      v54 = (const unsigned int *)v156;
    }
    *((_QWORD *)v6 + 4) = v115;
    if ( v53 != v5 )
    {
      v54 = v5;
      v52 = v160 - v5;
      v53 = 0LL;
    }
    else
    {
LABEL_148:
      v53 = v54;
      v161 = v154;
      v51 = v95;
      v155 = v95;
    }
  }
  v124 = v5 - v158;
  *((_DWORD *)v6 + 6) += v124;
  *a4 = v124;
}
