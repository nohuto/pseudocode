/*
 * XREFs of ??$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@Z @ 0x1801AFF8C
 * Callers:
 *     ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B35C0 (-Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@Z@V5@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@Z@@12@$$QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_@@@Z @ 0x1801AFB24 (--$Make@VFTMEventDelegate@-1---$StartOperationAndThenAgileCallback@U-$IAsyncOperati_ea_1801AFB24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThenAgileCallback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  ___Make_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVStorageFile_Storage_Windows___Foundation_Windows__U__IAsyncOperation_PEAVStorageFile_Storage_Windows___23_V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_____YAJPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_Windows____QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8____Z_V5__Details_WRL_Microsoft__YA_AV__ComPtr_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVStorageFile_Storage_Windows___Foundation_Windows__U__IAsyncOperation_PEAVStorageFile_Storage_Windows___23_V_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_____YAJPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_Windows____QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8____Z__12___QEAV_lambda_b7f37c9c9e76183ba4e36f24b57a9bf8____Z(
    &v6,
    a2);
  v3 = v6;
  if ( v6 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v6);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
