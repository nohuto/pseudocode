/*
 * XREFs of ??$CopyLocal@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIPickerInitializationInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803AFBC8
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_@@@Internal@Windows@@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@@Z @ 0x1803C7D60 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_@@@.c)
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@@Z @ 0x1803C7E50 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@.c)
 *     ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@@Z @ 0x18040B7B0 (-Run@-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@.c)
 *     ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Internal@Windows@@VCStorageItemVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCStorageItemVectorViewResult@@@Z @ 0x18040B850 (-Run@-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@.c)
 *     ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@Internal@Windows@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x18040B8F0 (-Run@-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo>::CopyLocal<IPickerInitializationInfo>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v4 = *a1;
  v7 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00,
           a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  else
  {
    *a2 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    return (unsigned int)-2147024809;
  }
  return v5;
}
