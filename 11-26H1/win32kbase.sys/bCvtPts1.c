/*
 * XREFs of bCvtPts1
 * Callers:
 *     ?bXform@EXFORMOBJ@@QEBA_NPEBU_POINTL@@PEAU2@_K@Z
 *     GreGetClipBox
 *     GreIntersectClipRect
 * Callees:
 *     bFToL
 */

__int64 __fastcall bCvtPts1(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rsi
  int *v5; // rdi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  int i; // eax
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  int v18; // r10d
  unsigned int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // r10d
  unsigned int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // rax
  _DWORD *v26; // rbx
  double v27; // xmm1_8
  double v28; // xmm0_8
  unsigned int v29; // r8d
  float v30; // xmm2_4
  double v31; // xmm3_8
  double v32; // xmm0_8
  unsigned int v33; // r8d
  _DWORD *v34; // rbx
  double v35; // xmm0_8
  float v36; // xmm1_4
  double v37; // xmm3_8
  unsigned int v38; // r8d
  int v39; // [rsp+50h] [rbp+8h] BYREF
  int v40; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a1 + 32);
  v4 = a3;
  LODWORD(a3) = 0;
  v5 = (int *)a2;
  LODWORD(a2) = 0;
  v39 = 0;
  v40 = 0;
  v7 = v3 & 0xB;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 2;
      if ( v9 )
      {
        v10 = v9 - 5;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 == 2 )
            {
              v12 = *(_DWORD *)(a1 + 24);
              v13 = ((*(int *)(a1 + 28) >> 3) + 1) >> 1;
              for ( i = ((v12 >> 3) + 1) >> 1; v4; --v4 )
              {
                *v5 += i;
                v5[1] += v13;
                v5 += 2;
              }
            }
          }
          else
          {
            for ( ; v4; --v4 )
            {
              v16 = (__m128i)COERCE_UNSIGNED_INT((float)*v5);
              v17 = (__m128i)COERCE_UNSIGNED_INT((float)v5[1]);
              *(float *)v16.m128i_i32 = *(float *)v16.m128i_i32 * *(float *)a1;
              *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 * *(float *)(a1 + 12);
              v18 = _mm_cvtsi128_si32(v16);
              v19 = (unsigned __int8)(v18 >> 23);
              if ( v19 <= 0x9E )
              {
                v20 = v18 & 0x7FFFFFLL | 0x800000;
                v21 = v19 < 0x76 ? v20 >> (118 - (unsigned __int8)v19) : v20 << ((unsigned __int8)v19 - 118);
                a3 = (v21 + 0x80000000LL) >> 32;
                if ( v18 < 0 )
                {
                  LODWORD(a3) = -(int)a3;
                }
              }
              v22 = _mm_cvtsi128_si32(v17);
              v23 = (unsigned __int8)(v22 >> 23);
              if ( v23 <= 0x9E )
              {
                v24 = v22 & 0x7FFFFFLL | 0x800000;
                v25 = v23 < 0x76 ? v24 >> (118 - (unsigned __int8)v23) : v24 << ((unsigned __int8)v23 - 118);
                a2 = (v25 + 0x80000000LL) >> 32;
                if ( v22 < 0 )
                {
                  LODWORD(a2) = -(int)a2;
                }
              }
              *v5 = ((((int)a3 + *(_DWORD *)(a1 + 24)) >> 3) + 1) >> 1;
              v5[1] = ((((int)a2 + *(_DWORD *)(a1 + 28)) >> 3) + 1) >> 1;
              v5 += 2;
            }
          }
        }
        else
        {
          for ( ; v4; --v4 )
          {
            v30 = (float)*v5;
            *(_QWORD *)&v31 = COERCE_UNSIGNED_INT((float)v5[1]);
            HIDWORD(v32) = 0;
            *(float *)&v32 = (float)(*(float *)&v31 * *(float *)(a1 + 8)) + (float)(v30 * *(float *)a1);
            bFToL(v32, &v39, 6u);
            *(float *)&v31 = (float)(*(float *)&v31 * *(float *)(a1 + 12)) + (float)(v30 * *(float *)(a1 + 4));
            bFToL(v31, &v40, v33);
            *v5 = (((*(_DWORD *)(a1 + 24) + v39) >> 3) + 1) >> 1;
            v5[1] = (((v40 + *(_DWORD *)(a1 + 28)) >> 3) + 1) >> 1;
            v5 += 2;
          }
        }
      }
      else
      {
        for ( ; v4; --v4 )
        {
          *v5 += *(_DWORD *)(a1 + 24);
          v5 += 2;
          *(v5 - 1) += *(_DWORD *)(a1 + 28);
        }
      }
    }
    else
    {
      for ( ; v4; --v4 )
      {
        v26 = v5 + 1;
        *(_QWORD *)&v27 = COERCE_UNSIGNED_INT((float)(16 * v5[1]));
        *(float *)&v27 = *(float *)&v27 * *(float *)(a1 + 12);
        *(_QWORD *)&v28 = COERCE_UNSIGNED_INT((float)(16 * *v5));
        *(float *)&v28 = *(float *)&v28 * *(float *)a1;
        bFToL(v28, v5, 6u);
        bFToL(v27, v5 + 1, v29);
        *v5 += *(_DWORD *)(a1 + 24);
        v5 += 2;
        *v26 += *(_DWORD *)(a1 + 28);
      }
    }
  }
  else
  {
    for ( ; v4; --v4 )
    {
      v34 = v5 + 1;
      *(_QWORD *)&v35 = COERCE_UNSIGNED_INT((float)(16 * v5[1]));
      v36 = (float)(16 * *v5);
      v37 = v35;
      *(float *)&v35 = (float)(*(float *)&v35 * *(float *)(a1 + 8)) + (float)(v36 * *(float *)a1);
      *(float *)&v37 = (float)(*(float *)&v37 * *(float *)(a1 + 12)) + (float)(v36 * *(float *)(a1 + 4));
      bFToL(v35, v5, 6u);
      bFToL(v37, v5 + 1, v38);
      *v5 += *(_DWORD *)(a1 + 24);
      v5 += 2;
      *v34 += *(_DWORD *)(a1 + 28);
    }
  }
  return 1LL;
}
