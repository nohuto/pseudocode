/*
 * XREFs of ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18056CF68
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18056CB08 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x18056CC18 (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 * Callees:
 *     <none>
 */

__m128i *__fastcall Windows::UI::Immersive::ShiftRectIntoContainer(
        __m128i *this,
        struct tagRECT *__return_ptr retstr,
        tagRECT *a3,
        const struct tagRECT *a4)
{
  tagRECT v4; // xmm0
  LONG left; // edx
  __int32 v8; // r8d
  int v9; // r8d
  int v10; // edx
  LONG right; // edx
  LONG v12; // edx
  __int32 v13; // r8d
  LONG top; // r8d
  tagRECT v15; // xmm1
  int v16; // r8d
  LONG bottom; // r8d
  __int32 v18; // edx
  tagRECT rc; // [rsp+20h] [rbp-10h] BYREF

  v4 = *a3;
  left = retstr->left;
  *this = *(__m128i *)a3;
  if ( this->m128i_i32[0] >= left )
  {
    right = retstr->right;
    if ( this->m128i_i32[2] <= right )
      goto LABEL_6;
    v12 = right - this->m128i_i32[2];
    v13 = this->m128i_i32[1];
    rc = v4;
    v9 = v13 - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v4, 4));
    v10 = this->m128i_i32[0] + v12 - _mm_cvtsi128_si32((__m128i)v4);
  }
  else
  {
    v8 = this->m128i_i32[1];
    rc = v4;
    v9 = v8 - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v4, 4));
    v10 = left - _mm_cvtsi128_si32((__m128i)v4);
  }
  OffsetRect(&rc, v10, v9);
  *(tagRECT *)this = rc;
LABEL_6:
  top = retstr->top;
  if ( this->m128i_i32[1] < top )
  {
    v15 = (tagRECT)*this;
    v16 = top - _mm_cvtsi128_si32(_mm_srli_si128(*this, 4));
LABEL_10:
    v18 = this->m128i_i32[0];
    rc = v15;
    OffsetRect(&rc, v18 - _mm_cvtsi128_si32((__m128i)v15), v16);
    *(tagRECT *)this = rc;
    return this;
  }
  bottom = retstr->bottom;
  if ( this->m128i_i32[3] > bottom )
  {
    v15 = (tagRECT)*this;
    v16 = this->m128i_i32[1] + bottom - this->m128i_i32[3] - _mm_cvtsi128_si32(_mm_srli_si128(*this, 4));
    goto LABEL_10;
  }
  return this;
}
