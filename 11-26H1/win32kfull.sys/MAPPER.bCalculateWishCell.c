/*
 * XREFs of ?bCalculateWishCell@MAPPER@@AEAAHXZ
 * Callers:
 *     ?bFoundForcedMatch@MAPPER@@QEAAHXZ
 *     ?bGetFaceName@MAPPER@@QEAAHXZ
 *     ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 * Callees:
 *     bFToL
 */

__int64 __fastcall MAPPER::bCalculateWishCell(MAPPER *this)
{
  int v2; // eax
  int v3; // r8d
  __int64 v4; // rcx
  int v5; // r8d
  __int64 result; // rax
  float v7; // xmm0_4
  BOOL v8; // ebp
  bool v9; // cf
  bool v10; // zf
  float v11; // xmm0_4
  int v12; // ebp
  BOOL v13; // r11d
  float v14; // xmm0_4
  int v15; // r11d
  BOOL v16; // r9d
  float v17; // xmm0_4
  int v18; // r9d
  int v19; // esi
  int v20; // eax
  int v21; // edi
  unsigned int v22; // r11d
  __int64 v23; // r8
  __int64 v24; // rax
  __m128i v25; // xmm0
  int v26; // r9d
  unsigned int v27; // edx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __m128i v32; // xmm0
  int v33; // r8d
  unsigned int v34; // edx
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // [rsp+50h] [rbp+8h] BYREF

  v2 = lNormAngle(*(unsigned int *)(*((_QWORD *)this + 1) + 12LL));
  v3 = *((_DWORD *)this + 61);
  if ( (v3 & 0x20) != 0 )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)this;
  if ( *(_BYTE *)(*(_QWORD *)this + 74LL) || *(_BYTE *)(v4 + 85) )
  {
    *((_DWORD *)this + 44) = v2;
    v5 = v3 | 0x1C;
    result = 1LL;
LABEL_4:
    *((_DWORD *)this + 61) = v5;
    return result;
  }
  v7 = *(float *)(v4 + 8);
  v8 = v7 > 0.0;
  v9 = v7 > 0.0;
  v10 = v7 == 0.0;
  v11 = *(float *)(v4 + 12);
  v12 = v8 - (!v9 && !v10);
  v13 = v11 > 0.0;
  v9 = v11 > 0.0;
  v10 = v11 == 0.0;
  v14 = *(float *)(v4 + 16);
  v15 = v13 - (!v9 && !v10);
  v16 = v14 > 0.0;
  v9 = v14 > 0.0;
  v10 = v14 == 0.0;
  v17 = *(float *)(v4 + 20);
  v18 = v16 - (!v9 && !v10);
  v19 = (__PAIR64__(v17 > 0.0, LODWORD(v17)) - COERCE_UNSIGNED_INT(0.0)) >> 32;
  if ( *(_BYTE *)(v4 + 79) )
  {
    v18 = -v18;
    v19 = (__PAIR64__(v17 < 0.0, 0.0) - LODWORD(v17)) >> 32;
  }
  if ( (v3 & 0x81000) != 0 )
  {
    goto LABEL_14;
  }
  if ( v2 != 900 * (v2 / 900) || (v18 + v15) | (v12 - v19) | ((unsigned __int8)v12 ^ (unsigned __int8)~(_BYTE)v15) & 1 )
  {
    v5 = v3 | 0x20;
    result = 0LL;
    goto LABEL_4;
  }
  v20 = (v15 & 0x384) + (v18 & 0xA8C) + v2 + (v12 & 0x708);
  *((_DWORD *)this + 44) = v20;
  if ( v20 >= 3600 )
  {
    *((_DWORD *)this + 44) = v20 - 3600;
  }
  *((_DWORD *)this + 61) = v3 | 0x80000;
LABEL_14:
  v21 = *((_DWORD *)this + 61);
  v22 = 118;
  if ( (v21 & 8) == 0 )
  {
    LODWORD(v23) = 0;
    v24 = *(_QWORD *)this;
    v25 = (__m128i)COERCE_UNSIGNED_INT((float)*((int *)this + 41));
    if ( v19 )
    {
      *(float *)v25.m128i_i32 = *(float *)v25.m128i_i32 * *(float *)(v24 + 20);
      v26 = _mm_cvtsi128_si32(v25);
      v27 = (unsigned __int8)(v26 >> 23);
      if ( v27 <= 0x9E )
      {
        v28 = v26 & 0x7FFFFFLL | 0x800000;
        v29 = v27 < 0x76 ? v28 >> (118 - (unsigned __int8)v27) : v28 << ((unsigned __int8)v27 - 118);
        v23 = (v29 + 0x80000000LL) >> 32;
        if ( v26 < 0 )
        {
          LODWORD(v23) = -(int)v23;
        }
      }
    }
    else
    {
      *(float *)v25.m128i_i32 = *(float *)v25.m128i_i32 * *(float *)(v24 + 16);
      v37 = 0;
      bFToL(*(double *)v25.m128i_i64, &v37, 0);
      LODWORD(v23) = v37;
    }
    *((_DWORD *)this + 41) = v23;
    if ( (int)v23 < 0 )
    {
      LODWORD(v23) = -(int)v23;
      *((_DWORD *)this + 41) = v23;
    }
    *((_DWORD *)this + 41) = ((int)v23 + 8) >> 4;
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) && (v21 & 0x10) == 0 )
  {
    LODWORD(v30) = 0;
    v31 = *(_QWORD *)this;
    v32 = (__m128i)COERCE_UNSIGNED_INT((float)*((int *)this + 42));
    if ( v12 )
    {
      *(float *)v32.m128i_i32 = *(float *)v32.m128i_i32 * *(float *)(v31 + 8);
    }
    else
    {
      *(float *)v32.m128i_i32 = *(float *)v32.m128i_i32 * *(float *)(v31 + 12);
    }
    v33 = _mm_cvtsi128_si32(v32);
    v34 = (unsigned __int8)(v33 >> 23);
    if ( v34 <= 0x9E )
    {
      v35 = v33 & 0x7FFFFFLL | 0x800000;
      v36 = v34 < v22 ? v35 >> ((unsigned __int8)v22 - (unsigned __int8)v34) : v35 << ((unsigned __int8)v34 - 118);
      v30 = (v36 + 0x80000000LL) >> 32;
      if ( v33 < 0 )
      {
        LODWORD(v30) = -(int)v30;
      }
    }
    if ( (int)v30 < 0 )
    {
      LODWORD(v30) = -(int)v30;
    }
    *((_DWORD *)this + 42) = ((int)v30 + 8) >> 4;
  }
  result = 1LL;
  *((_DWORD *)this + 61) = v21 | 0x1C;
  return result;
}
