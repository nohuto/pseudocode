/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@AEAH@Z @ 0x1801BD040
 * Callers:
 *     ??$_InitializeVariable@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@Z @ 0x1801BDD3C (--$_InitializeVariable@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThumbnail@@QEAA@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEBV_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@H@Z @ 0x1801BE4B4 (--0-$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThum.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_87b0f62ff495f97ee5523d7ae078fef4_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_87b0f62ff495f97ee5523d7ae078fef4_ &,int &>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        int a4,
        _DWORD *a5)
{
  void *v9; // rax
  __int64 v10; // rdi
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v9;
  if ( v9 )
  {
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_87b0f62ff495f97ee5523d7ae078fef4_>::CVariableCurveChangeHandler<_lambda_87b0f62ff495f97ee5523d7ae078fef4_>(
            (_DWORD)v9,
            *a2,
            *a3,
            a4,
            *a5);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
    v12 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
  return a1;
}
