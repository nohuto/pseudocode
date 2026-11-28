/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@@DCompThumbnailHelpers@@YAJV_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180398F98
 * Callers:
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180399618 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@@DCompThumbnailHelpers@@YAJV_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180398FFC (--$DCompThumbnail_MakeAnimationHandler@V_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_9545451bdc363a9a6a1dac92ef02d9db_>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = a3;
  v8 = *a1;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
  LOBYTE(v6) = v8;
  LODWORD(v4) = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_e5665f893cd35455f20623ccd7fad2dd_,_lambda_9545451bdc363a9a6a1dac92ef02d9db_>(
                  v6,
                  &v8,
                  a2,
                  v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return (unsigned int)v4;
}
