/*
 * XREFs of ??0?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Internal@Windows@@VCStorageItemVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAUIPickerInitializationInfo@@AEBV_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Z @ 0x1803FE27C
 * Callers:
 *     ??$MakeStagedAsyncOperation@VCStorageItemVectorViewResult@@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@UIPickerInitializationInfo@@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Z @ 0x1803FC378 (--$MakeStagedAsyncOperation@VCStorageItemVectorViewResult@@PEAU-$IVectorView@PEAVStorageFile@Sto.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Initialize@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJPEAUIPickerInitializationInfo@@@Z @ 0x1803B0908 (--$Initialize@UIPickerInitializationInfo@@@-$GitPtrSupportsAgile@UIPickerInitializationInfo@@@In.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_db110ca000ba29e8bf3005023ac313a4_>,CStorageItemVectorViewResult,IPickerInitializationInfo>::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_db110ca000ba29e8bf3005023ac313a4_>,CStorageItemVectorViewResult,IPickerInitializationInfo>(
        __int64 a1,
        IUnknown *a2,
        __int64 *a3)
{
  __int64 v6; // rsi

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_db110ca000ba29e8bf3005023ac313a4_>,CStorageItemVectorViewResult,IPickerInitializationInfo>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = *a3;
  *(_QWORD *)(a1 + 24) = *a3;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 32),
    (const struct Windows::Internal::AsyncWindowOperation *)(a3 + 1));
  *(_DWORD *)(a1 + 8) = Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo>::Initialize<IPickerInitializationInfo>(
                          (__int64 *)(a1 + 16),
                          a2);
  return a1;
}
