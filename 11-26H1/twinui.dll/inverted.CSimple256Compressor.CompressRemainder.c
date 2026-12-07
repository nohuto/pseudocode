/*
 * XREFs of ?CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z
 * Callers:
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z
 * Callees:
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z
 *     ?reserve@?$vector_nothrow@_K@inverted@@QEAAX_K@Z
 */

void __fastcall inverted::CSimple256Compressor::CompressRemainder(
        inverted::CSimple256Compressor *this,
        const unsigned int *a2,
        unsigned int a3)
{
  __int64 v4; // r14
  unsigned __int64 v6; // rdx
  const unsigned int *v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rsi
  __int64 v15; // r11
  __int64 v16; // r10
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int64 v23; // r10
  unsigned __int64 v24; // r9
  int v25; // ecx
  __int64 v26; // r11
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  _QWORD *i; // rax
  __int64 v32; // r10
  _QWORD *v33; // r8
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  _QWORD *v37; // r8
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  _QWORD *v40; // r8
  unsigned __int64 v41; // rcx
  __int64 v42; // rax
  _QWORD *v43; // r8
  unsigned __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rsi
  __int64 v47; // rdx
  __int64 v48; // r10
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // rdx
  int v53; // r10d
  __int64 v54; // rcx
  int v55; // eax
  unsigned __int64 v56; // r10
  unsigned __int64 v57; // r9
  int v58; // ecx
  __int64 v59; // r11
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rcx
  unsigned __int64 v63; // rdx
  _QWORD *j; // rax
  __int64 v65; // r10
  _QWORD *v66; // r8
  unsigned __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rax
  _QWORD *v70; // r8
  unsigned __int64 v71; // rcx
  __int64 v72; // rax
  _QWORD *v73; // r8
  unsigned __int64 v74; // rcx
  __int64 v75; // rax
  _QWORD *v76; // r8
  unsigned __int64 v77; // rcx
  __int64 v78; // rax
  unsigned int v79; // eax
  unsigned __int64 v80; // r9
  __int64 v81; // r10
  __int64 v82; // r8
  __int64 v83; // rax
  __int64 v84; // rcx
  unsigned __int64 v85; // rdx
  _QWORD *k; // rax
  __int64 v87; // r9
  _QWORD *v88; // r8
  bool v89; // cf
  _QWORD *v90; // r8
  unsigned __int64 v91; // rcx
  __int64 v92; // rax
  unsigned __int64 v93; // rcx
  __int64 v94; // rax
  unsigned __int64 v95; // [rsp+50h] [rbp+30h] BYREF
  unsigned int v96; // [rsp+60h] [rbp+40h]

  v96 = a3;
  v4 = a3;
  if ( *((_QWORD *)this + 2) + (unsigned __int64)(a3 + 1) > *((_QWORD *)this + 1) )
  {
    v6 = *((_QWORD *)this + 2) >> 3;
    if ( v6 <= 16 * (a3 + 1) )
    {
      v6 = 16 * (a3 + 1);
    }
    inverted::vector_nothrow<unsigned __int64>::reserve((__int64)this, *((_QWORD *)this + 2) + v6);
  }
  v7 = &a2[v4];
  LODWORD(v8) = v4;
  if ( (_DWORD)v4 )
  {
    while ( 1 )
    {
      v9 = HIWORD(*a2);
      if ( (_DWORD)v9 )
      {
        v10 = HIBYTE(*a2);
        v11 = (_DWORD)v10
            ? *((_DWORD *)&inverted::c_rgBitsNeeded + v10) + 24
            : *((_DWORD *)&inverted::c_rgBitsNeeded + v9) + 16;
      }
      else
      {
        v12 = *a2 >> 8;
        v11 = (_DWORD)v12
            ? *((_DWORD *)&inverted::c_rgBitsNeeded + v12) + 8
            : *((_DWORD *)&inverted::c_rgBitsNeeded + *a2);
      }
      v13 = byte_180452270[v11 + 944];
      if ( byte_180452270[v13 + 176] > (unsigned int)v8 )
      {
        break;
      }
      v14 = byte_180452270[v11 + 944];
      v15 = 168 * v13;
      while ( 1 )
      {
        v16 = byte_180452270[v14 + 176];
        v17 = 0LL;
        do
        {
          if ( a2[v17] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v17 + v15]) )
          {
            break;
          }
          v17 = (unsigned int)(v17 + 1);
        }
        while ( (unsigned int)v17 < (unsigned int)v16 );
        if ( (_DWORD)v17 == (_DWORD)v16 )
        {
          break;
        }
        do
        {
          v13 = (unsigned int)(v13 + 1);
          v14 = (unsigned int)v13;
          v15 = 168LL * (unsigned int)v13;
        }
        while ( a2[v17] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v17 + v15])
             && (unsigned int)v17 < byte_180452270[v13 + 176] );
      }
      v18 = 0LL;
      v19 = 0LL;
      v20 = 56;
      do
      {
        v21 = (unsigned int)v19;
        v22 = inverted::c_rgPacking[168 * v14 + v19];
        v19 = (unsigned int)(v19 + 1);
        v20 -= v22;
        v18 += (unsigned __int64)a2[v21] << v20;
      }
      while ( (unsigned int)v19 < (unsigned int)v16 );
      a2 += v16;
      v23 = *((_QWORD *)this + 4);
      v24 = v18 + (v14 << 56);
      if ( v24 == v23 && (v25 = *((_DWORD *)this + 7), (unsigned int)(v25 - 1) <= 0xFE) )
      {
        *((_DWORD *)this + 7) = v25 + 1;
      }
      else
      {
        if ( *((_DWORD *)this + 7) )
        {
          v26 = *((_QWORD *)this + 2) - 1LL;
          LODWORD(v27) = 0;
          *((_QWORD *)this + 2) = v26;
          v28 = *((_QWORD *)this + ((v23 % 0x2803) >> 6) + 5);
          if ( _bittest64(&v28, (v23 % 0x2803) & 0x3F) )
          {
            v29 = *(_QWORD *)this + 8 * v26;
            v30 = v29 - 0x2000;
            if ( *(_QWORD *)this + 8LL > (unsigned __int64)(v29 - 0x2000) )
            {
              v30 = *(_QWORD *)this + 8LL;
            }
            for ( i = (_QWORD *)(v29 - 8); (unsigned __int64)i >= v30; --i )
            {
              if ( *i == v23 )
              {
                v27 = (v29 - (__int64)i) >> 3;
                break;
              }
            }
          }
          v32 = (unsigned int)(*((_DWORD *)this + 7) - 1);
          if ( (_DWORD)v27 )
          {
            v95 = (v24 >> 27) | (((v32 << 11) | (unsigned int)(v27 - 1)) << 37) | 0xFE00800000000000uLL;
            *((_QWORD *)this + ((v95 % 0x2803) >> 6) + 5) |= 1LL << ((v95 % 0x2803) & 0x3F);
            v33 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
            if ( (unsigned __int64)v33 >= *(_QWORD *)this )
            {
              v34 = (*v33 % 0x2803uLL) >> 6;
              v35 = *((_QWORD *)this + v34 + 5);
              _bittestandreset64(&v35, (*v33 % 0x2803uLL) & 0x3F);
              *((_QWORD *)this + v34 + 5) = v35;
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v95);
            v36 = byte_180451D70[v14];
          }
          else
          {
            v95 = (v24 >> 17) | (v32 << 48) | 0xFE00000000000000uLL;
            *((_QWORD *)this + ((v95 % 0x2803) >> 6) + 5) |= 1LL << ((v95 % 0x2803) & 0x3F);
            v37 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
            if ( (unsigned __int64)v37 >= *(_QWORD *)this )
            {
              v38 = (*v37 % 0x2803uLL) >> 6;
              v39 = *((_QWORD *)this + v38 + 5);
              _bittestandreset64(&v39, (*v37 % 0x2803uLL) & 0x3F);
              *((_QWORD *)this + v38 + 5) = v39;
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v95);
            v95 = *((_QWORD *)this + 4);
            *((_QWORD *)this + ((v95 % 0x2803) >> 6) + 5) |= 1LL << ((v95 % 0x2803) & 0x3F);
            v40 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
            if ( (unsigned __int64)v40 >= *(_QWORD *)this )
            {
              v41 = (*v40 % 0x2803uLL) >> 6;
              v42 = *((_QWORD *)this + v41 + 5);
              _bittestandreset64(&v42, (*v40 % 0x2803uLL) & 0x3F);
              *((_QWORD *)this + v41 + 5) = v42;
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v95);
            v36 = byte_180452270[v14 + 688];
          }
          *((_DWORD *)this + 7) = 0;
          a2 -= v36;
        }
        else
        {
          v95 = v18 + (v14 << 56);
          *((_QWORD *)this + ((v24 % 0x2803) >> 6) + 5) |= 1LL << ((v24 % 0x2803) & 0x3F);
          v43 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
          if ( (unsigned __int64)v43 >= *(_QWORD *)this )
          {
            v44 = (*v43 % 0x2803uLL) >> 6;
            v45 = *((_QWORD *)this + v44 + 5);
            _bittestandreset64(&v45, (*v43 % 0x2803uLL) & 0x3F);
            *((_QWORD *)this + v44 + 5) = v45;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v95);
        }
        *((_QWORD *)this + 4) = 0xFBFFFFFFFFFFFFFFuLL;
      }
      v8 = v7 - a2;
      if ( !(_DWORD)v8 )
      {
        goto LABEL_93;
      }
    }
    if ( (_DWORD)v8 )
    {
      do
      {
        v46 = byte_180452270[(unsigned int)v8];
        v47 = v46;
        v48 = 168 * v46;
        while ( 1 )
        {
          v49 = byte_180452270[v47 + 176];
          v50 = 0LL;
          do
          {
            if ( a2[v50] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v50 + v48]) )
            {
              break;
            }
            v50 = (unsigned int)(v50 + 1);
          }
          while ( (unsigned int)v50 < (unsigned int)v49 );
          if ( (_DWORD)v50 == (_DWORD)v49 )
          {
            break;
          }
          do
          {
            v46 = (unsigned int)(v46 + 1);
            v47 = (unsigned int)v46;
            v48 = 168LL * (unsigned int)v46;
          }
          while ( a2[v50] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v50 + v48])
               && (unsigned int)v50 < byte_180452270[v46 + 176] );
        }
        v51 = 0LL;
        v52 = 0LL;
        v53 = 56;
        do
        {
          v54 = (unsigned int)v52;
          v55 = inverted::c_rgPacking[168 * (unsigned int)v46 + v52];
          v52 = (unsigned int)(v52 + 1);
          v53 -= v55;
          v51 += (unsigned __int64)a2[v54] << v53;
        }
        while ( (unsigned int)v52 < (unsigned int)v49 );
        v56 = *((_QWORD *)this + 4);
        a2 += v49;
        v57 = v51 + ((unsigned __int64)(unsigned int)v46 << 56);
        if ( v57 == v56 && (v58 = *((_DWORD *)this + 7), (unsigned int)(v58 - 1) <= 0xFE) )
        {
          *((_DWORD *)this + 7) = v58 + 1;
        }
        else
        {
          if ( *((_DWORD *)this + 7) )
          {
            v59 = *((_QWORD *)this + 2) - 1LL;
            LODWORD(v60) = 0;
            *((_QWORD *)this + 2) = v59;
            v61 = *((_QWORD *)this + ((v56 % 0x2803) >> 6) + 5);
            if ( _bittest64(&v61, (v56 % 0x2803) & 0x3F) )
            {
              v62 = *(_QWORD *)this + 8 * v59;
              v63 = v62 - 0x2000;
              if ( *(_QWORD *)this + 8LL > (unsigned __int64)(v62 - 0x2000) )
              {
                v63 = *(_QWORD *)this + 8LL;
              }
              for ( j = (_QWORD *)(v62 - 8); (unsigned __int64)j >= v63; --j )
              {
                if ( *j == v56 )
                {
                  v60 = (v62 - (__int64)j) >> 3;
                  break;
                }
              }
            }
            v65 = (unsigned int)(*((_DWORD *)this + 7) - 1);
            if ( (_DWORD)v60 )
            {
              v95 = (v57 >> 27) | (((v65 << 11) | (unsigned int)(v60 - 1)) << 37) | 0xFE00800000000000uLL;
              *((_QWORD *)this + ((v95 % 0x2803) >> 6) + 5) |= 1LL << ((v95 % 0x2803) & 0x3F);
              v66 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
              if ( (unsigned __int64)v66 >= *(_QWORD *)this )
              {
                v67 = (*v66 % 0x2803uLL) >> 6;
                v68 = *((_QWORD *)this + v67 + 5);
                _bittestandreset64(&v68, (*v66 % 0x2803uLL) & 0x3F);
                *((_QWORD *)this + v67 + 5) = v68;
              }
              inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v95);
              v69 = byte_180451D70[v46];
            }
            else
            {
              v95 = (v57 >> 17) | (v65 << 48) | 0xFE00000000000000uLL;
              *((_QWORD *)this + ((v95 % 0x2803) >> 6) + 5) |= 1LL << ((v95 % 0x2803) & 0x3F);
              v70 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
              if ( (unsigned __int64)v70 >= *(_QWORD *)this )
              {
                v71 = (*v70 % 0x2803uLL) >> 6;
                v72 = *((_QWORD *)this + v71 + 5);
                _bittestandreset64(&v72, (*v70 % 0x2803uLL) & 0x3F);
                *((_QWORD *)this + v71 + 5) = v72;
              }
              inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v95);
              v95 = *((_QWORD *)this + 4);
              *((_QWORD *)this + ((v95 % 0x2803) >> 6) + 5) |= 1LL << ((v95 % 0x2803) & 0x3F);
              v73 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
              if ( (unsigned __int64)v73 >= *(_QWORD *)this )
              {
                v74 = (*v73 % 0x2803uLL) >> 6;
                v75 = *((_QWORD *)this + v74 + 5);
                _bittestandreset64(&v75, (*v73 % 0x2803uLL) & 0x3F);
                *((_QWORD *)this + v74 + 5) = v75;
              }
              inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v95);
              v69 = byte_180452270[v46 + 688];
            }
            *((_DWORD *)this + 7) = 0;
            a2 -= v69;
          }
          else
          {
            v95 = v51 + ((unsigned __int64)(unsigned int)v46 << 56);
            *((_QWORD *)this + ((v57 % 0x2803) >> 6) + 5) |= 1LL << ((v57 % 0x2803) & 0x3F);
            v76 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
            if ( (unsigned __int64)v76 >= *(_QWORD *)this )
            {
              v77 = (*v76 % 0x2803uLL) >> 6;
              v78 = *((_QWORD *)this + v77 + 5);
              _bittestandreset64(&v78, (*v76 % 0x2803uLL) & 0x3F);
              *((_QWORD *)this + v77 + 5) = v78;
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v95);
          }
          *((_QWORD *)this + 4) = 0xFBFFFFFFFFFFFFFFuLL;
        }
        LODWORD(v8) = v7 - a2;
      }
      while ( (_DWORD)v8 );
      LODWORD(v4) = v96;
    }
  }
