/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e958541bef8753e58fe582e00e555c87_@@@DCompThumbnailHelpers@@YAJV_lambda_e958541bef8753e58fe582e00e555c87_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804DA10C
 * Callers:
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DD6E4 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958541bef8753e58fe582e00e555c87_@@@DCompThumbnailHelpers@@YAJV_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958541bef8753e58fe582e00e555c87_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804D9EB4 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_e958541bef8753e58fe582e00e555c87_>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  v4 = a3;
  v8 = *a1;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
  LOBYTE(v5) = v8;
  LODWORD(v4) = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_3a0ad92b0009648bf463c86bf53fb742_,_lambda_e958541bef8753e58fe582e00e555c87_>(
                  v5,
                  &v8,
                  v6,
                  v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return (unsigned int)v4;
}
