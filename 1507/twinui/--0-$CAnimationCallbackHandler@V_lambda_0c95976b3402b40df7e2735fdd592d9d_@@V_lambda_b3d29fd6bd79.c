/*
 * XREFs of ??0?$CAnimationCallbackHandler@V_lambda_0c95976b3402b40df7e2735fdd592d9d_@@V_lambda_b3d29fd6bd7942609255cf198eddb67b_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_0c95976b3402b40df7e2735fdd592d9d_@@AEBV_lambda_b3d29fd6bd7942609255cf198eddb67b_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1803AA9F8
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_0c95976b3402b40df7e2735fdd592d9d_@@V_lambda_b3d29fd6bd7942609255cf198eddb67b_@@@DCompThumbnailHelpers@@YAJV_lambda_0c95976b3402b40df7e2735fdd592d9d_@@V_lambda_b3d29fd6bd7942609255cf198eddb67b_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803AA86C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_0c95976b3402b40df7e2735fdd592d9d_@@V_lambda_b3d2.c)
 * Callees:
 *     _lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_ @ 0x1800A1D7C (_lambda_b3d29fd6bd7942609255cf198eddb67b_--_lambda_b3d29fd6bd7942609255cf198eddb67b_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803992AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 */

_QWORD *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_0c95976b3402b40df7e2735fdd592d9d_,_lambda_b3d29fd6bd7942609255cf198eddb67b_>::CAnimationCallbackHandler<_lambda_0c95976b3402b40df7e2735fdd592d9d_,_lambda_b3d29fd6bd7942609255cf198eddb67b_>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_0c95976b3402b40df7e2735fdd592d9d_,_lambda_b3d29fd6bd7942609255cf198eddb67b_>::`vftable';
  lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_(a1 + 3, a3);
  a1[4] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
