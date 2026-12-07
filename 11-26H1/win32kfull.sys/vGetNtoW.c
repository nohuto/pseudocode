/*
 * XREFs of ?vGetNtoW@@YAXPEAUMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@@Z
 * Callers:
 *     ?bGetNtoD@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@QEAU_POINTL@@@Z
 * Callees:
 *     ?lGetDefaultWorldHeight@@YAJAEAVXDCOBJ@@@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 */

void __fastcall vGetNtoW(struct MATRIX *a1, struct tagLOGFONTW *a2, struct IFIOBJ *a3, struct XDCOBJ *a4)
{
  LONG lfHeight; // eax
  bool v9; // cc
  float v10; // xmm0_4
  float v11; // xmm1_4
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  LONG lfWidth; // ecx
  float v15; // xmm0_4
  float v16; // xmm8_4
  float v17; // xmm7_4
  _DWORD *v18; // rbx
  unsigned int lfOrientation; // edx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // xmm0_4
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  unsigned int v24; // edi
  int v25; // eax
  int v26; // edi
  unsigned int v27; // eax
  int v28; // ecx
  int v29; // eax
  int v30; // edi
  int v31; // edx
  LONG v32; // eax
  __m128i v33; // xmm0
  float v34; // xmm9_4
  float v35; // eax
  float v36; // xmm9_4
  int v37; // xmm0_4
  float v38; // xmm6_4
  float v39; // xmm6_4
  _DWORD *v40; // [rsp+80h] [rbp+8h] BYREF
  struct MATRIX *v41; // [rsp+88h] [rbp+10h] BYREF

  lfHeight = a2->lfHeight;
  v9 = a2->lfHeight <= 0;
  if ( !a2->lfHeight )
  {
    lfHeight = lGetDefaultWorldHeight(a4);
    v9 = lfHeight <= 0;
  }
  if ( !v9 )
  {
    v12 = _mm_cvtsi32_si128(lfHeight);
    v13 = _mm_cvtsi32_si128(*(__int16 *)(*(_QWORD *)a3 + 60LL) + *(__int16 *)(*(_QWORD *)a3 + 62LL));
    goto LABEL_6;
  }
  v10 = 0.0;
  v11 = 0.0;
  if ( lfHeight < 0 )
  {
    v12 = _mm_cvtsi32_si128(-lfHeight);
    v13 = _mm_cvtsi32_si128(*(__int16 *)(*(_QWORD *)a3 + 56LL));
LABEL_6:
    LODWORD(v11) = _mm_cvtepi32_ps(v13).m128_u32[0];
    LODWORD(v10) = _mm_cvtepi32_ps(v12).m128_u32[0];
  }
  lfWidth = a2->lfWidth;
  v15 = v10 / v11;
  v16 = v15;
  if ( lfWidth && (v31 = *(__int16 *)(*(_QWORD *)a3 + 76LL), v31 >= 0) )
  {
    v32 = -lfWidth;
    if ( lfWidth >= 0 )
    {
      v32 = a2->lfWidth;
    }
    v17 = (float)v32 / (float)v31;
  }
  else
  {
    v17 = v15;
  }
  v18 = *(_DWORD **)(*(_QWORD *)a4 + 48LL);
  v40 = v18;
  if ( v18 )
  {
    v30 = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v40);
    if ( v30 != (unsigned int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v40) )
    {
      PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v40);
      PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v40);
    }
  }
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  lfOrientation = a2->lfOrientation;
  v20 = 3600 - lfOrientation;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) == 0 )
  {
    v20 = lfOrientation;
  }
  v21 = lNormAngle(v20);
  if ( v21 )
  {
    switch ( v21 )
    {
      case 900:
        *((float *)a1 + 1) = v17;
        *((float *)a1 + 2) = v15;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) == 0 )
        {
          *((_DWORD *)a1 + 1) ^= _xmm;
        }
        *((_DWORD *)a1 + 2) ^= _xmm;
        break;
      case 1800:
        *(float *)a1 = v17;
        v37 = *(_DWORD *)a1;
        *((float *)a1 + 3) = v16;
        *(_DWORD *)a1 = v37 ^ _xmm;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) == 0 )
        {
          break;
        }
        v22 = *((_DWORD *)a1 + 3) ^ _xmm;
        goto LABEL_15;
      case 2700:
        *((float *)a1 + 1) = v17;
        *((float *)a1 + 2) = v15;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) != 0 )
        {
          *((_DWORD *)a1 + 1) ^= _xmm;
        }
        break;
      default:
        v33 = (__m128i)COERCE_UNSIGNED_INT((float)v21);
        *(float *)v33.m128i_i32 = *(float *)v33.m128i_i32 / 10.0;
        v34 = COERCE_FLOAT(efCos((unsigned int)_mm_cvtsi128_si32(v33)));
        v35 = COERCE_FLOAT(efSin((unsigned int)_mm_cvtsi128_si32(v33)));
        *(float *)v33.m128i_i32 = v34 * v17;
        v36 = v34 * v16;
        *(_DWORD *)a1 = v33.m128i_i32[0];
        *((float *)a1 + 3) = v36;
        *((float *)a1 + 1) = v35 * v17;
        *((_DWORD *)a1 + 2) = COERCE_UNSIGNED_INT(v35 * v16) ^ _xmm;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) == 0 )
        {
          *((_DWORD *)a1 + 1) = COERCE_UNSIGNED_INT(v35 * v17) ^ _xmm;
          *((_DWORD *)a1 + 3) = LODWORD(v36) ^ _xmm;
        }
        break;
    }
  }
  else
  {
    *(float *)a1 = v17;
    *((float *)a1 + 3) = v15;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) == 0 )
    {
      v22 = *((_DWORD *)a1 + 3) ^ _xmm;
LABEL_15:
      *((_DWORD *)a1 + 3) = v22;
    }
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v24 = CurrentThreadDpiAwarenessContext;
  if ( (v18[10] & 1) == 0 || (v25 = CurrentThreadDpiAwarenessContext & 0xF, v25 == 1) || v25 == 2 )
  {
    v26 = v18[540];
  }
  else
  {
    v26 = (v24 >> 8) & 0x1FF;
  }
  v27 = W32GetCurrentThreadDpiAwarenessContext();
  if ( (v18[10] & 1) == 0 || (v28 = v27 & 0xF, v28 == 1) || v28 == 2 )
  {
    v29 = v18[541];
  }
  else
  {
    v29 = (v27 >> 8) & 0x1FF;
  }
  if ( v26 != v29 )
  {
    v38 = (float)(int)PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v40);
    v39 = v38 / (float)(int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v40);
    if ( a2->lfWidth )
    {
      *((float *)a1 + 1) = *((float *)a1 + 1) / v39;
    }
    else
    {
      *(float *)a1 = v39 * *(float *)a1;
    }
    *((float *)a1 + 2) = v39 * *((float *)a1 + 2);
  }
  v41 = a1;
  EXFORMOBJ::vRemoveTranslation((__int64)&v41);
  EXFORMOBJ::vComputeAccelFlags((__int64)&v41, 8LL);
}
