/*
 * XREFs of _lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_::_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_ @ 0x1803A4FF4
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@DCompThumbnailHelpers@@YAJV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803A4CB0 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@DCompThumbna.c)
 *     ??$HideDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJW4DCompThumbnailAnimation@@AEBV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@Z @ 0x1803A4DB4 (--$HideDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJW4D.c)
 *     ??$MoveDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJAEBUCPoint@Geometry@@W4DCompThumbnailAnimation@@AEBV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@Z @ 0x1803A4F3C (--$MoveDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJAEB.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@AEBV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1803A502C (--0-$CAnimationCallbackHandler@V_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@V_lambda_7796928df596.c)
 *     ??$DCompThumbnail_SetRectWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2DA8 (--$DCompThumbnail_SetRectWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_l.c)
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@P81@EAAJ12PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2E50 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_e6611bf103d979ff67887672.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_e6611bf103d979ff678876721fbcd7e7_@@AEBV_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D3470 (--0-$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_::_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  return a1;
}
