/*
 * XREFs of ??0?$CAnimationCallbackHandler@V_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_e5665f893cd35455f20623ccd7fad2dd_@@AEBV_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180399128
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@@DCompThumbnailHelpers@@YAJV_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180398FFC (--$DCompThumbnail_MakeAnimationHandler@V_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803992AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 */

_QWORD *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e5665f893cd35455f20623ccd7fad2dd_,_lambda_9545451bdc363a9a6a1dac92ef02d9db_>::CAnimationCallbackHandler<_lambda_e5665f893cd35455f20623ccd7fad2dd_,_lambda_9545451bdc363a9a6a1dac92ef02d9db_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *a1 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e5665f893cd35455f20623ccd7fad2dd_,_lambda_9545451bdc363a9a6a1dac92ef02d9db_>::`vftable';
  a1[3] = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 3);
  a1[4] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
