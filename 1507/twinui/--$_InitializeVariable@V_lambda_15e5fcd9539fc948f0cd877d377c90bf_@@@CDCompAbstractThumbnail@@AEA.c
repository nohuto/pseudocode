/*
 * XREFs of ??$_InitializeVariable@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@Z @ 0x180243B58
 * Callers:
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x180247D3C (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_1f424017ebbb9a281eff59e90a72b1a2_@@@CDCompAbstractThumbnail@@QEAAJXZ @ 0x1801BB018 (-RuntimeClassInitialize@-$CVariableCurveChangeHandler@V_lambda_1f424017ebbb9a281eff59e90a72b1a2_.c)
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@AEAH@Z @ 0x180243404 (--$Make@V-$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstra.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable<_lambda_15e5fcd9539fc948f0cd877d377c90bf_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v6; // rdi
  int v9; // esi
  __int64 v10; // rbx
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1[58];
  v12 = 4;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v6 + 24LL))(v6, a2, 4LL, a4);
  if ( v9 >= 0 )
  {
    v14 = a1[57];
    a5 = a1[55];
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_15e5fcd9539fc948f0cd877d377c90bf_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_15e5fcd9539fc948f0cd877d377c90bf_ &,int &>(
      v13,
      &a5,
      &v14,
      (int)a6,
      &v12);
    v10 = v13[0];
    if ( v13[0] )
    {
      v9 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_1f424017ebbb9a281eff59e90a72b1a2_>::RuntimeClassInitialize(v13[0]);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v10);
        if ( v9 >= 0 )
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *a4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a6);
  return (unsigned int)v9;
}
