/*
 * XREFs of ?Create@CWindowBackgroundBitmapProducer@@SAJPEAVCWindowBackgroundTreatment@@PEAPEAV1@@Z
 * Callers:
 *     ?GenerateBitmapForEffectInput@CWindowBackgroundTreatment@@QEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??0CCachedImageProducer@@IEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     MIDL_user_allocate
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CWindowBackgroundBitmapProducer::Create(
        struct CWindowBackgroundTreatment *a1,
        struct CWindowBackgroundBitmapProducer **a2,
        double a3)
{
  CCachedImageProducer *v5; // rax
  CCachedImageProducer *v6; // rbx
  __m128i v7; // xmm0
  int v8; // ecx
  __m128i v9; // xmm0
  int v10; // ecx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  float v13; // [rsp+40h] [rbp+18h]
  float v14; // [rsp+40h] [rbp+18h]
  __int64 v15; // [rsp+48h] [rbp+20h]

  v5 = (CCachedImageProducer *)MIDL_user_allocate(0x50uLL);
  v6 = v5;
  if ( v5 )
  {
    CCachedImageProducer::CCachedImageProducer(v5);
    *((_QWORD *)v6 + 9) = a1;
    *(_QWORD *)v6 = &CWindowBackgroundBitmapProducer::`vftable'{for `CMILCOMBaseT<IBitmapResource,IBitmapResource,CMilObjectDeleter>'};
    *((_QWORD *)v6 + 2) = &CWindowBackgroundBitmapProducer::`vftable'{for `IBitmapRealization'};
    CMILRefCountImpl::AddReference((CCachedImageProducer *)((char *)v6 + 8));
    v7 = (__m128i)*((unsigned int *)a1 + 24);
    *(float *)v7.m128i_i32 = *(float *)v7.m128i_i32 - *((float *)a1 + 22);
    if ( (_mm_cvtsi128_si32(v7) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      *(float *)&a3 = (float)(int)*(float *)v7.m128i_i32 - *(float *)v7.m128i_i32;
      *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, (__m128)LODWORD(FLOAT_N0_5));
      v8 = (int)*(float *)v7.m128i_i32 - _mm_cvtsi128_si32(*(__m128i *)&a3);
    }
    else
    {
      v13 = *(float *)v7.m128i_i32 + 6291456.25;
      v8 = (int)(LODWORD(v13) << 10) >> 11;
    }
    v9 = (__m128i)*((unsigned int *)a1 + 25);
    *(float *)v9.m128i_i32 = *(float *)v9.m128i_i32 - *((float *)a1 + 23);
    LODWORD(v15) = v8;
    if ( (_mm_cvtsi128_si32(v9) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      *(float *)&a3 = (float)(int)*(float *)v9.m128i_i32 - *(float *)v9.m128i_i32;
      v10 = (int)*(float *)v9.m128i_i32
          - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(*(__m128 *)&a3, (__m128)LODWORD(FLOAT_N0_5)));
    }
    else
    {
      v14 = *(float *)v9.m128i_i32 + 6291456.25;
      v10 = (int)(LODWORD(v14) << 10) >> 11;
    }
    HIDWORD(v15) = v10;
    *((_QWORD *)v6 + 3) = v15;
    result = 0LL;
    *a2 = v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      386LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  return result;
}
