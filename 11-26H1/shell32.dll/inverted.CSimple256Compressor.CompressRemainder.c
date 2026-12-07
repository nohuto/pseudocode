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
  unsigned __int64 v3; // r9
  __int64 v5; // r15
  unsigned __int64 v7; // rax
  const unsigned int *v8; // r12
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // r10
  __int64 v15; // r14
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE *v18; // r11
  __int64 v19; // r10
  __int64 v20; // rdx
  int v21; // r8d
  __int64 v22; // rcx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r9
  int v25; // ecx
  int v26; // r11d
  __int64 v27; // r10
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  _QWORD *i; // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned __int64 v39; // rcx
  __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  __int64 v42; // r10
  __int64 v43; // r9
  __int64 v44; // rsi
  __int64 v45; // r8
  _BYTE *v46; // r11
  __int64 v47; // r8
  __int64 v48; // rdx
  int v49; // r10d
  __int64 v50; // rcx
  unsigned __int64 v51; // r9
  unsigned __int64 v52; // r8
  int v53; // ecx
  int v54; // r11d
  __int64 v55; // r10
  __int64 v56; // rax
  __int64 v57; // rcx
  unsigned __int64 v58; // rdx
  _QWORD *j; // rax
  __int64 v60; // r8
  __int64 v61; // rcx
  unsigned __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  unsigned __int64 v65; // rcx
  __int64 v66; // rcx
  unsigned __int64 v67; // rcx
  __int64 v68; // rcx
  unsigned __int64 v69; // rcx
  unsigned int v70; // r8d
  unsigned __int64 v71; // r10
  __int64 v72; // r9
  __int64 v73; // rax
  __int64 v74; // rcx
  unsigned __int64 v75; // rdx
  _QWORD *k; // rax
  __int64 v77; // r8
  _QWORD *v78; // r8
  bool v79; // cf
  _QWORD *v80; // r8
  unsigned __int64 v81; // rcx
  __int64 v82; // rax
  unsigned __int64 v83; // rcx
  __int64 v84; // rax
  unsigned __int64 v85; // [rsp+50h] [rbp+30h] BYREF
  unsigned int v86; // [rsp+60h] [rbp+40h]

  v86 = a3;
  v3 = *((_QWORD *)this + 2);
  v5 = a3;
  if ( v3 + a3 + 1 > *((_QWORD *)this + 1) )
  {
    v7 = v3 >> 3;
    if ( v3 >> 3 <= 16 * a3 + 16 )
    {
      v7 = 16 * a3 + 16;
    }
    inverted::vector_nothrow<unsigned __int64>::reserve((__int64)this, v3 + v7);
  }
  v8 = &a2[v5];
  LODWORD(v9) = v5;
  if ( (_DWORD)v5 )
  {
    while ( 1 )
    {
      v10 = *a2;
      v11 = HIWORD(*a2);
      if ( (_DWORD)v11 )
      {
        v12 = (unsigned int)v10 < 0x1000000
            ? *((_DWORD *)&inverted::c_rgBitsNeeded + v11) + 16
            : *((_DWORD *)&inverted::c_rgBitsNeeded + BYTE3(v10)) + 24;
      }
      else if ( (unsigned int)v10 < 0x100 )
      {
        _mm_lfence();
        v12 = *((_DWORD *)&inverted::c_rgBitsNeeded + v10);
      }
      else
      {
        v12 = *((_DWORD *)&inverted::c_rgBitsNeeded + (v10 >> 8)) + 8;
      }
      v13 = (unsigned __int8)byte_18068C9D8[v12];
      if ( (unsigned __int8)byte_18068CA00[v13] > (unsigned int)v9 )
      {
        break;
      }
      LODWORD(v14) = v13;
      while ( 1 )
      {
        v15 = (unsigned int)v14;
        v16 = 0LL;
        v17 = (unsigned __int8)byte_18068CA00[(unsigned int)v14];
        v18 = &inverted::c_rgPacking[168 * (unsigned int)v14];
        do
        {
          if ( a2[v16] >= (unsigned __int64)(1LL << v18[v16]) )
          {
            break;
          }
          v16 = (unsigned int)(v16 + 1);
        }
        while ( (unsigned int)v16 < (unsigned int)v17 );
        if ( (_DWORD)v16 == (_DWORD)v17 )
        {
          break;
        }
        do
        {
          v14 = (unsigned int)(v14 + 1);
        }
        while ( a2[v16] >= (unsigned __int64)(1LL << inverted::c_rgPacking[168 * (unsigned int)v14 + (unsigned int)v16])
             && (unsigned int)v16 < (unsigned __int8)byte_18068CA00[v14] );
      }
      v19 = 0LL;
      v20 = 0LL;
      v21 = 56;
      do
      {
        v21 -= (unsigned __int8)v18[v20];
        v22 = (unsigned int)v20;
        v20 = (unsigned int)(v20 + 1);
        v19 += (unsigned __int64)a2[v22] << v21;
      }
      while ( (unsigned int)v20 < (unsigned int)v17 );
      v23 = *((_QWORD *)this + 4);
      a2 += v17;
      v24 = v19 + (v15 << 56);
      if ( v24 == v23 && (v25 = *((_DWORD *)this + 7), (unsigned int)(v25 - 1) <= 0xFE) )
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
            for ( i = (_QWORD *)(v29 - 8); (unsigned __int64)i >= v30; --i )
            {
              if ( *i == v23 )
              {
                v27 = (v29 - (__int64)i) >> 3;
                break;
              }
            }
          }
          v32 = (unsigned int)(v26 - 1);
          if ( (_DWORD)v27 )
          {
            v85 = (v24 >> 27) | (((unsigned int)(v27 - 1) | (unsigned __int64)(v32 << 11)) << 37) | 0xFE00800000000000uLL;
            *((_QWORD *)this + ((v85 % 0x2803) >> 6) + 5) |= 1LL << ((v85 % 0x2803) & 0x3F);
            v33 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v33 - 1024)) >= *(_QWORD *)this )
            {
              v34 = *(_QWORD *)(*(_QWORD *)this + 8 * v33 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v34 >> 6) + 5) &= ~(1LL << (v34 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v85);
            v35 = byte_18068C8D0[v15];
          }
          else
          {
            v85 = (v24 >> 17) | (v32 << 48) | 0xFE00000000000000uLL;
            *((_QWORD *)this + ((v85 % 0x2803) >> 6) + 5) |= 1LL << ((v85 % 0x2803) & 0x3F);
            v36 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v36 - 1024)) >= *(_QWORD *)this )
            {
              v37 = *(_QWORD *)(*(_QWORD *)this + 8 * v36 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v37 >> 6) + 5) &= ~(1LL << (v37 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v85);
            v85 = *((_QWORD *)this + 4);
            *((_QWORD *)this + ((v85 % 0x2803) >> 6) + 5) |= 1LL << ((v85 % 0x2803) & 0x3F);
            v38 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v38 - 1024)) >= *(_QWORD *)this )
            {
              v39 = *(_QWORD *)(*(_QWORD *)this + 8 * v38 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v39 >> 6) + 5) &= ~(1LL << (v39 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v85);
            v35 = byte_18068CBB0[v15];
          }
          a2 -= v35;
          *((_DWORD *)this + 7) = 0;
        }
        else
        {
          v85 = v19 + (v15 << 56);
          *((_QWORD *)this + ((v24 % 0x2803) >> 6) + 5) |= 1LL << ((v24 % 0x2803) & 0x3F);
          v40 = *((_QWORD *)this + 2);
          if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v40 - 1024)) >= *(_QWORD *)this )
          {
            v41 = *(_QWORD *)(*(_QWORD *)this + 8 * v40 - 0x2000) % 0x2803uLL;
            *((_QWORD *)this + (v41 >> 6) + 5) &= ~(1LL << (v41 & 0x3F));
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v85);
        }
        *((_QWORD *)this + 4) = 0xFBFFFFFFFFFFFFFFuLL;
      }
      v9 = v8 - a2;
      if ( !(_DWORD)v9 )
      {
        goto LABEL_93;
      }
    }
    if ( (_DWORD)v9 )
    {
      do
      {
        v42 = (unsigned __int8)byte_18068CB00[(unsigned int)v9];
        while ( 1 )
        {
          v43 = (unsigned __int8)byte_18068CA00[v42];
          v44 = (unsigned int)v42;
          v45 = 0LL;
          v46 = &inverted::c_rgPacking[168 * (unsigned int)v42];
          do
          {
            if ( a2[v45] >= (unsigned __int64)(1LL << v46[v45]) )
            {
              break;
            }
            v45 = (unsigned int)(v45 + 1);
          }
          while ( (unsigned int)v45 < (unsigned int)v43 );
          if ( (_DWORD)v45 == (_DWORD)v43 )
          {
            break;
          }
          do
          {
            v42 = (unsigned int)(v42 + 1);
          }
          while ( a2[v45] >= (unsigned __int64)(1LL << inverted::c_rgPacking[168 * (unsigned int)v42 + (unsigned int)v45])
               && (unsigned int)v45 < (unsigned __int8)byte_18068CA00[v42] );
        }
        v47 = 0LL;
        v48 = 0LL;
        v49 = 56;
        do
        {
          v49 -= (unsigned __int8)v46[v48];
          v50 = (unsigned int)v48;
          v48 = (unsigned int)(v48 + 1);
          v47 += (unsigned __int64)a2[v50] << v49;
        }
        while ( (unsigned int)v48 < (unsigned int)v43 );
        a2 += v43;
        v51 = v47 + (v44 << 56);
        v52 = *((_QWORD *)this + 4);
        if ( v51 == v52 && (v53 = *((_DWORD *)this + 7), (unsigned int)(v53 - 1) <= 0xFE) )
        {
          *((_DWORD *)this + 7) = v53 + 1;
        }
        else
        {
          v54 = *((_DWORD *)this + 7);
          if ( v54 )
          {
            --*((_QWORD *)this + 2);
            LODWORD(v55) = 0;
            v56 = *((_QWORD *)this + ((v52 % 0x2803) >> 6) + 5);
            if ( _bittest64(&v56, (v52 % 0x2803) & 0x3F) )
            {
              v57 = *(_QWORD *)this + 8LL * *((_QWORD *)this + 2);
              v58 = v57 - 0x2000;
              if ( *(_QWORD *)this + 8LL > (unsigned __int64)(v57 - 0x2000) )
              {
                v58 = *(_QWORD *)this + 8LL;
              }
              for ( j = (_QWORD *)(v57 - 8); (unsigned __int64)j >= v58; --j )
              {
                if ( *j == v52 )
                {
                  v55 = (v57 - (__int64)j) >> 3;
                  break;
                }
              }
            }
            v60 = (unsigned int)(v54 - 1);
            if ( (_DWORD)v55 )
            {
              v85 = (v51 >> 27) | (((unsigned int)(v55 - 1) | (unsigned __int64)(v60 << 11)) << 37) | 0xFE00800000000000uLL;
              *((_QWORD *)this + ((v85 % 0x2803) >> 6) + 5) |= 1LL << ((v85 % 0x2803) & 0x3F);
              v61 = *((_QWORD *)this + 2);
              if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v61 - 1024)) >= *(_QWORD *)this )
              {
                v62 = *(_QWORD *)(*(_QWORD *)this + 8 * v61 - 0x2000) % 0x2803uLL;
                *((_QWORD *)this + (v62 >> 6) + 5) &= ~(1LL << (v62 & 0x3F));
              }
              inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v85);
              v63 = byte_18068C8D0[v44];
            }
            else
            {
              v85 = (v51 >> 17) | (v60 << 48) | 0xFE00000000000000uLL;
              *((_QWORD *)this + ((v85 % 0x2803) >> 6) + 5) |= 1LL << ((v85 % 0x2803) & 0x3F);
              v64 = *((_QWORD *)this + 2);
              if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v64 - 1024)) >= *(_QWORD *)this )
              {
                v65 = *(_QWORD *)(*(_QWORD *)this + 8 * v64 - 0x2000) % 0x2803uLL;
                *((_QWORD *)this + (v65 >> 6) + 5) &= ~(1LL << (v65 & 0x3F));
              }
              inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v85);
              v85 = *((_QWORD *)this + 4);
              *((_QWORD *)this + ((v85 % 0x2803) >> 6) + 5) |= 1LL << ((v85 % 0x2803) & 0x3F);
              v66 = *((_QWORD *)this + 2);
              if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v66 - 1024)) >= *(_QWORD *)this )
              {
                v67 = *(_QWORD *)(*(_QWORD *)this + 8 * v66 - 0x2000) % 0x2803uLL;
                *((_QWORD *)this + (v67 >> 6) + 5) &= ~(1LL << (v67 & 0x3F));
              }
              inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v85);
              v63 = byte_18068CBB0[v44];
            }
            a2 -= v63;
            *((_DWORD *)this + 7) = 0;
          }
          else
          {
            v85 = v51;
            *((_QWORD *)this + ((v51 % 0x2803) >> 6) + 5) |= 1LL << ((v51 % 0x2803) & 0x3F);
            v68 = *((_QWORD *)this + 2);
            if ( (unsigned __int64)(*(_QWORD *)this + 8 * (v68 - 1024)) >= *(_QWORD *)this )
            {
              v69 = *(_QWORD *)(*(_QWORD *)this + 8 * v68 - 0x2000) % 0x2803uLL;
              *((_QWORD *)this + (v69 >> 6) + 5) &= ~(1LL << (v69 & 0x3F));
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v85);
          }
          *((_QWORD *)this + 4) = 0xFBFFFFFFFFFFFFFFuLL;
        }
        LODWORD(v9) = v8 - a2;
      }
      while ( (_DWORD)v9 );
      LODWORD(v5) = v86;
    }
  }
