/*
 * XREFs of ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKM@Z
 * Callers:
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 * Callees:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 */

__int64 __fastcall CAcrylicSheet::AnimateRect(
        CAcrylicSheet *this,
        const struct tagRECT *a2,
        float a3,
        __int64 a4,
        float a5)
{
  _BYTE v6[40]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v7[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v8; // [rsp+80h] [rbp-18h]

  memset(v6, 0, 24);
  *(__m128i *)&v6[24] = _mm_load_si128((const __m128i *)&_xmm);
  v7[0] = *(_OWORD *)v6;
  v8 = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v6[24], *(__m128d *)&v6[24]);
  v7[1] = *(_OWORD *)&v6[16];
  return CAcrylicSheet::AnimateRect((__int64)this, a2, a3, 12, (__int64)v7, a5);
}
