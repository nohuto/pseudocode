/*
 * XREFs of ?CreateFastShadowBitmap@ShadowHelpers@@YAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?UpdateIntermediates@ShadowIntermediates@CDropShadow@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@M@Z
 *     ?UpdateShadowIntermediates@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?Create@CShadowBlurProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIBitmapResource@@PEAV6@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ShadowHelpers::CreateFastShadowBitmap(ShadowHelpers *this, struct CDrawingContext *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __m128i si128; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF

  v9 = 0x4200000042000000LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&ShadowHelpers::s_cpFastShadowBlur);
  DWORD2(v6) = 19;
  v3 = CShadowBlurProducer::Create(
         &v6,
         this,
         &v9,
         *((_QWORD *)g_pComposition + 95),
         &si128,
         SLODWORD(FLOAT_16_0),
         (__int64 *)&ShadowHelpers::s_cpFastShadowBlur,
         &ShadowHelpers::s_rcFastShadowBlur,
         (__int64)"DWM FastShadow Blur",
         *((__int64 *)&v6 + 1));
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    406LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\shadowhelpers.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
