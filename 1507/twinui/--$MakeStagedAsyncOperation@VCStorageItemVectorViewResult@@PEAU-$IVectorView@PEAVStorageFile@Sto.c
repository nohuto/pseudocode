/*
 * XREFs of ??$MakeStagedAsyncOperation@VCStorageItemVectorViewResult@@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@UIPickerInitializationInfo@@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Z @ 0x1803FC378
 * Callers:
 *     ?PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180409DD0 (-PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAU-$IVectorView@PEAVSto.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Internal@Windows@@VCStorageItemVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAUIPickerInitializationInfo@@AEBV_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Z @ 0x1803FE27C (--0-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@In.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<CStorageItemVectorViewResult,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *,Windows::Internal::ComTaskPoolHandler,IPickerInitializationInfo,_lambda_db110ca000ba29e8bf3005023ac313a4_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  void *v8; // rcx
  __int64 v9; // r9
  void (__fastcall ***v10)(_QWORD, __int64); // rax

  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v8 )
    v10 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_db110ca000ba29e8bf3005023ac313a4_>,CStorageItemVectorViewResult,IPickerInitializationInfo>::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_db110ca000ba29e8bf3005023ac313a4_>,CStorageItemVectorViewResult,IPickerInitializationInfo>(
                                                    v8,
                                                    a4,
                                                    a5);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Windows::Internal::INilDelegate,CStorageItemVectorViewResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Foundation.Collections.IVectorView`1<Windows.Storage.StorageFile>>",
           v9,
           v10);
}
