/*
 * XREFs of ??$MakeStagedAsyncOperation@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@PEAVContactInformation@Contacts@ApplicationModel@Windows@@VComTaskPoolHandler@Internal@5@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@5@UIPickerInitializationInfo@@V_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@1@W4TrustLevel@@PEAU?$IVector@PEAUHSTRING__@@@Collections@41@PEAUIPickerInitializationInfo@@AEBV_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_@@@Z @ 0x1803B362C
 * Callers:
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@UIContactInformation@Contacts@ApplicationModel@3@PEAUHSTRING__@@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1803B4CC4 (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationMode.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_b6a5903c4771fd0e50f111a136760406_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@2@PEAUIPickerInitializationInfo@@AEBV_lambda_b6a5903c4771fd0e50f111a136760406_@@@Z @ 0x1803B62E8 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_b6a5903c4771fd0e50f111a136760406_@@@In.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::ApplicationModel::Contacts::ContactInformation *,Windows::Internal::ComTaskPoolHandler,Windows::Foundation::Collections::IVector<HSTRING__ *>,IPickerInitializationInfo,_lambda_5d109cce35ca8c8c6d00a07c2c6c9f2c_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  void *v9; // rcx
  __int64 v10; // r9
  void (__fastcall ***v11)(_QWORD, __int64); // rax

  v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0LL;
  if ( v9 )
    v11 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_b6a5903c4771fd0e50f111a136760406_>,CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>,Windows::Foundation::Collections::IVector<HSTRING__ *>,IPickerInitializationInfo>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_b6a5903c4771fd0e50f111a136760406_>,CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>,Windows::Foundation::Collections::IVector<HSTRING__ *>,IPickerInitializationInfo>(
                                                    v9,
                                                    a4,
                                                    a5,
                                                    a6);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Internal::INilDelegate,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.ApplicationModel.Contacts.ContactInformation>",
           v10,
           v11);
}
