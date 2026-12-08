/*
 * XREFs of ?bIFIMetricsToLogFontW2@@YAHAEAUPARAMETERS@EFSTATE@@PEAUtagENUMLOGFONTEXW@@PEAU_IFIMETRICS@@VEFLOATEXT@@@Z
 * Callers:
 *     cjCopyFontDataW
 * Callees:
 *     ?lfOrientation@IFIOBJ@@QEAAJXZ
 */

__int64 __fastcall bIFIMetricsToLogFontW2(__int64 a1, __int64 a2, struct _IFIMETRICS *a3, int a4)
{
  int v7; // r9d
  ULONG flInfo; // eax
  char v10; // cl
  int v11; // ebx
  __int64 v12; // rcx
  __m128i v13; // xmm0
  int v14; // r8d
  unsigned int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __m128i v19; // xmm0
  int v20; // r9d
  unsigned int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v25; // rcx
  __m128i v26; // xmm0
  int v27; // r8d
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rax
  POINTL v31; // rdx
  int x; // ecx
  __m128i v33; // xmm0
  int v34; // edx
  unsigned int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rax
  float v38; // [rsp+20h] [rbp-40h] BYREF
  float y; // [rsp+24h] [rbp-3Ch]
  float v40; // [rsp+28h] [rbp-38h] BYREF
  float v41; // [rsp+2Ch] [rbp-34h]
  __int64 v42; // [rsp+30h] [rbp-30h] BYREF
  struct _IFIMETRICS *v43; // [rsp+38h] [rbp-28h] BYREF
  POINTL ptlBaseline; // [rsp+40h] [rbp-20h]
  float v45; // [rsp+A0h] [rbp+40h] BYREF
  float v46; // [rsp+A8h] [rbp+48h] BYREF
  char v47; // [rsp+B0h] [rbp+50h] BYREF

  v7 = a3->fwdWinAscender + a3->fwdWinDescender;
  v43 = a3;
  *(_DWORD *)a2 = v7;
  *(_DWORD *)(a2 + 4) = a3->fwdAveCharWidth;
  *(_DWORD *)(a2 + 16) = a3->usWinWeight;
  *(_BYTE *)(a2 + 20) = -((a3->fsSelection & 1) != 0);
  *(_BYTE *)(a2 + 21) = a3->fsSelection & 2;
  *(_BYTE *)(a2 + 22) = a3->fsSelection & 0x10;
  *(_BYTE *)(a2 + 23) = a3->jWinCharSet;
  *(_DWORD *)(a2 + 8) = IFIOBJ::lfOrientation((IFIOBJ *)&v43);
  *(_DWORD *)(a2 + 12) = IFIOBJ::lfOrientation((IFIOBJ *)&v43);
  *(_BYTE *)(a2 + 27) = a3->jWinPitchAndFamily;
  flInfo = a3->flInfo;
  if ( (flInfo & 1) != 0 )
  {
    v10 = 3;
  }
  else if ( (flInfo & 2) != 0 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 3;
    if ( (flInfo & 4) == 0 )
    {
      v10 = (flInfo & 8) != 0 ? 3 : 0;
    }
  }
  *(_BYTE *)(a2 + 24) = v10;
  *(_WORD *)(a2 + 25) = 258;
  wcsncpy_s((wchar_t *)(a2 + 28), 0x20uLL, (const wchar_t *)((char *)a3 + a3->dpwszFamilyName), 0x1FuLL);
  v11 = 0;
  *(_WORD *)(a2 + 90) = 0;
  wcsncpy_s((wchar_t *)(a2 + 92), 0x40uLL, (const wchar_t *)((char *)a3 + a3->dpwszFaceName), 0x3FuLL);
  *(_WORD *)(a2 + 218) = 0;
  wcsncpy_s((wchar_t *)(a2 + 220), 0x20uLL, (const wchar_t *)((char *)a3 + a3->dpwszStyleName), 0x1FuLL);
  *(_WORD *)(a2 + 282) = 0;
  if ( (a3->flInfo & 0x3000010) != 0 )
  {
    LODWORD(v12) = 0;
    v13 = (__m128i)COERCE_UNSIGNED_INT((float)a3->fwdAveCharWidth);
    *(float *)v13.m128i_i32 = *(float *)v13.m128i_i32 * *(float *)&a4;
    v14 = _mm_cvtsi128_si32(v13);
    v15 = (unsigned __int8)(v14 >> 23);
    if ( v15 <= 0x9E )
    {
      v16 = v14 & 0x7FFFFFLL | 0x800000;
      v17 = v15 < 0x76 ? v16 >> (118 - (unsigned __int8)v15) : v16 << ((unsigned __int8)v15 - 118);
      v12 = (v17 + 0x80000000LL) >> 32;
      if ( v14 < 0 )
      {
        LODWORD(v12) = -(int)v12;
      }
    }
    *(_DWORD *)(a2 + 4) = v12;
    LODWORD(v18) = 0;
    v19 = (__m128i)COERCE_UNSIGNED_INT((float)(a3->fwdWinAscender + a3->fwdWinDescender));
    *(float *)v19.m128i_i32 = *(float *)v19.m128i_i32 * *(float *)&a4;
    v20 = _mm_cvtsi128_si32(v19);
    v21 = (unsigned __int8)(v20 >> 23);
    if ( v21 <= 0x9E )
    {
      v22 = v20 & 0x7FFFFFLL | 0x800000;
      v23 = v21 < 0x76 ? v22 >> (118 - (unsigned __int8)v21) : v22 << ((unsigned __int8)v21 - 118);
      v18 = (v23 + 0x80000000LL) >> 32;
      if ( v20 < 0 )
      {
        LODWORD(v18) = -(int)v18;
      }
    }
    *(_DWORD *)a2 = v18;
  }
  v42 = a1;
  if ( (*(_DWORD *)(a1 + 32) & 2) == 0 )
  {
    ptlBaseline = a3->ptlBaseline;
    v38 = (float)(ptlBaseline == 0LL);
    y = (float)ptlBaseline.y;
    EFLOAT::eqLength((__int64)&v45, (__int64)&v47, (__int64)&v38);
    v40 = v38 / v45;
    v41 = y / v45;
    if ( (*(_DWORD *)(v42 + 32) & 2) == 0
      && !(unsigned __int8)EXFORMOBJ::bXform((__int64)&v42, (__int64)&v40, (__int64)&v40, 1LL) )
    {
      return 0LL;
    }
    EFLOAT::eqLength((__int64)&v45, (__int64)&v47, (__int64)&v40);
    LODWORD(v25) = 0;
    v26 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(a2 + 4));
    *(float *)v26.m128i_i32 = *(float *)v26.m128i_i32 * v45;
    v27 = _mm_cvtsi128_si32(v26);
    v28 = (unsigned __int8)(v27 >> 23);
    if ( v28 <= 0x9E )
    {
      v29 = v27 & 0x7FFFFFLL | 0x800000;
      v30 = v28 < 0x76 ? v29 >> (118 - (unsigned __int8)v28) : v29 << ((unsigned __int8)v28 - 118);
      v25 = (v30 + 0x80000000LL) >> 32;
      if ( v27 < 0 )
      {
        LODWORD(v25) = -(int)v25;
      }
    }
    *(_DWORD *)(a2 + 4) = v25;
    v31 = a3->ptlBaseline;
    ptlBaseline = v31;
    x = v31.x;
    if ( !*(_QWORD *)&v31 )
    {
      x = 1;
    }
    v41 = (float)x;
    v40 = (float)-v31.y;
    EFLOAT::eqLength((__int64)&v46, (__int64)&v47, (__int64)&v40);
    v38 = v40 / v46;
    y = v41 / v46;
    if ( (*(_DWORD *)(v42 + 32) & 2) == 0
      && !(unsigned __int8)EXFORMOBJ::bXform((__int64)&v42, (__int64)&v38, (__int64)&v38, 1LL) )
    {
      return 0LL;
    }
    EFLOAT::eqLength((__int64)&v46, (__int64)&v47, (__int64)&v38);
    v33 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)a2);
    *(float *)v33.m128i_i32 = *(float *)v33.m128i_i32 * v46;
    v34 = _mm_cvtsi128_si32(v33);
    v35 = (unsigned __int8)(v34 >> 23);
    if ( v35 <= 0x9E )
    {
      v36 = v34 & 0x7FFFFFLL | 0x800000;
      if ( v35 < 0x76 )
      {
        v37 = v36 >> (118 - (unsigned __int8)v35);
      }
      else
      {
        v37 = v36 << ((unsigned __int8)v35 - 118);
      }
      v11 = (unsigned __int64)(v37 + 0x80000000LL) >> 32;
      if ( v34 < 0 )
      {
        v11 = -v11;
      }
    }
    *(_DWORD *)a2 = v11;
  }
  return 1LL;
}
