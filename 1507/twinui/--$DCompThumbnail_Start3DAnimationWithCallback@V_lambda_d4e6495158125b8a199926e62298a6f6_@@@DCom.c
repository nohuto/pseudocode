/*
 * XREFs of ??$DCompThumbnail_Start3DAnimationWithCallback@V_lambda_d4e6495158125b8a199926e62298a6f6_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@W4DCompThumbnailAnimation@@V_lambda_d4e6495158125b8a199926e62298a6f6_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA4C0
 * Callers:
 *     ?SetWillTerminate@CDragVisual@@UEAAXXZ @ 0x1804DCB10 (-SetWillTerminate@CDragVisual@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_85f2ad15491f1e916e23669a2e0b7d64_@@V_lambda_d4e6495158125b8a199926e62298a6f6_@@@DCompThumbnailHelpers@@YAJV_lambda_85f2ad15491f1e916e23669a2e0b7d64_@@V_lambda_d4e6495158125b8a199926e62298a6f6_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804DA038 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_85f2ad15491f1e916e23669a2e0b7d64_@@V_lambda_d4e6.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_Start3DAnimationWithCallback<_lambda_d4e6495158125b8a199926e62298a6f6_>(
        __int64 a1,
        char a2,
        __int64 *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  int Animation; // esi
  __int64 v9; // rdi
  __int64 v12; // [rsp+60h] [rbp+40h] BYREF
  __int64 v13; // [rsp+68h] [rbp+48h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v12 = *a3;
  v5 = v12;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
  v13 = 0LL;
  v12 = v5;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
  LOBYTE(v6) = a2;
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_85f2ad15491f1e916e23669a2e0b7d64_,_lambda_d4e6495158125b8a199926e62298a6f6_>(
                v6,
                &v12,
                v7,
                &v13);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( Animation >= 0 )
    Animation = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 128LL))(a1, 14LL, v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v9 = *a3;
  if ( *a3 )
  {
    *a3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Animation;
}
