/*
 * XREFs of ??0?$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstractThumbnail@@QEAA@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEBV_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@H@Z @ 0x18024407C
 * Callers:
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@AEAH@Z @ 0x18024354C (--$Make@V-$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstra.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1800A1FE8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandle.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_>::CVariableCurveChangeHandler<_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5)
{
  __int64 v9; // rsi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
  *(_QWORD *)(a1 + 8) = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = a5;
  v9 = *a4;
  *(_QWORD *)(a1 + 40) = *a4;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)(a1 + 48) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 56));
  return a1;
}
