/*
 * XREFs of ??0?$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@QEAA@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEBV_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@H@Z @ 0x180243FEC
 * Callers:
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@AEAH@Z @ 0x180243404 (--$Make@V-$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstra.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1800A1FE8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandle.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_15e5fcd9539fc948f0cd877d377c90bf_>::CVariableCurveChangeHandler<_lambda_15e5fcd9539fc948f0cd877d377c90bf_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        int a5)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_15e5fcd9539fc948f0cd877d377c90bf_>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
  *(_QWORD *)(a1 + 8) = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = a5;
  *(_QWORD *)(a1 + 40) = *a4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 48) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 56));
  return a1;
}
