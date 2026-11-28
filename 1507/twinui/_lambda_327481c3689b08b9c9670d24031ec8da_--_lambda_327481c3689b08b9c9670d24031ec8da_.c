/*
 * XREFs of _lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_ @ 0x1804DA6D0
 * Callers:
 *     ??$Make@V?$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@AEAV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@AEAPEAX@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@@12@AEAV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@AEAPEAX@Z @ 0x18038AFF4 (--$Make@V-$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@AEAV_lambda_.c)
 *     ??$DCompThumbnail_SetOpacityWithCallback@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA238 (--$DCompThumbnail_SetOpacityWithCallback@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumb.c)
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA408 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_327481c3689b08b9c9670d24031ec8da_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_327481c3689b08b9c9670d24031ec8da_@@@Z @ 0x1804DA5A8 (--$Make@V-$CTaskWrapper@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Window.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@AEBV_lambda_327481c3689b08b9c9670d24031ec8da_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA8B4 (--0-$CAnimationCallbackHandler@V_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b.c)
 *     ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z @ 0x1804DB550 (-Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1);
  a1[1] = a2[1];
  return a1;
}
