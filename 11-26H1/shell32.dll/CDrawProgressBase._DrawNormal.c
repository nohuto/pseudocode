/*
 * XREFs of ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z
 * Callers:
 *     ?WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 *     ?WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callees:
 *     ?_DrawBorder@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z
 *     ?_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawProgressBase::_DrawNormal(
        CDrawProgressBase *this,
        HDC a2,
        const struct tagRECT *a3,
        COLORREF a4,
        enum TRANSPARENTBARSTATES a5,
        enum FILLSTATES a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 result; // rax
  int v12; // r10d
  int v13; // r9d
  unsigned int v14; // ecx
  struct tagRECT v15; // [rsp+30h] [rbp-59h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-49h] BYREF
  tagTEXTMETRICW tm; // [rsp+50h] [rbp-39h] BYREF

  rc = *a3;
  memset(&tm, 0, sizeof(tm));
  GetTextMetricsW(a2, &tm);
  rc.top += (rc.bottom - tm.tmHeight - rc.top) / 2;
  rc.bottom = tm.tmHeight + rc.top;
  result = CDrawProgressBase::_DrawBorder(this, a2, &rc, a4, a5);
  if ( (int)result >= 0 )
  {
    InflateRect(&rc, -1, -1);
    v12 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 8));
    v15 = rc;
    v13 = v12 - _mm_cvtsi128_si32((__m128i)rc);
    v14 = a7;
    if ( a7 <= a8 )
    {
      v14 = a8;
    }
    v15.right = v12 - v13 * (100 - 100 * a7 / v14) / 0x64;
    return CDrawProgressBase::_FillRectColor(this, a2, &rc, &v15, a4, a6);
  }
  return result;
}
