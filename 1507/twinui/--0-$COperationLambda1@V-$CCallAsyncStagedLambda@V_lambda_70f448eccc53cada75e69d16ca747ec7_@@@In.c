/*
 * XREFs of ??0?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAUIPickerInitializationInfo@@AEBV_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Z @ 0x1803FE1A0
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@PEAVStorageFile@Storage@Windows@@VComTaskPoolHandler@Internal@4@UIPickerInitializationInfo@@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Z @ 0x1803FC240 (--$MakeStagedAsyncOperation@V-$CStorageItemResult@UIStorageFile@Storage@Windows@@@@PEAVStorageFi.c)
 *     ??$MakeStagedAsyncOperation@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAVStorageFolder@Storage@Windows@@VComTaskPoolHandler@Internal@4@UIPickerInitializationInfo@@V_lambda_6dee22dd281421032603435bb3d58192_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_6dee22dd281421032603435bb3d58192_@@@Z @ 0x1803FC2DC (--$MakeStagedAsyncOperation@V-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAVStorage.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Initialize@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJPEAUIPickerInitializationInfo@@@Z @ 0x1803B0908 (--$Initialize@UIPickerInitializationInfo@@@-$GitPtrSupportsAgile@UIPickerInitializationInfo@@@In.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_70f448eccc53cada75e69d16ca747ec7_>,CStorageItemResult<Windows::Storage::IStorageFile>,IPickerInitializationInfo>::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_70f448eccc53cada75e69d16ca747ec7_>,CStorageItemResult<Windows::Storage::IStorageFile>,IPickerInitializationInfo>(
        __int64 a1,
        IUnknown *a2,
        __int64 *a3)
{
  __int64 v6; // rsi

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_70f448eccc53cada75e69d16ca747ec7_>,CStorageItemResult<Windows::Storage::IStorageFile>,IPickerInitializationInfo>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = *a3;
  *(_QWORD *)(a1 + 24) = *a3;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *(_DWORD *)(a1 + 32) = *((_DWORD *)a3 + 2);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
    (const struct Windows::Internal::AsyncWindowOperation *)(a3 + 2));
  *(_DWORD *)(a1 + 8) = Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo>::Initialize<IPickerInitializationInfo>(
                          (__int64 *)(a1 + 16),
                          a2);
  return a1;
}