LABEL_93:
  v79 = *((_DWORD *)this + 7);
  if ( v79 )
  {
    v80 = *((_QWORD *)this + 4);
    if ( v80 == 0xFBFFFFFFFFFFFFFFuLL && v79 < 0x100 )
    {
      *((_DWORD *)this + 7) = v79 + 1;
    }
    else
    {
      v81 = *((_QWORD *)this + 2) - 1LL;
      LODWORD(v82) = 0;
      *((_QWORD *)this + 2) = v81;
      v83 = *((_QWORD *)this + ((v80 % 0x2803) >> 6) + 5);
      if ( _bittest64(&v83, (v80 % 0x2803) & 0x3F) )
      {
        v84 = *(_QWORD *)this + 8 * v81;
        v85 = v84 - 0x2000;
        if ( *(_QWORD *)this + 8LL > (unsigned __int64)(v84 - 0x2000) )
        {
          v85 = *(_QWORD *)this + 8LL;
        }
        for ( k = (_QWORD *)(v84 - 8); (unsigned __int64)k >= v85; --k )
        {
          if ( *k == v80 )
          {
            v82 = (v84 - (__int64)k) >> 3;
            break;
          }
        }
      }
      v87 = (unsigned int)(*((_DWORD *)this + 7) - 1);
      if ( (_DWORD)v82 )
      {
        v95 = (((v87 << 11) | (unsigned int)(v82 - 1)) << 37) | 0xFE00801F7FFFFFFFuLL;
        *((_QWORD *)this + ((v95 % 0x2803) >> 6) + 5) |= 1LL << ((v95 % 0x2803) & 0x3F);
        v88 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        v89 = (unsigned __int64)v88 < *(_QWORD *)this;
      }
      else
      {
        v95 = (v87 << 48) | 0xFE007DFFFFFFFFFFuLL;
        *((_QWORD *)this + ((v95 % 0x2803) >> 6) + 5) |= 1LL << ((v95 % 0x2803) & 0x3F);
        v90 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        if ( (unsigned __int64)v90 >= *(_QWORD *)this )
        {
          v91 = (*v90 % 0x2803uLL) >> 6;
          v92 = *((_QWORD *)this + v91 + 5);
          _bittestandreset64(&v92, (*v90 % 0x2803uLL) & 0x3F);
          *((_QWORD *)this + v91 + 5) = v92;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v95);
        v95 = *((_QWORD *)this + 4);
        *((_QWORD *)this + ((v95 % 0x2803) >> 6) + 5) |= 1LL << ((v95 % 0x2803) & 0x3F);
        v88 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        v89 = (unsigned __int64)v88 < *(_QWORD *)this;
      }
      if ( !v89 )
      {
        v93 = (*v88 % 0x2803uLL) >> 6;
        v94 = *((_QWORD *)this + v93 + 5);
        _bittestandreset64(&v94, (*v88 % 0x2803uLL) & 0x3F);
        *((_QWORD *)this + v93 + 5) = v94;
      }
      inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v95);
      *((_DWORD *)this + 7) = 0;
      *((_QWORD *)this + 4) = 0xFBFFFFFFFFFFFFFFuLL;
    }
  }
  *((_DWORD *)this + 6) += v4;
}
