/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@AEAH@Z @ 0x180243360
 * Callers:
 *     ??$_InitializeVariable@V_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@@Z @ 0x1801BA808 (--$_InitializeVariable@V_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@@CDCompAbstractThumbnail@@QEAA@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEBV_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@H@Z @ 0x1801BAF88 (--0-$CVariableCurveChangeHandler@V_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@@CDCompAbstractThum.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_06ed87b6f0e51995ce8a9c1993c10c94_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_06ed87b6f0e51995ce8a9c1993c10c94_ &,int &>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        int *a5)
{
  void *v9; // rax
  __int64 v10; // rbp

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_06ed87b6f0e51995ce8a9c1993c10c94_>::CVariableCurveChangeHandler<_lambda_06ed87b6f0e51995ce8a9c1993c10c94_>(
            (__int64)v9,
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
