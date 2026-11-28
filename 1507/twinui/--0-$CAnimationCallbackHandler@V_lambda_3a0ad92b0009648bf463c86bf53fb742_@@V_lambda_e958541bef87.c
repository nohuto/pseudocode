/*
 * XREFs of ??0?$CAnimationCallbackHandler@V_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958541bef8753e58fe582e00e555c87_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_3a0ad92b0009648bf463c86bf53fb742_@@AEBV_lambda_e958541bef8753e58fe582e00e555c87_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA764
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958541bef8753e58fe582e00e555c87_@@@DCompThumbnailHelpers@@YAJV_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958541bef8753e58fe582e00e555c87_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804D9EB4 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803992AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 */

_QWORD *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_3a0ad92b0009648bf463c86bf53fb742_,_lambda_e958541bef8753e58fe582e00e555c87_>::CAnimationCallbackHandler<_lambda_3a0ad92b0009648bf463c86bf53fb742_,_lambda_e958541bef8753e58fe582e00e555c87_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_3a0ad92b0009648bf463c86bf53fb742_,_lambda_e958541bef8753e58fe582e00e555c87_>::`vftable';
  a1[3] = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 3);
  a1[4] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
