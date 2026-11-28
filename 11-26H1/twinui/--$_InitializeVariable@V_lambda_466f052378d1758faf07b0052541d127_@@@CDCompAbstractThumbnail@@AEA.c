/*
 * XREFs of ??$_InitializeVariable@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_466f052378d1758faf07b0052541d127_@@@Z @ 0x1801BDBDC
 * Callers:
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801C234C (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_466f052378d1758faf07b0052541d127_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_466f052378d1758faf07b0052541d127_@@AEAH@Z @ 0x1801BCF38 (--$Make@V-$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstra.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable<_lambda_466f052378d1758faf07b0052541d127_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 *a6)
{
  int v8; // edi
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  void *v11; // rdi
  void *v12; // rcx
  const struct std::nothrow_t *v13; // rdx
  int v14; // edx
  __int64 v15; // rcx
  _QWORD v17[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF
  int v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = 4;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 480) + 24LL))(
         *(_QWORD *)(a1 + 480),
         a2,
         4LL);
  if ( v8 >= 0 )
  {
    v18 = *(_QWORD *)(a1 + 472);
    a5 = *(_QWORD *)(a1 + 456);
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_466f052378d1758faf07b0052541d127_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_466f052378d1758faf07b0052541d127_ &,int &>(
      v17,
      &a5,
      &v18,
      a6,
      &v19);
    v9 = v17[0];
    if ( !v17[0] )
      goto LABEL_3;
    v10 = 4LL * *(int *)(v17[0] + 32LL);
    if ( !is_mul_ok(*(int *)(v17[0] + 32LL), 4uLL) )
      v10 = -1LL;
    v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = *(void **)(v9 + 24);
    *(_QWORD *)(v9 + 24) = 0LL;
    operator delete(v12, v13);
    *(_QWORD *)(v9 + 24) = v11;
    if ( v11 )
    {
      v14 = 0;
      if ( *(int *)(v9 + 32) > 0 )
      {
        v15 = 0LL;
        do
        {
          *(_DWORD *)(v15 + *(_QWORD *)(v9 + 24)) = 0;
          ++v14;
          v15 += 4LL;
        }
        while ( v14 < *(_DWORD *)(v9 + 32) );
      }
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v9);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, *a4);
    }
    else
    {
LABEL_3:
      v8 = -2147024882;
    }
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a6);
  return (unsigned int)v8;
}
