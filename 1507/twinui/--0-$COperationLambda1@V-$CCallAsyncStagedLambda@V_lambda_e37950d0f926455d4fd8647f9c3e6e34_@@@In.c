/*
 * XREFs of ??0?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@Internal@Windows@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAUIPickerInitializationInfo@@AEBV_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@Z @ 0x1803FE350
 * Callers:
 *     ??$MakeStagedAsyncOperation@VCUpdateFilesAsyncVectorViewResult@@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@UIPickerInitializationInfo@@V_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@Z @ 0x1803FC414 (--$MakeStagedAsyncOperation@VCUpdateFilesAsyncVectorViewResult@@PEAU-$IVectorView@PEAVUpdateFile.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Initialize@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJPEAUIPickerInitializationInfo@@@Z @ 0x1803B0908 (--$Initialize@UIPickerInitializationInfo@@@-$GitPtrSupportsAgile@UIPickerInitializationInfo@@@In.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_e37950d0f926455d4fd8647f9c3e6e34_>,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_e37950d0f926455d4fd8647f9c3e6e34_>,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>(
        __int64 a1,
        IUnknown *a2,
        _QWORD *a3)
{
  __int64 v5; // rsi

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_e37950d0f926455d4fd8647f9c3e6e34_>,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = *a3;
  v5 = a3[1];
  *(_QWORD *)(a1 + 32) = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_DWORD *)(a1 + 8) = Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo>::Initialize<IPickerInitializationInfo>(
                          (__int64 *)(a1 + 16),
                          a2);
  return a1;
}
