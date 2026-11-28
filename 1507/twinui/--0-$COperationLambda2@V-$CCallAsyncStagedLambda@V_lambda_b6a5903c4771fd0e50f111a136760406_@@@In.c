/*
 * XREFs of ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_b6a5903c4771fd0e50f111a136760406_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@2@PEAUIPickerInitializationInfo@@AEBV_lambda_b6a5903c4771fd0e50f111a136760406_@@@Z @ 0x1803B62E8
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@U?$IVector@PEAUHSTRING__@@@345@UIPickerInitializationInfo@@V_lambda_b6a5903c4771fd0e50f111a136760406_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAU?$IVector@PEAUHSTRING__@@@Collections@41@PEAUIPickerInitializationInfo@@AEBV_lambda_b6a5903c4771fd0e50f111a136760406_@@@Z @ 0x1803B34EC (--$MakeStagedAsyncOperation@V-$CSelectedContactsResult@U-$IVectorView@PEAVContactInformation@Con.c)
 *     ??$MakeStagedAsyncOperation@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@PEAVContactInformation@Contacts@ApplicationModel@Windows@@VComTaskPoolHandler@Internal@5@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@5@UIPickerInitializationInfo@@V_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@1@W4TrustLevel@@PEAU?$IVector@PEAUHSTRING__@@@Collections@41@PEAUIPickerInitializationInfo@@AEBV_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_@@@Z @ 0x1803B362C (--$MakeStagedAsyncOperation@V-$CSelectedContactsResult@UIContactInformation@Contacts@Application.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Initialize@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Internal@Windows@@QEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@2@@Z @ 0x1803B07D8 (--$Initialize@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@-$GitPtrSupportsAgile@.c)
 *     ??$Initialize@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJPEAUIPickerInitializationInfo@@@Z @ 0x1803B0908 (--$Initialize@UIPickerInitializationInfo@@@-$GitPtrSupportsAgile@UIPickerInitializationInfo@@@In.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_b6a5903c4771fd0e50f111a136760406_>,CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>,Windows::Foundation::Collections::IVector<HSTRING__ *>,IPickerInitializationInfo>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_b6a5903c4771fd0e50f111a136760406_>,CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>,Windows::Foundation::Collections::IVector<HSTRING__ *>,IPickerInitializationInfo>(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        __int64 *a4)
{
  __int64 v8; // rsi
  int v9; // eax

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::Foundation::Collections::IVector<HSTRING__ *>,IPickerInitializationInfo>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v8 = *a4;
  *(_QWORD *)(a1 + 32) = *a4;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 1));
  v9 = Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::Collections::IVector<HSTRING__ *>>::Initialize<Windows::Foundation::Collections::IVector<HSTRING__ *>>(
         (__int64 *)(a1 + 16),
         a2);
  *(_DWORD *)(a1 + 8) = v9;
  if ( v9 >= 0 )
    v9 = Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo>::Initialize<IPickerInitializationInfo>(
           (__int64 *)(a1 + 24),
           a3);
  *(_DWORD *)(a1 + 8) = v9;
  return a1;
}
