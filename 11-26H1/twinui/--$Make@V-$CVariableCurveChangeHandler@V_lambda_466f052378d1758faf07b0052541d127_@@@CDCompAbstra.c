/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_466f052378d1758faf07b0052541d127_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_466f052378d1758faf07b0052541d127_@@AEAH@Z @ 0x1801BCF38
 * Callers:
 *     ??$_InitializeVariable@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_466f052378d1758faf07b0052541d127_@@@Z @ 0x1801BDBDC (--$_InitializeVariable@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BE6C4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandle.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_466f052378d1758faf07b0052541d127_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_466f052378d1758faf07b0052541d127_ &,int &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        int *a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  int v11; // ebx
  __int64 v12; // rbp
  __int64 v13; // r14
  void *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v15 = v9;
  if ( v9 )
  {
    v11 = *a5;
    v12 = *a3;
    v13 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>(v9);
    *v10 = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_466f052378d1758faf07b0052541d127_>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
    v10[1] = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>'};
    v10[3] = 0LL;
    *((_DWORD *)v10 + 8) = v11;
    v10[5] = *a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10 + 5);
    v10[6] = v13;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v10[7] = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10 + 7);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
    v15 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
  return a1;
}
