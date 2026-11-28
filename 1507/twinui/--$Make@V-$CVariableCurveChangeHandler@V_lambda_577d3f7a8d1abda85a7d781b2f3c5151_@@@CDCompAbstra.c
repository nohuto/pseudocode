/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@AEAH@Z @ 0x1800A06B8
 * Callers:
 *     ??$_InitializeVariable@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@Z @ 0x18008DB00 (--$_InitializeVariable@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ??0?$CVariableCurveChangeHandler@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@QEAA@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEBV_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@H@Z @ 0x1800A09B4 (--0-$CVariableCurveChangeHandler@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThum.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_577d3f7a8d1abda85a7d781b2f3c5151_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_577d3f7a8d1abda85a7d781b2f3c5151_ &,int &>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        int a4,
        _DWORD *a5)
{
  void *v9; // rax
  __int64 v10; // rbp

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_577d3f7a8d1abda85a7d781b2f3c5151_>::CVariableCurveChangeHandler<_lambda_577d3f7a8d1abda85a7d781b2f3c5151_>(
            (_DWORD)v9,
            *a2,
            *a3,
            a4,
            *a5);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
  }
  return a1;
}
