/*
 * XREFs of ?ptlXform@EBOX@@QEAA?AU_POINTL@@AEAVEPOINTFL@@@Z
 * Callers:
 *     ?bPartialQuadrantArc@@YAHW4PARTIALARC@@AEAVEPATHOBJ@@AEAVEBOX@@AEAVEPOINTFL@@AEAVEFLOAT@@34@Z
 * Callees:
 *     bFToL
 */

struct _POINTL __fastcall EBOX::ptlXform(EBOX *this, struct EPOINTFL *a2, float *a3)
{
  float v3; // xmm2_4
  float v5; // xmm3_4
  __m128i v7; // xmm1
  int v8; // r8d
  unsigned int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  double v13; // xmm0_8
  __int64 v14; // r11
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a3;
  v5 = a3[1];
  v7 = (__m128i)COERCE_UNSIGNED_INT((float)*((int *)this + 12));
  *(float *)v7.m128i_i32 = (float)(*(float *)v7.m128i_i32 * *a3) + (float)((float)*((int *)this + 14) * v5);
  v8 = _mm_cvtsi128_si32(v7);
  v9 = (unsigned __int8)(v8 >> 23);
  if ( v9 <= 0x9E )
  {
    v10 = v8 & 0x7FFFFF | 0x800000LL;
    if ( v9 < 0x76 )
    {
      v11 = v10 >> (118 - (unsigned __int8)v9);
    }
    else
    {
      v11 = v10 << ((unsigned __int8)v9 - 118);
    }
    v12 = (v11 + 0x80000000LL) >> 32;
    if ( v8 < 0 )
    {
      LODWORD(v12) = -(int)v12;
    }
    LODWORD(v16) = v12;
  }
  *(_QWORD *)&v13 = COERCE_UNSIGNED_INT((float)*((int *)this + 13));
  *(float *)&v13 = (float)(*(float *)&v13 * v3) + (float)((float)*((int *)this + 15) * v5);
  bFToL(v13, (int *)&v16 + 1, 6u);
  LODWORD(v16) = *(_DWORD *)(v14 + 40) + v16;
  HIDWORD(v16) += *(_DWORD *)(v14 + 44);
  *(_QWORD *)a2 = v16;
  return (struct _POINTL)a2;
}
