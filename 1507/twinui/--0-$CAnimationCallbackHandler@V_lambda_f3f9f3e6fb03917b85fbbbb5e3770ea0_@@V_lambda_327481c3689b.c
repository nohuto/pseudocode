/*
 * XREFs of ??0?$CAnimationCallbackHandler@V_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@AEBV_lambda_327481c3689b08b9c9670d24031ec8da_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA8B4
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@YAJV_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804DA164 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_3274.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803992AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 *     _lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_ @ 0x1804DA6D0 (_lambda_327481c3689b08b9c9670d24031ec8da_--_lambda_327481c3689b08b9c9670d24031ec8da_.c)
 */

_QWORD *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_,_lambda_327481c3689b08b9c9670d24031ec8da_>::CAnimationCallbackHandler<_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_,_lambda_327481c3689b08b9c9670d24031ec8da_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_,_lambda_327481c3689b08b9c9670d24031ec8da_>::`vftable';
  lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_(a1 + 3, a3);
  a1[5] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
