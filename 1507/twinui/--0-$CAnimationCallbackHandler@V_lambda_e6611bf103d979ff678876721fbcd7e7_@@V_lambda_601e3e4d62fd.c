/*
 * XREFs of ??0?$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_601e3e4d62fd827aaba4e501f1499c7d_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_e6611bf103d979ff678876721fbcd7e7_@@AEBV_lambda_601e3e4d62fd827aaba4e501f1499c7d_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D33EC
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_601e3e4d62fd827aaba4e501f1499c7d_@@@DCompThumbnailHelpers@@YAJV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_601e3e4d62fd827aaba4e501f1499c7d_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804D2B38 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_601e.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803992AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_601e3e4d62fd827aaba4e501f1499c7d_>::CAnimationCallbackHandler<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_601e3e4d62fd827aaba4e501f1499c7d_>(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_601e3e4d62fd827aaba4e501f1499c7d_>::`vftable';
  *(_OWORD *)(a1 + 16) = *a2;
  *(_QWORD *)(a1 + 32) = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 32));
  *(_QWORD *)(a1 + 40) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
