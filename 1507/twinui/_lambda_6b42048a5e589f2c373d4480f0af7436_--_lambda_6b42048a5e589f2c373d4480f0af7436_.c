/*
 * XREFs of _lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_ @ 0x1804DA740
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x1803982C0 (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x18039C7B0 (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 *     ??$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2CF8 (--$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@.c)
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2F20 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V.c)
 *     ??$DCompThumbnail_SetOpacityWithCallback@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA2CC (--$DCompThumbnail_SetOpacityWithCallback@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumb.c)
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA350 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1);
  return a1;
}
