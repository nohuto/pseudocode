/*
 * XREFs of VariantChangeTypeForRead @ 0x180510F3C
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18050E980 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall VariantChangeTypeForRead(VARIANTARG *pvargDest, VARTYPE a2)
{
  unsigned int v4; // esi
  __m128i v5; // xmm1
  const VARIANTARG *p_pszString; // rsi
  IRecordInfo *pRecInfo; // xmm0_8
  const WCHAR *v8; // rcx
  __int16 v9; // ax
  const WCHAR *bstrVal; // rcx
  VARIANTARG pszString; // [rsp+20h] [rbp-40h] BYREF
  int piRet[4]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]

  v4 = 0;
  if ( pvargDest->vt != a2 && a2 )
  {
    v5 = *(__m128i *)&pvargDest->vt;
    p_pszString = &pszString;
    v14 = 0LL;
    *(_OWORD *)piRet = 0LL;
    pRecInfo = pvargDest->pRecInfo;
    *(__m128i *)&pszString.vt = v5;
    pszString.pRecInfo = pRecInfo;
    if ( (unsigned __int16)_mm_cvtsi128_si32(v5) == 8 )
    {
      switch ( a2 )
      {
        case 2u:
        case 3u:
        case 0x10u:
          goto LABEL_16;
        case 0x11u:
        case 0x12u:
        case 0x13u:
          goto LABEL_12;
        case 0x16u:
LABEL_16:
          bstrVal = &pszStart;
          if ( pszString.llVal )
            bstrVal = pszString.bstrVal;
          if ( !StrToIntExW(bstrVal, 1, &piRet[2]) )
            break;
          v9 = 22;
LABEL_20:
          p_pszString = (const VARIANTARG *)piRet;
          LOWORD(piRet[0]) = v9;
          break;
        case 0x17u:
LABEL_12:
          v8 = &pszStart;
          if ( pszString.llVal )
            v8 = pszString.bstrVal;
          if ( !StrToIntExW(v8, 1, &piRet[2]) )
            break;
          v9 = 23;
          goto LABEL_20;
      }
    }
    *(_OWORD *)&pvargDest->vt = 0LL;
    pvargDest->pRecInfo = 0LL;
    v4 = VariantChangeType(pvargDest, p_pszString, 0, a2);
    VariantClear(&pszString);
  }
  return v4;
}
