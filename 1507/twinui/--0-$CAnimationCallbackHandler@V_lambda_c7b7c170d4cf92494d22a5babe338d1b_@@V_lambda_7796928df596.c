/*
 * XREFs of ??0?$CAnimationCallbackHandler@V_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@AEBV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1803A502C
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@DCompThumbnailHelpers@@YAJV_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803A4D04 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@V_lambda_7796.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803992AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 *     _lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_::_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_ @ 0x1803A4FF4 (_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_--_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_.c)
 */

_QWORD *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_c7b7c170d4cf92494d22a5babe338d1b_,_lambda_7796928df596cdcd5ac50bbbdd6a7664_>::CAnimationCallbackHandler<_lambda_c7b7c170d4cf92494d22a5babe338d1b_,_lambda_7796928df596cdcd5ac50bbbdd6a7664_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_c7b7c170d4cf92494d22a5babe338d1b_,_lambda_7796928df596cdcd5ac50bbbdd6a7664_>::`vftable';
  lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_::_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_((__int64)(a1 + 3), a3);
  a1[5] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
