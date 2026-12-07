/*
 * XREFs of ?bFastFill@@YAHJPEAU_POINTFIX@@PEAU_RECTL@@P6AX1KPEAX@ZP6AXJPEAU_ROW@@K2@Z2@Z
 * Callers:
 *     ?bEngFastFillEnum@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@KP6AX1KPEAX@ZP6AXJPEAU_ROW@@K2@Z2@Z
 *     ?bPaintPath@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_RECTL@@KHK@Z
 *     ?EngFastFill@@YAJPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall bFastFill(
        int a1,
        struct _POINTFIX *a2,
        __m128i *a3,
        void (*a4)(struct _RECTL *, unsigned int, void *),
        void (*a5)(int, struct _ROW *, unsigned int, void *),
        void *a6)
{
  struct _POINTFIX *v6; // r10
  int v7; // esi
  struct _POINTFIX *v8; // rax
  struct _POINTFIX *v9; // r14
  struct _POINTFIX *v10; // r11
  int v11; // edx
  FIX y; // r9d
  FIX v13; // ecx
  FIX *v14; // r8
  int *v16; // r13
  unsigned int v17; // r15d
  unsigned int v18; // r12d
  int v19; // r14d
  int v20; // ebx
  int v21; // edi
  int i; // r8d
  __int64 v23; // r11
  __int64 *v24; // rdi
  int *v25; // rdx
  struct _POINTFIX *v26; // rcx
  FIX v27; // r10d
  unsigned __int32 v28; // r10d
  int v29; // ebx
  bool v30; // sf
  unsigned int v31; // r9d
  __int32 *v32; // rcx
  unsigned int *v33; // rax
  int v34; // ecx
  __int64 *v35; // rax
  int v36; // r11d
  int v37; // r9d
  int v38; // edx
  int v39; // ecx
  int v40; // r9d
  int v41; // edx
  int v42; // eax
  int v43; // ecx
  __int32 v44; // edx
  int v45; // edx
  unsigned int v46; // r9d
  int v47; // r8d
  int v48; // ecx
  int v49; // edx
  int v50; // eax
  __m128i v51; // xmm5
  __m128i v52; // xmm4
  __int64 v53; // xmm1_8
  __m128i v54; // xmm3
  int v55; // edx
  struct _POINTFIX *v56; // rax
  int v57; // eax
  int v58; // r11d
  struct _POINTFIX *v59; // rax
  FIX v60; // ecx
  FIX *p_y; // r8
  __int64 v62; // r9
  int v63; // r11d
  int v64; // r8d
  int v65; // edx
  __int64 v66; // r9
  __int8 *v67; // r8
  struct _POINTFIX *v68; // rdx
  unsigned __int64 v69; // rax
  int v70; // ecx
  int v71; // eax
  __int32 v72; // ebx
  int v73; // edi
  __int64 v74; // r9
  unsigned __int64 v75; // rax
  unsigned __int32 v76; // r11d
  int v77; // [rsp+30h] [rbp-298h]
  int v78; // [rsp+30h] [rbp-298h]
  unsigned int v79; // [rsp+34h] [rbp-294h]
  int v80; // [rsp+38h] [rbp-290h]
  __m128i v82; // [rsp+58h] [rbp-270h]
  __m128i v83; // [rsp+70h] [rbp-258h] BYREF
  __m128i v84; // [rsp+80h] [rbp-248h] BYREF
  __int64 v85; // [rsp+90h] [rbp-238h]
  __m128i v86; // [rsp+98h] [rbp-230h]
  __m128i v87; // [rsp+A8h] [rbp-220h] BYREF
  __int64 v88; // [rsp+B8h] [rbp-210h]
  int *v89; // [rsp+C0h] [rbp-208h]
  struct _POINTFIX *v90; // [rsp+C8h] [rbp-200h]
  int v91; // [rsp+D0h] [rbp-1F8h]
  __int64 *v92; // [rsp+D8h] [rbp-1F0h]
  void (*v93)(int, struct _ROW *, unsigned int, void *); // [rsp+E0h] [rbp-1E8h]
  __m128i *v94; // [rsp+E8h] [rbp-1E0h]
  unsigned int v95; // [rsp+F0h] [rbp-1D8h]
  int *v96; // [rsp+F8h] [rbp-1D0h]
  struct _POINTFIX *v97; // [rsp+100h] [rbp-1C8h]
  __int32 *v98; // [rsp+108h] [rbp-1C0h]
  __int32 *v99; // [rsp+110h] [rbp-1B8h]
  void (*v100)(struct _RECTL *, unsigned int, void *); // [rsp+118h] [rbp-1B0h]
  struct _POINTFIX *v101; // [rsp+128h] [rbp-1A0h]
  __int128 v102; // [rsp+130h] [rbp-198h] BYREF
  _BYTE v103[320]; // [rsp+140h] [rbp-188h] BYREF

  v6 = a2;
  v7 = a1;
  v90 = a2;
  v101 = a2;
  v94 = a3;
  v100 = a4;
  v93 = a5;
  v8 = a2;
  v9 = a2;
  v10 = &a2[a1 - 1];
  v97 = v10;
  v11 = a1 - 1;
  y = v9->y;
  if ( v9[1].y <= y )
  {
    while ( 1 )
    {
      ++v9;
      if ( !--v11 )
      {
        break;
      }
      if ( v9[1].y > v9->y )
      {
        v59 = v9;
        while ( --v11 )
        {
          ++v59;
          v60 = v59[1].y;
          p_y = &v59->y;
          if ( v60 < v59->y )
          {
            while ( 1 )
            {
              if ( v60 < y )
              {
                return 0LL;
              }
              if ( !--v11 )
              {
                break;
              }
              p_y += 2;
              v60 = p_y[2];
              if ( v60 > *p_y )
              {
                return 0LL;
              }
            }
            goto LABEL_11;
          }
        }
        break;
      }
    }
  }
  else
  {
    while ( --v11 )
    {
      ++v8;
      if ( v8[1].y < v8->y )
      {
        while ( --v11 )
        {
          ++v8;
          v13 = v8[1].y;
          v14 = &v8->y;
          if ( v13 > v8->y )
          {
            v9 = v8;
            do
            {
              if ( v13 > y )
              {
                break;
              }
              if ( !--v11 )
              {
                goto LABEL_11;
              }
              v14 += 2;
              v13 = v14[2];
            }
            while ( v13 >= *v14 );
            return 0LL;
          }
        }
        if ( v8[1].y < y )
        {
          v9 = v8 + 1;
        }
        break;
      }
    }
  }
LABEL_11:
  v85 = 8LL;
  v88 = 4294967288LL;
  v87.m128i_i64[1] = (__int64)v9;
  v84.m128i_i64[1] = (__int64)v9;
  v80 = 0;
  v79 = 0;
  v16 = (int *)v103;
  v89 = (int *)v103;
  v17 = 0;
  v18 = 0;
  v19 = (v9->y + 15) >> 4;
  if ( v94 )
  {
    v82 = *v94;
    v69 = HIDWORD(v94->m128i_i64[0]);
    if ( (int)HIDWORD(v94->m128i_i64[0]) <= v19 )
    {
      LODWORD(v69) = v19;
    }
    v19 = v69;
    if ( (int)v69 >= _mm_srli_si128(*v94, 8).m128i_i32[1] )
    {
      return 1LL;
    }
    v79 = v94->m128i_i64[1];
    v80 = (int)*v94;
  }
  else
  {
    v82.m128i_i32[1] = 0x80000000;
    v82.m128i_i32[3] = 0x7FFFFFFF;
  }
  if ( v94 )
  {
    v66 = 1LL;
    v67 = &v87.m128i_i8[8];
    while ( v66 >= 0 )
    {
      while ( 1 )
      {
        if ( !v7 )
        {
          return 1LL;
        }
        v68 = (struct _POINTFIX *)(*(_QWORD *)v67 + *((int *)v67 + 2));
        if ( v68 < v6 )
        {
          v68 = v10;
        }
        else if ( v68 > v10 )
        {
          v68 = v6;
        }
        if ( v68->y >> 4 >= v82.m128i_i32[1] )
        {
          break;
        }
        --v7;
        *(_QWORD *)v67 = v68;
      }
      --v66;
      v67 -= 40;
    }
  }
  v20 = v86.m128i_i32[0];
  v21 = v83.m128i_i32[0];
LABEL_15:
  v95 = v18;
  for ( i = 1; ; --i )
  {
LABEL_16:
    if ( i < 0 )
    {
      v43 = HIDWORD(v85);
      if ( SHIDWORD(v88) < SHIDWORD(v85) )
      {
        v43 = HIDWORD(v88);
      }
      HIDWORD(v88) -= v43;
      HIDWORD(v85) -= v43;
      v78 = v43;
      if ( v43 + v19 > v82.m128i_i32[3] )
      {
        v78 = v82.m128i_i32[3] - v19;
      }
      if ( !(v86.m128i_i32[3] | v83.m128i_i32[3]) && !(v86.m128i_i32[1] | v83.m128i_i32[1]) && v78 > 2 )
      {
        if ( v17 )
        {
          ((void (__fastcall *)(_QWORD, _BYTE *, _QWORD, void *))v93)(v18, v103, v17, a6);
          v6 = a2;
          v62 = v79;
          v63 = v80;
          v16 = (int *)v103;
          v89 = (int *)v103;
          v17 = 0;
        }
        else
        {
          v62 = v79;
          v63 = v80;
        }
        if ( v20 != v21 )
        {
          v64 = v20;
          if ( v20 <= v21 )
          {
            v64 = v21;
          }
          v65 = v21;
          if ( v20 <= v21 )
          {
            v65 = v20;
          }
          v102 = 0LL;
          DWORD1(v102) = v19;
          HIDWORD(v102) = v19 + v78;
          if ( v94 )
          {
            v70 = v63;
            if ( v65 >= v63 )
            {
              v70 = v65;
            }
            LODWORD(v102) = v70;
            v71 = v62;
            if ( v64 <= (int)v62 )
            {
              v71 = v64;
            }
            DWORD2(v102) = v71;
            if ( v70 < v71 )
            {
              ((void (__fastcall *)(__int128 *, __int64, void *))v100)(&v102, 1LL, a6);
              v6 = a2;
            }
          }
          else
          {
            LODWORD(v102) = v65;
            DWORD2(v102) = v64;
            ((void (__fastcall *)(__int128 *, __int64, void *, __int64))v100)(&v102, 1LL, a6, v62);
            v6 = a2;
          }
        }
        v19 += v78;
        goto LABEL_15;
      }
      v18 = v19;
      if ( v17 )
      {
        v18 = v95;
      }
      while ( 1 )
      {
        while ( v21 - v20 > 0 )
        {
          if ( v94 )
          {
            v47 = v80;
            v48 = v80;
            if ( v20 >= v80 )
            {
              v48 = v20;
            }
            *v16 = v48;
            v49 = v79;
            v50 = v79;
            if ( v21 <= (int)v79 )
            {
              v50 = v21;
            }
            v16[1] = v50;
            if ( v48 >= v50 )
            {
              if ( v17 )
              {
                ((void (__fastcall *)(_QWORD, _BYTE *, _QWORD, void *))v93)(v18, v103, v17, a6);
                v49 = v79;
                v47 = v80;
                v16 = (int *)v103;
                v89 = (int *)v103;
                v17 = 0;
              }
              v18 = v19 + 1;
              if ( v20 < v47 && *(int *)v87.m128i_i64[1] >> 4 < v47 && *(int *)v84.m128i_i64[1] >> 4 < v47
                || v20 >= v49 && *(int *)v87.m128i_i64[1] >> 4 >= v49 && *(int *)v84.m128i_i64[1] >> 4 >= v49 )
              {
                v19 += v78;
LABEL_49:
                v6 = a2;
                goto LABEL_15;
              }
              goto LABEL_44;
            }
          }
          else
          {
            *v16 = v20;
            v16[1] = v21;
          }
          ++v17;
          v16 += 2;
          v89 = v16;
          if ( v17 == 40 )
          {
            ((void (__fastcall *)(_QWORD, _BYTE *, __int64, void *))v93)(v18, v103, 40LL, a6);
LABEL_106:
            v16 = (int *)v103;
            v89 = (int *)v103;
            v17 = 0;
            v18 = v19 + 1;
          }
LABEL_44:
          v21 += v83.m128i_i32[1];
          v83.m128i_i32[0] = v21;
          v30 = v83.m128i_i32[3] + v83.m128i_i32[2] < 0;
          v44 = v83.m128i_i32[3] + v83.m128i_i32[2];
          v83.m128i_i32[2] += v83.m128i_i32[3];
          if ( !v30 )
          {
            v83.m128i_i32[2] = v44 - v84.m128i_i32[0];
            v83.m128i_i32[0] = ++v21;
          }
          v20 += v86.m128i_i32[1];
          v86.m128i_i32[0] = v20;
          v30 = v86.m128i_i32[3] + v86.m128i_i32[2] < 0;
          v45 = v86.m128i_i32[3] + v86.m128i_i32[2];
          v86.m128i_i32[2] += v86.m128i_i32[3];
          if ( !v30 )
          {
            v86.m128i_i32[2] = v45 - v87.m128i_i32[0];
            v86.m128i_i32[0] = ++v20;
          }
          --v78;
          ++v19;
          if ( !v78 )
          {
            goto LABEL_49;
          }
        }
        if ( v21 == v20 )
        {
          if ( v17 )
          {
            ((void (__fastcall *)(_QWORD, _BYTE *, _QWORD, void *))v93)(v18, v103, v17, a6);
            goto LABEL_106;
          }
          v18 = v19 + 1;
          goto LABEL_44;
        }
        v51 = v86;
        v52 = v87;
        v53 = v88;
        v54 = v83;
        v86.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v83, 4)), v83.m128i_u32[0]);
        v88 = v85;
        v83.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v51, 4)), v51.m128i_u32[0]);
        v85 = v53;
        v87.m128i_i64[1] = _mm_srli_si128(v84, 8).m128i_u64[0];
        v87.m128i_i64[0] = __PAIR64__(v84.m128i_u32[1], _mm_cvtsi128_si32(v84));
        v86.m128i_i64[1] = __PAIR64__(
                             _mm_cvtsi128_si32(_mm_srli_si128(v54, 12)),
                             _mm_cvtsi128_si32(_mm_srli_si128(v54, 8)));
        v20 = _mm_cvtsi128_si32(v54);
        v84.m128i_i64[1] = _mm_srli_si128(v52, 8).m128i_u64[0];
        v84.m128i_i64[0] = __PAIR64__(v52.m128i_u32[1], _mm_cvtsi128_si32(v52));
        v83.m128i_i64[1] = __PAIR64__(
                             _mm_cvtsi128_si32(_mm_srli_si128(v51, 12)),
                             _mm_cvtsi128_si32(_mm_srli_si128(v51, 8)));
        v21 = _mm_cvtsi128_si32(v51);
      }
    }
    v23 = 40LL * i;
    v96 = &v83.m128i_i32[(unsigned __int64)v23 / 4];
    if ( !*(_DWORD *)((char *)&v85 + v23 + 4) )
    {
      break;
    }
LABEL_32:
    ;
  }
  while ( --v7 >= 0 && v19 < v82.m128i_i32[3] )
  {
    v24 = &v84.m128i_i64[(unsigned __int64)v23 / 8 + 1];
    *(_QWORD *)&v102 = v24;
    v25 = (int *)v84.m128i_i64[(unsigned __int64)v23 / 8 + 1];
    v26 = (struct _POINTFIX *)(v84.m128i_i64[5 * i + 1] + *((int *)&v85 + 10 * i));
    *v24 = (__int64)v26;
    if ( v26 < v6 )
    {
      v56 = v97;
      *v24 = (__int64)v97;
      v26 = v56;
    }
    else if ( v26 > v97 )
    {
      *v24 = (__int64)v6;
      v26 = v101;
    }
    v27 = v26->y;
    *((_DWORD *)&v85 + 10 * i + 1) = ((v27 + 15) >> 4) - v19;
    if ( ((v27 + 15) >> 4) - v19 > 0 )
    {
      v91 = v25[1];
      v28 = v27 - v91;
      v29 = *v25;
      v30 = v26->x - *v25 < 0;
      v31 = v26->x - *v25;
      v32 = &v83.m128i_i32[(unsigned __int64)v23 / 4 + 1];
      v98 = &v83.m128i_i32[(unsigned __int64)v23 / 4 + 1];
      v33 = &v83.m128i_u32[(unsigned __int64)v23 / 4 + 3];
      v99 = &v83.m128i_i32[(unsigned __int64)v23 / 4 + 3];
      if ( v30 )
      {
        v46 = -v31;
        if ( (int)v46 >= (int)v28 )
        {
          v77 = -(int)(v46 / v28);
          *v32 = v77;
          v55 = v46 % v28;
          v34 = v46 % v28;
          v83.m128i_i32[10 * i + 3] = v46 % v28;
          if ( (int)(v46 % v28) > 0 )
          {
            v83.m128i_i32[10 * i + 1] = --v77;
            v34 = v28 - v55;
            v83.m128i_i32[10 * i + 3] = v28 - v55;
          }
        }
        else
        {
          *v32 = -1;
          v34 = v28 - v46;
          *v33 = v28 - v46;
          v77 = -1;
        }
      }
      else if ( (int)v31 >= (int)v28 )
      {
        v77 = v31 / v28;
        *v32 = v31 / v28;
        v34 = v31 % v28;
        v83.m128i_i32[10 * i + 3] = v31 % v28;
      }
      else
      {
        *v32 = 0;
        *v33 = v31;
        v77 = 0;
        v34 = v31;
      }
      v84.m128i_i32[10 * i] = v28;
      v35 = &v83.m128i_i64[(unsigned __int64)v23 / 8 + 1];
      v92 = &v83.m128i_i64[(unsigned __int64)v23 / 8 + 1];
      v36 = v91 & 0xF;
      v37 = v29;
      v38 = -1;
      if ( (v91 & 0xF) != 0 )
      {
        v57 = 16 - v36;
        if ( 16 - v36 > 0 )
        {
          v58 = -1;
          do
          {
            v37 = v77 + v29;
            v38 = v34 + v58;
            if ( v34 + v58 >= 0 )
            {
              ++v37;
              v38 = v58 + v34 - v28;
            }
            --v57;
            v29 = v37;
            v58 = v38;
          }
          while ( v57 > 0 );
          v24 = (__int64 *)v102;
        }
        v35 = v92;
      }
      v39 = v37 & 0xF;
      if ( (v37 & 0xF) != 0 )
      {
        v37 += 15;
        v38 -= v28 * (16 - v39);
        v35 = v92;
      }
      v40 = v37 >> 4;
      *v96 = v40;
      v41 = v38 >> 4;
      *(_DWORD *)v35 = v41;
      v42 = (v91 + 15) >> 4;
      if ( v42 >= v82.m128i_i32[1]
        || (v72 = v82.m128i_i32[1] - v42, *(int *)(*v24 + 4) >> 4 < v82.m128i_i32[1]) && !*v98 && !*v99 )
      {
        v20 = v86.m128i_i32[0];
        v21 = v83.m128i_i32[0];
        v6 = a2;
        goto LABEL_32;
      }
      v73 = v40 + *v98 * v72;
      *v96 = v73;
      v74 = v41 + v72 * (__int64)*v99;
      if ( v74 >= 0 )
      {
        if ( (v74 & 0xFFFFFFFF80000000uLL) != 0 )
        {
          v76 = v74 % (unsigned __int64)v28 - v28;
          v75 = v74 / (unsigned __int64)v28;
        }
        else
        {
          LODWORD(v75) = (int)v74 / (int)v28;
          v76 = (int)v74 % (int)v28 - v28;
        }
        *v96 = v73 + 1 + v75;
        *(_DWORD *)v92 = v76;
        v20 = v86.m128i_i32[0];
        v21 = v83.m128i_i32[0];
        v6 = a2;
        --i;
      }
      else
      {
        *(_DWORD *)v92 = v74;
        v20 = v86.m128i_i32[0];
        v21 = v83.m128i_i32[0];
        v6 = a2;
        --i;
      }
      goto LABEL_16;
    }
    v6 = a2;
  }
  if ( v17 )
  {
    ((void (__fastcall *)(_QWORD, _BYTE *, _QWORD, void *))v93)(v18, v103, v17, a6);
  }
  return 1LL;
}
