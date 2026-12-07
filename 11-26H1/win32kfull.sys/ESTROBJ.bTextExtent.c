/*
 * XREFs of ?bTextExtent@ESTROBJ@@QEAAHAEAVRFONTOBJ@@JPEAUtagSIZE@@@Z
 * Callers:
 *     ?GrepGetTextExtentExW@@YAHAEAVDCOBJ@@PEAGKKPEAK2PEAUtagSIZE@@K@Z
 *     ?GrepGetTextExtentW@@YAHAEAVDCOBJ@@PEAGHPEAUtagSIZE@@I@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ESTROBJ::bTextExtent(ESTROBJ *this, struct RFONTOBJ *a2, int a3, struct tagSIZE *a4)
{
  __int64 v5; // rax
  __int64 v8; // rdx
  __m128i v9; // xmm0
  int v10; // r10d
  unsigned int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __m128i v16; // xmm0
  __m128i v17; // xmm0
  int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  LONG cx; // edx
  __int64 v24; // r10
  __m128i v25; // xmm0
  int v26; // r9d
  unsigned int v27; // edx
  __int64 v28; // rax
  __int64 v29; // rax

  v5 = *((_QWORD *)this + 7);
  if ( (*((_DWORD *)this + 58) & 8) != 0 )
  {
    LODWORD(v24) = 0;
    v25 = (__m128i)COERCE_UNSIGNED_INT((float)(*((_DWORD *)this + 26) - *((_DWORD *)this + 24)));
    *(float *)v25.m128i_i32 = *(float *)v25.m128i_i32 * *(float *)(*(_QWORD *)v5 + 404LL);
    v26 = _mm_cvtsi128_si32(v25);
    v27 = (unsigned __int8)(v26 >> 23);
    if ( v27 <= 0x9E )
    {
      v28 = v26 & 0x7FFFFFLL | 0x800000;
      v29 = v27 < 0x76 ? v28 >> (118 - (unsigned __int8)v27) : v28 << ((unsigned __int8)v27 - 118);
      v24 = (v29 + 0x80000000LL) >> 32;
      if ( v26 < 0 )
      {
        LODWORD(v24) = -(int)v24;
      }
    }
    a4->cx = v24;
    v14 = 0LL;
    v16 = _mm_cvtsi32_si128(*((_DWORD *)this + 25) - *((_DWORD *)this + 27));
    v15 = **((_QWORD **)this + 7);
  }
  else
  {
    LODWORD(v8) = 0;
    v9 = (__m128i)COERCE_UNSIGNED_INT((float)*((int *)this + 28));
    *(float *)v9.m128i_i32 = *(float *)v9.m128i_i32 * *(float *)(*(_QWORD *)v5 + 404LL);
    v10 = _mm_cvtsi128_si32(v9);
    v11 = (unsigned __int8)(v10 >> 23);
    if ( v11 <= 0x9E )
    {
      v12 = v10 & 0x7FFFFFLL | 0x800000;
      v13 = v11 < 0x76 ? v12 >> (118 - (unsigned __int8)v11) : v12 << ((unsigned __int8)v11 - 118);
      v8 = (v13 + 0x80000000LL) >> 32;
      if ( v10 < 0 )
      {
        LODWORD(v8) = -(int)v8;
      }
    }
    a4->cx = v8;
    v14 = 0LL;
    v15 = **((_QWORD **)this + 7);
    v16 = _mm_cvtsi32_si128(16 * *(_DWORD *)(v15 + 348));
  }
  v17 = (__m128i)_mm_cvtepi32_ps(v16);
  *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 * *(float *)(v15 + 424);
  v18 = _mm_cvtsi128_si32(v17);
  v19 = (unsigned __int8)(v18 >> 23);
  if ( (unsigned int)v19 <= 0x9E )
  {
    v20 = v18 & 0x7FFFFFLL | 0x800000;
    if ( (unsigned int)v19 < 0x76 )
    {
      LOBYTE(v19) = 118 - v19;
      v21 = v20 >> v19;
    }
    else
    {
      v19 = (unsigned int)(v19 - 118);
      v21 = v20 << v19;
    }
    v14 = (v21 + 0x80000000LL) >> 32;
    if ( v18 < 0 )
    {
      v14 = (unsigned int)-(int)v14;
    }
  }
  a4->cy = v14;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v19, v14) + 96) + 20340LL)
    && *(_DWORD *)(*(_QWORD *)a2 + 208LL) == 1
    && (*(_DWORD *)(*(_QWORD *)a2 + 724LL) & 0x200014) == 0x200000
    && (a3 == 900 || a3 == 2700) )
  {
    cx = a4->cx;
    a4->cx = a4->cy;
    a4->cy = cx;
  }
  return 1LL;
}
