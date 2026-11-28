/*
 * XREFs of ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x180132740
 * Callers:
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180131F70 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CAdornerBase@@UEAAJPEAUtagRECT@@0@Z @ 0x180132120 (-ComputeBounds@CAdornerBase@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180132450 (-ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1801326A0 (-ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall FitContentIntoBounds(const struct tagRECT *a1, __m128i *a2)
{
  __m128i v3; // xmm1
  int v4; // ecx
  int v6; // eax
  int v7; // edx
  int v8; // eax
  _DWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  v3 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)&a2->m128i_u64[1]), _mm_loadl_epi64(a2));
  v10 = 0LL;
  v4 = _mm_cvtsi128_si32(v3);
  v11 = v3.m128i_i64[0];
  v6 = a1->right - a1->left;
  v7 = _mm_cvtsi128_si32(_mm_srli_si128(v3, 4));
  if ( v4 < v6 )
    v6 = v4;
  v9[0] = v6;
  v8 = a1->bottom - a1->top;
  if ( v7 < v8 )
    v8 = v7;
  v9[1] = v8;
  CalculateAspectRatio((LPWSTR)v9);
  SetRect((LPRECT)a2, a1->left, a1->top, a1->left + v11, a1->top + HIDWORD(v11));
}
