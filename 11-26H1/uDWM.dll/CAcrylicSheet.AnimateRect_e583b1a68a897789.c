/*
 * XREFs of ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKM@Z
 * Callers:
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 * Callees:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAcrylicSheet::AnimateRect(
        CAcrylicSheet *this,
        struct CWindowData *a2,
        float a3,
        __int64 a4,
        float a5)
{
  RECT v6; // xmm1
  float v7; // xmm4_4
  _BYTE v9[40]; // [rsp+30h] [rbp-41h] BYREF
  _OWORD v10[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v11; // [rsp+80h] [rbp+Fh]
  struct tagRECT v12; // [rsp+90h] [rbp+1Fh] BYREF
  RECT v13; // [rsp+A0h] [rbp+2Fh] BYREF

  memset(v9, 0, 24);
  *(__m128i *)&v9[24] = _mm_load_si128((const __m128i *)&_xmm);
  v6 = *CAcrylicSheet::GetMarginAdjustedWindowRect(&v12, a2);
  v10[0] = *(_OWORD *)v9;
  v13 = v6;
  v11 = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v9[24], *(__m128d *)&v9[24]);
  v10[1] = *(_OWORD *)&v9[16];
  return CAcrylicSheet::AnimateRect((__int64)this, &v13, v7, 50, (__int64)v10, a5);
}
