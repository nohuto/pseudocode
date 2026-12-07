/*
 * XREFs of ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 * Callers:
 *     ?bFastFillWrapper@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@@Z
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 */

__int64 __fastcall RGNMEMOBJ::bFastFill(RGNMEMOBJ *this, struct EPATHOBJ *a2, int a3, struct _POINTFIX *a4)
{
  int v4; // r10d
  struct _POINTFIX *v5; // r14
  struct _POINTFIX *v8; // r11
  FIX y; // ebx
  struct _POINTFIX *v10; // rdi
  FIX v11; // eax
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  SIZE_T v15; // rcx
  struct REGION *Region; // rax
  _QWORD *v17; // rax
  struct SCAN *pScan; // rax
  int v19; // r15d
  struct SCAN *v20; // r8
  int v21; // r12d
  struct SCAN *v22; // rdi
  __int64 v23; // r13
  char *i; // r9
  int *v25; // rdx
  struct _POINTFIX *v26; // rcx
  FIX v27; // r11d
  int v28; // r14d
  unsigned int v29; // r11d
  unsigned int v30; // ecx
  int v31; // r10d
  int v32; // eax
  bool v33; // zf
  int v34; // r14d
  int v35; // r14d
  int v36; // edx
  int j; // r13d
  int v38; // eax
  int v39; // ecx
  int v40; // edx
  int v41; // edx
  __int128 v42; // xmm8
  int v43; // r15d
  __m128i v44; // xmm6
  int v45; // r10d
  int v46; // ecx
  __int128 v47; // xmm9
  int v48; // r13d
  __m128i v49; // xmm7
  int v50; // r11d
  int v51; // r9d
  __m128i v52; // xmm5
  __m128i v53; // xmm4
  __int64 v54; // rax
  bool v55; // sf
  int v56; // ecx
  __int32 v57; // eax
  int v58; // r10d
  __int32 v59; // r9d
  struct _POINTFIX *v60; // rax
  __int64 v61; // rbx
  unsigned int v62; // eax
  unsigned int v64; // ecx
  int v65; // eax
  FIX v66; // ecx
  FIX *v67; // rax
  __m128i v68; // xmm1
  __int128 v69; // xmm0
  __m128i v70; // xmm2
  struct _POINTFIX *v71; // rdx
  FIX v72; // ecx
  FIX *p_y; // rax
  int v74; // eax
  __m128i v75; // [rsp+28h] [rbp-89h]
  __m128i v76; // [rsp+38h] [rbp-79h]
  __int64 v77; // [rsp+48h] [rbp-69h]
  __m128i v78; // [rsp+50h] [rbp-61h]
  __m128i v79; // [rsp+60h] [rbp-51h] BYREF
  __int64 v80; // [rsp+70h] [rbp-41h]
  int v81; // [rsp+78h] [rbp-39h]
  int v82; // [rsp+7Ch] [rbp-35h]
  __int64 v83; // [rsp+80h] [rbp-31h]
  struct _POINTFIX *v84; // [rsp+88h] [rbp-29h]
  int v86; // [rsp+128h] [rbp+77h]

  v86 = a3;
  v4 = a3 - 1;
  v5 = a4;
  v8 = v5;
  y = v5->y;
  v10 = v5;
  v84 = &v5[a3 - 1];
  if ( v5[1].y <= y )
  {
    while ( 1 )
    {
      ++v10;
      if ( !--v4 )
      {
        break;
      }
      if ( v10[1].y > v10->y )
      {
        v71 = v10;
        while ( --v4 )
        {
          v72 = v71[2].y;
          ++v71;
          p_y = &v71->y;
          if ( v72 < v71->y )
          {
            do
            {
              if ( v72 < y )
              {
                break;
              }
              if ( !--v4 )
              {
                goto LABEL_7;
              }
              v72 = p_y[4];
              p_y += 2;
            }
            while ( v72 <= *p_y );
            return 0LL;
          }
        }
        break;
      }
    }
  }
  else
  {
    while ( --v4 )
    {
      v11 = v8[1].y;
      ++v8;
      if ( v8[1].y < v11 )
      {
        do
        {
          if ( !--v4 )
          {
            if ( v8[1].y < y )
            {
              v10 = v8 + 1;
            }
            goto LABEL_7;
          }
          v66 = v8[2].y;
          ++v8;
          v67 = &v8->y;
        }
        while ( v66 <= v8->y );
        v10 = v8;
        do
        {
          if ( v66 > y )
          {
            break;
          }
          if ( !--v4 )
          {
            goto LABEL_7;
          }
          v66 = v67[4];
          v67 += 2;
        }
        while ( v66 >= *v67 );
        return 0LL;
      }
    }
  }
LABEL_7:
  v12 = (v10->y + 15) >> 4;
  v13 = *(int *)(*((_QWORD *)a2 + 1) + 60LL) - (__int64)*(int *)(*((_QWORD *)a2 + 1) + 52LL);
  v77 = 8LL;
  v80 = 4294967288LL;
  v79.m128i_i64[1] = (__int64)v10;
  v76.m128i_i64[1] = (__int64)v10;
  v14 = 24 * ((v13 + 15) >> 4) + 32;
  if ( v14 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v15 = 112LL;
  if ( (unsigned __int64)v14 > 0x70 )
  {
    v15 = (unsigned int)v14;
  }
  Region = RGNMEMOBJ::AllocateRegion(v15);
  *(_QWORD *)this = Region;
  if ( !Region )
  {
    return 0LL;
  }
  REGION_CORE::set_sizeScan((struct REGION *)((char *)Region + 24), 0);
  *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 48LL) = 0;
  v17 = (_QWORD *)(*(_QWORD *)this + 80LL);
  v17[1] = v17;
  *v17 = v17;
  REGION_CORE::get_pScan((REGION_CORE *)(*(_QWORD *)this + 24LL));
  REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(*(_QWORD *)this + 24LL));
  pScan = REGION_CORE::get_pScan((REGION_CORE *)(*(_QWORD *)this + 24LL));
  v19 = 0;
  v20 = pScan;
  v21 = 1;
  *(_DWORD *)pScan = 0;
  v22 = (struct SCAN *)((char *)pScan + 16);
  *((_DWORD *)pScan + 3) = 0;
  *((_DWORD *)pScan + 1) = 0x80000000;
  *((_DWORD *)pScan + 2) = v12;
