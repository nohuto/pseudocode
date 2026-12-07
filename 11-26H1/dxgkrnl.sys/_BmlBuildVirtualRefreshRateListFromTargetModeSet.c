/*
 * XREFs of _BmlBuildVirtualRefreshRateListFromTargetModeSet
 * Callers:
 *     _BmlGetPathModeListForPathTargetModes
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEBAPEBVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     _lambda_f7629139d0209e148fddfe9121e39862_::operator()
 */

__int64 __fastcall BmlBuildVirtualRefreshRateListFromTargetModeSet(
        DMMVIDPNTARGETMODESET *this,
        unsigned __int64 *a2,
        void **a3)
{
  __int64 v6; // rbp
  SIZE_T v7; // rax
  PVOID v8; // rsi
  __int64 result; // rax
  _OWORD *v10; // rax
  DMMVIDPNTARGETMODESET *v11; // rax
  const struct DMMVIDPNTARGETMODE *NextMode; // rbx
  unsigned __int64 *v13[5]; // [rsp+20h] [rbp-28h] BYREF
  D3DDDI_RATIONAL PresentationVSync; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = *((_QWORD *)this + 8) + 8LL;
  v7 = 8 * v6;
  if ( !is_mul_ok(v6, 8uLL) )
  {
    v7 = -1LL;
  }
  v8 = operator new[](v7, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v8 != *a3 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*a3);
  }
  *a3 = v8;
  if ( v8 )
  {
    if ( !IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*(_QWORD *)(*((_QWORD *)this + 14) + 96LL)
                                                                         + 80LL)) )
    {
      *a2 = 7LL;
      v10 = *a3;
      *v10 = xmmword_140136DF8;
      v10[1] = xmmword_140136E08;
      v10[2] = xmmword_140136E18;
      *((_QWORD *)v10 + 6) = 0x6400000960LL;
    }
    v13[1] = (unsigned __int64 *)a3;
    v11 = (DMMVIDPNTARGETMODESET *)*((_QWORD *)this + 6);
    NextMode = 0LL;
    v13[0] = a2;
    if ( v11 != (DMMVIDPNTARGETMODESET *)((char *)this + 48) )
    {
      NextMode = (DMMVIDPNTARGETMODESET *)((char *)v11 - 8);
    }
    for ( ; NextMode; NextMode = DMMVIDPNTARGETMODESET::GetNextMode(this, NextMode) )
    {
      PresentationVSync = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)NextMode + 72));
      lambda_f7629139d0209e148fddfe9121e39862_::operator()(v13, &PresentationVSync);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(6LL, v6);
    result = 3221225626LL;
    WdLogGlobalForLineNumber = 6474;
  }
  return result;
}