LABEL_93:
  v70 = *((_DWORD *)this + 7);
  if ( v70 )
  {
    v71 = *((_QWORD *)this + 4);
    if ( v71 == 0xFBFFFFFFFFFFFFFFuLL && v70 < 0x100 )
    {
      *((_DWORD *)this + 7) = v70 + 1;
    }
    else
    {
      --*((_QWORD *)this + 2);
      LODWORD(v72) = 0;
      v73 = *((_QWORD *)this + ((v71 % 0x2803) >> 6) + 5);
      if ( _bittest64(&v73, (v71 % 0x2803) & 0x3F) )
      {
        v74 = *(_QWORD *)this + 8LL * *((_QWORD *)this + 2);
        v75 = v74 - 0x2000;
        if ( *(_QWORD *)this + 8LL > (unsigned __int64)(v74 - 0x2000) )
        {
          v75 = *(_QWORD *)this + 8LL;
        }
        for ( k = (_QWORD *)(v74 - 8); (unsigned __int64)k >= v75; --k )
        {
          if ( *k == v71 )
          {
            v72 = (v74 - (__int64)k) >> 3;
            break;
          }
        }
      }
      v77 = v70 - 1;
      if ( (_DWORD)v72 )
      {
        v85 = (((unsigned int)(v72 - 1) | (unsigned __int64)(v77 << 11)) << 37) | 0xFE00801F7FFFFFFFuLL;
        *((_QWORD *)this + ((v85 % 0x2803) >> 6) + 5) |= 1LL << ((-1 - 3 * (v85 / 0x2803)) & 0x3F);
        v78 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        v79 = (unsigned __int64)v78 < *(_QWORD *)this;
      }
      else
      {
        v85 = (v77 << 48) | 0xFE007DFFFFFFFFFFuLL;
        *((_QWORD *)this + ((v85 % 0x2803) >> 6) + 5) |= 1LL << ((v85 % 0x2803) & 0x3F);
        v80 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        if ( (unsigned __int64)v80 >= *(_QWORD *)this )
        {
          v81 = (*v80 % 0x2803uLL) >> 6;
          v82 = *((_QWORD *)this + v81 + 5);
          _bittestandreset64(&v82, (*v80 % 0x2803uLL) & 0x3F);
          *((_QWORD *)this + v81 + 5) = v82;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v85);
        v85 = *((_QWORD *)this + 4);
        *((_QWORD *)this + ((v85 % 0x2803) >> 6) + 5) |= 1LL << ((v85 % 0x2803) & 0x3F);
        v78 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        v79 = (unsigned __int64)v78 < *(_QWORD *)this;
      }
      if ( !v79 )
      {
        v83 = (*v78 % 0x2803uLL) >> 6;
        v84 = *((_QWORD *)this + v83 + 5);
        _bittestandreset64(&v84, (*v78 % 0x2803uLL) & 0x3F);
        *((_QWORD *)this + v83 + 5) = v84;
      }
      inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v85);
      *((_DWORD *)this + 7) = 0;
      *((_QWORD *)this + 4) = 0xFBFFFFFFFFFFFFFFuLL;
    }
  }
  *((_DWORD *)this + 6) += v5;
}