LABEL_12:
  v23 = 1LL;
  v83 = 1LL;
  for ( i = &v79.m128i_i8[8]; ; i -= 40 )
  {
    if ( v23 < 0 )
    {
      v41 = HIDWORD(v77);
      if ( SHIDWORD(v80) < SHIDWORD(v77) )
      {
        v41 = HIDWORD(v80);
      }
      HIDWORD(v80) -= v41;
      HIDWORD(v77) -= v41;
      if ( v78.m128i_i32[3] | v75.m128i_i32[3] || v78.m128i_i32[1] | v75.m128i_i32[1] )
      {
        v42 = (unsigned __int64)v80;
        v43 = v79.m128i_i32[0];
        v44 = v79;
        v45 = v78.m128i_i32[2];
        v46 = v78.m128i_i32[0];
        v47 = (unsigned __int64)v77;
        v48 = v76.m128i_i32[0];
        v49 = v76;
        v50 = v75.m128i_i32[2];
        v51 = v75.m128i_i32[0];
        do
        {
          v52 = v75;
          v53 = v78;
          while ( 1 )
          {
            if ( v51 - v46 > 0 )
            {
              if ( *(_DWORD *)v20 != 2 || *((_DWORD *)v20 + 3) != v46 || *((_DWORD *)v20 + 4) != v51 )
              {
                *(_DWORD *)v22 = 2;
                *((_DWORD *)v22 + 5) = 2;
                v54 = 24LL;
                *((_DWORD *)v22 + 3) = v46;
                *((_DWORD *)v22 + 4) = v51;
LABEL_40:
                *((_DWORD *)v22 + 1) = v12;
                v20 = v22;
                *((_DWORD *)v22 + 2) = ++v12;
                v22 = (struct SCAN *)((char *)v22 + v54);
                ++v21;
                goto LABEL_41;
              }
              goto LABEL_66;
            }
            if ( v51 == v46 )
            {
              break;
            }
            v68 = v53;
            v69 = v42;
            v53 = v52;
            v75 = v68;
            v70 = v44;
            v46 = _mm_cvtsi128_si32(v52);
            v44 = v49;
            v48 = _mm_cvtsi128_si32(v70);
            v42 = v47;
            v43 = _mm_cvtsi128_si32(v49);
            v47 = v69;
            v51 = _mm_cvtsi128_si32(v68);
            v49 = v70;
            v45 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
            v78 = v52;
            v50 = _mm_cvtsi128_si32(_mm_srli_si128(v68, 8));
            v52 = v68;
          }
          if ( *(_DWORD *)v20 )
          {
            *(_DWORD *)v22 = 0;
            *((_DWORD *)v22 + 3) = 0;
            v54 = 16LL;
            goto LABEL_40;
          }
LABEL_66:
          *((_DWORD *)v20 + 2) = ++v12;
LABEL_41:
          v51 += v75.m128i_i32[1];
          v55 = v75.m128i_i32[3] + v50 < 0;
          v50 += v75.m128i_i32[3];
          v75.m128i_i32[0] = v51;
          v75.m128i_i32[2] = v50;
          if ( !v55 )
          {
            v50 -= v48;
            ++v51;
            v75.m128i_i32[2] = v50;
            v75.m128i_i32[0] = v51;
          }
          v46 += v78.m128i_i32[1];
          v55 = v78.m128i_i32[3] + v45 < 0;
          v45 += v78.m128i_i32[3];
          v78.m128i_i32[0] = v46;
          v78.m128i_i32[2] = v45;
          if ( !v55 )
          {
            v45 -= v43;
            ++v46;
            v78.m128i_i32[2] = v45;
            v78.m128i_i32[0] = v46;
          }
          --v41;
        }
        while ( v41 );
        v79 = v44;
        v19 = 0;
        v76 = v49;
        v80 = v42;
        v77 = v47;
      }
      else
      {
        v57 = v75.m128i_i32[0];
        v58 = *(_DWORD *)v20;
        if ( v78.m128i_i32[0] == v75.m128i_i32[0] )
        {
          v74 = v12 + v41;
          if ( v58 )
          {
            *((_DWORD *)v22 + 3) = 0;
            v20 = v22;
            *((_DWORD *)v22 + 1) = v12;
            *((_DWORD *)v22 + 2) = v74;
            *(_DWORD *)v22 = 0;
            v22 = (struct SCAN *)((char *)v22 + 16);
            ++v21;
          }
          else
          {
            *((_DWORD *)v20 + 2) = v74;
          }
          v12 += v41;
        }
        else
        {
          v59 = v78.m128i_i32[0];
          if ( v78.m128i_i32[0] <= v75.m128i_i32[0] )
          {
            v59 = v75.m128i_i32[0];
            v57 = v78.m128i_i32[0];
          }
          if ( v58 == 2 && *((_DWORD *)v20 + 3) == v57 && *((_DWORD *)v20 + 4) == v59 )
          {
            v12 += v41;
            *((_DWORD *)v20 + 2) = v12;
          }
          else
          {
            *(_DWORD *)v22 = 2;
            v20 = v22;
            *((_DWORD *)v22 + 4) = v59;
            *((_DWORD *)v22 + 5) = 2;
            *((_DWORD *)v22 + 3) = v57;
            *((_DWORD *)v22 + 1) = v12;
            v12 += v41;
            *((_DWORD *)v22 + 2) = v12;
            v22 = (struct SCAN *)((char *)v22 + 24);
            ++v21;
          }
        }
      }
      goto LABEL_12;
    }
    if ( !*((_DWORD *)i + 3) )
    {
      break;
    }
LABEL_51:
    v83 = --v23;
  }
  while ( --v86 >= 0 )
  {
    v25 = *(int **)i;
    v26 = (struct _POINTFIX *)(*(_QWORD *)i + *((int *)i + 2));
    *(_QWORD *)i = v26;
    if ( v26 < v5 )
    {
      v60 = v84;
      *(_QWORD *)i = v84;
      v26 = v60;
    }
    else if ( v26 > v84 )
    {
      *(_QWORD *)i = v5;
      v26 = v5;
    }
    v27 = v26->y;
    *((_DWORD *)i + 3) = ((v27 + 15) >> 4) - v12;
    if ( ((v27 + 15) >> 4) - v12 > 0 )
    {
      v28 = v25[1];
      v29 = v27 - v28;
      v30 = v26->x - *v25;
      v81 = *v25;
      if ( (v30 & 0x80000000) != 0 )
      {
        v64 = -v30;
        if ( (int)v64 < (int)v29 )
        {
          *((_DWORD *)i - 5) = -1;
          v31 = v29 - v64;
          *((_DWORD *)i - 3) = v29 - v64;
          v19 = -1;
        }
        else
        {
          v19 = -(int)(v64 / v29);
          *((_DWORD *)i - 5) = v19;
          v31 = v64 % v29;
          *((_DWORD *)i - 3) = v64 % v29;
          v65 = v64 % v29;
          if ( (int)(v64 % v29) > 0 )
          {
            --v19;
            v31 = v29 - v65;
            *((_DWORD *)i - 5) = v19;
            *((_DWORD *)i - 3) = v29 - v65;
          }
        }
      }
      else if ( (int)v30 >= (int)v29 )
      {
        v19 = v30 / v29;
        *((_DWORD *)i - 5) = v30 / v29;
        v31 = v30 % v29;
        *((_DWORD *)i - 3) = v30 % v29;
      }
      else
      {
        *((_DWORD *)i - 5) = 0;
        v31 = v30;
        *((_DWORD *)i - 3) = v30;
      }
      v32 = v81;
      v34 = v28 & 0xF;
      v33 = v34 == 0;
      v82 = v34;
      v35 = v81;
      *((_DWORD *)i - 2) = v29;
      v36 = -1;
      if ( !v33 )
      {
        for ( j = 16 - v82; j > 0; --j )
        {
          v38 = v19 + v32;
          v40 = v36 + v31;
          v39 = v40;
          v35 = v38 + 1;
          if ( v40 < 0 )
          {
            v35 = v38;
          }
          v36 = v40 - v29;
          v32 = v35;
          if ( v39 < 0 )
          {
            v36 = v39;
          }
        }
        v23 = v83;
      }
      v56 = v35 & 0xF;
      if ( (v35 & 0xF) != 0 )
      {
        v35 += 15;
        v36 -= v29 * (16 - v56);
      }
      *((_DWORD *)i - 6) = v35 >> 4;
      v19 = 0;
      v5 = a4;
      *((_DWORD *)i - 4) = v36 >> 4;
      goto LABEL_51;
    }
  }
  if ( *(_DWORD *)v20 )
  {
    ++v21;
    *(_DWORD *)v22 = 0;
    *((_QWORD *)v22 + 1) = 0x7FFFFFFFLL;
    *((_DWORD *)v22 + 1) = v12;
    LODWORD(v22) = (_DWORD)v22 + 16;
  }
  else
  {
    *((_DWORD *)v20 + 2) = 0x7FFFFFFF;
  }
  *(_DWORD *)(*(_QWORD *)this + 48LL) = v21;
  v61 = *(_QWORD *)this;
  v62 = (unsigned int)REGION_CORE::get_pScan((REGION_CORE *)(*(_QWORD *)this + 24LL));
  REGION_CORE::set_sizeScan((REGION_CORE *)(v61 + 24), (_DWORD)v22 - v62);
  return 1LL;
}
