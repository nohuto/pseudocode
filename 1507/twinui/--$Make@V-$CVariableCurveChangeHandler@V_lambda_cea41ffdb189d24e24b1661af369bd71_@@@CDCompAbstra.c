/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_cea41ffdb189d24e24b1661af369bd71_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_cea41ffdb189d24e24b1661af369bd71_@@AEAH@Z @ 0x1802435F0
 * Callers:
 *     ??$_InitializeVariable@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@Z @ 0x180243E08 (--$_InitializeVariable@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCompAbstractThumbnail@@QEAA@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEBV_lambda_cea41ffdb189d24e24b1661af369bd71_@@H@Z @ 0x180244124 (--0-$CVariableCurveChangeHandler@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCompAbstractThum.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_cea41ffdb189d24e24b1661af369bd71_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_cea41ffdb189d24e24b1661af369bd71_ &,int &>(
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
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_cea41ffdb189d24e24b1661af369bd71_>::CVariableCurveChangeHandler<_lambda_cea41ffdb189d24e24b1661af369bd71_>(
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
