/*
 * XREFs of ??$Make@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@Z@V5@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@Z@@12@$$QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@Z @ 0x1801AFB24
 * Callers:
 *     ??$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@Z @ 0x1801AFF8C (--$StartOperationAndThenAgileCallback@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_b7f37c9c9e76183ba4e36f24b57a9bf8____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x1801B0B0C (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_1801B0B0C.c)
 */

__int64 *__fastcall ___Make_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVStorageFile_Storage_Windows___Foundation_Windows__U__IAsyncOperation_PEAVStorageFile_Storage_Windows___23_V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_____YAJPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_Windows____QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8____Z_V5__Details_WRL_Microsoft__YA_AV__ComPtr_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVStorageFile_Storage_Windows___Foundation_Windows__U__IAsyncOperation_PEAVStorageFile_Storage_Windows___23_V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_____YAJPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_Windows____QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8____Z__12___QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8____Z(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_b7f37c9c9e76183ba4e36f24b57a9bf8____::_2_::FTMEventDelegate::FTMEventDelegate(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
