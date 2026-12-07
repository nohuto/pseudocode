/*
 * XREFs of bCvtPts1
 * Callers:
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?bXform@EXFORMOBJ@@QEBA_NPEAU_POINTL@@_K@Z
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepGetAppClipBox@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepGetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 *     ?GrepLineTo@@YAHAEAVXDCOBJ@@HH@Z
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?GrepRectVisible@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepSetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 *     ?Src@BLTRECORD@@QEAAHHHHH@Z
 *     ?Trg@BLTRECORD@@QEAAHHHHH@Z
 *     GreAlphaBlend
 *     GreDrawStream
 *     GreExcludeClipRect
 *     GreGradientFill
 *     GrePatBlt
 *     NtGdiGetPixel
 *     NtGdiPatBlt
 *     NtGdiPtVisible
 *     NtGdiSetPixel
 * Callees:
 *     bFToL
 */

__int64 __fastcall bCvtPts1(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int *v4; // rbx
  int v6; // eax
  int v7; // ecx
  int i; // eax
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  int v12; // r10d
  unsigned int v13; // r9d
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // r10d
  unsigned int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  double v20; // xmm1_8
  double v21; // xmm0_8
  unsigned int v22; // r8d
  int *v23; // r11
  _DWORD *v24; // r11
  float v25; // xmm2_4
  double v26; // xmm3_8
  double v27; // xmm0_8
  unsigned int v28; // r8d
  double v29; // xmm0_8
  float v30; // xmm1_4
  double v31; // xmm3_8
  unsigned int v32; // r8d
  int *v33; // r11
  _DWORD *v34; // r11
  int v35; // [rsp+40h] [rbp+8h] BYREF
  int v36; // [rsp+58h] [rbp+20h] BYREF

  v3 = a3;
  v4 = (int *)a2;
  LODWORD(a3) = 0;
  LODWORD(a2) = 0;
  v35 = 0;
  v36 = 0;
  if ( (*(_DWORD *)(a1 + 32) & 0xB) != 0 )
  {
    switch ( *(_DWORD *)(a1 + 32) & 0xB )
    {
      case 1:
        for ( ; v3; --v3 )
        {
          *(_QWORD *)&v20 = COERCE_UNSIGNED_INT((float)(16 * v4[1]));
          *(float *)&v20 = *(float *)&v20 * *(float *)(a1 + 12);
          *(_QWORD *)&v21 = COERCE_UNSIGNED_INT((float)(16 * *v4));
          *(float *)&v21 = *(float *)&v21 * *(float *)a1;
          bFToL(v21, v4, 6u);
          bFToL(v20, v23, v22);
          *v4 += *(_DWORD *)(a1 + 24);
          v4 += 2;
          *v24 += *(_DWORD *)(a1 + 28);
        }
        break;
      case 3:
        for ( ; v3; --v3 )
        {
          *v4 += *(_DWORD *)(a1 + 24);
          v4 += 2;
          *(v4 - 1) += *(_DWORD *)(a1 + 28);
        }
        break;
      case 8:
        for ( ; v3; --v3 )
        {
          v25 = (float)*v4;
          *(_QWORD *)&v26 = COERCE_UNSIGNED_INT((float)v4[1]);
          HIDWORD(v27) = 0;
          *(float *)&v27 = (float)(*(float *)&v26 * *(float *)(a1 + 8)) + (float)(v25 * *(float *)a1);
          bFToL(v27, &v35, 6u);
          *(float *)&v26 = (float)(*(float *)&v26 * *(float *)(a1 + 12)) + (float)(v25 * *(float *)(a1 + 4));
          bFToL(v26, &v36, v28);
          *v4 = (((*(_DWORD *)(a1 + 24) + v35) >> 3) + 1) >> 1;
          v4[1] = (((v36 + *(_DWORD *)(a1 + 28)) >> 3) + 1) >> 1;
          v4 += 2;
        }
        break;
      case 9:
        for ( ; v3; --v3 )
        {
          v10 = (__m128i)COERCE_UNSIGNED_INT((float)*v4);
          v11 = (__m128i)COERCE_UNSIGNED_INT((float)v4[1]);
          *(float *)v10.m128i_i32 = *(float *)v10.m128i_i32 * *(float *)a1;
          *(float *)v11.m128i_i32 = *(float *)v11.m128i_i32 * *(float *)(a1 + 12);
          v12 = _mm_cvtsi128_si32(v10);
          v13 = (unsigned __int8)(v12 >> 23);
          if ( v13 <= 0x9E )
          {
            v14 = v12 & 0x7FFFFFLL | 0x800000;
            v15 = v13 < 0x76 ? v14 >> (118 - (unsigned __int8)v13) : v14 << ((unsigned __int8)v13 - 118);
            a3 = (v15 + 0x80000000LL) >> 32;
            if ( v12 < 0 )
            {
              LODWORD(a3) = -(int)a3;
            }
          }
          v16 = _mm_cvtsi128_si32(v11);
          v17 = (unsigned __int8)(v16 >> 23);
          if ( v17 <= 0x9E )
          {
            v18 = v16 & 0x7FFFFFLL | 0x800000;
            v19 = v17 < 0x76 ? v18 >> (118 - (unsigned __int8)v17) : v18 << ((unsigned __int8)v17 - 118);
            a2 = (v19 + 0x80000000LL) >> 32;
            if ( v16 < 0 )
            {
              LODWORD(a2) = -(int)a2;
            }
          }
          *v4 = ((((int)a3 + *(_DWORD *)(a1 + 24)) >> 3) + 1) >> 1;
          v4[1] = ((((int)a2 + *(_DWORD *)(a1 + 28)) >> 3) + 1) >> 1;
          v4 += 2;
        }
        break;
      case 11:
        v6 = *(_DWORD *)(a1 + 24);
        v7 = ((*(int *)(a1 + 28) >> 3) + 1) >> 1;
        for ( i = ((v6 >> 3) + 1) >> 1; v3; --v3 )
        {
          *v4 += i;
          v4[1] += v7;
          v4 += 2;
        }
        break;
    }
  }
  else
  {
    for ( ; v3; --v3 )
    {
      *(_QWORD *)&v29 = COERCE_UNSIGNED_INT((float)(16 * v4[1]));
      v30 = (float)(16 * *v4);
      v31 = v29;
      *(float *)&v29 = (float)(*(float *)&v29 * *(float *)(a1 + 8)) + (float)(v30 * *(float *)a1);
      *(float *)&v31 = (float)(*(float *)&v31 * *(float *)(a1 + 12)) + (float)(v30 * *(float *)(a1 + 4));
      bFToL(v29, v4, 6u);
      bFToL(v31, v33, v32);
      *v4 += *(_DWORD *)(a1 + 24);
      v4 += 2;
      *v34 += *(_DWORD *)(a1 + 28);
    }
  }
  return 1LL;
}
