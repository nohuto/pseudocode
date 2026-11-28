/*
 * XREFs of ??$MakeStagedAsyncOperation@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@U?$IVector@PEAUHSTRING__@@@345@UIPickerInitializationInfo@@V_lambda_b6a5903c4771fd0e50f111a136760406_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAU?$IVector@PEAUHSTRING__@@@Collections@41@PEAUIPickerInitializationInfo@@AEBV_lambda_b6a5903c4771fd0e50f111a136760406_@@@Z @ 0x1803B34EC
 * Callers:
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@23@PEAUHSTRING__@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1803B483C (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVContactInformation@Contac.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_b6a5903c4771fd0e50f111a136760406_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@2@PEAUIPickerInitializationInfo@@AEBV_lambda_b6a5903c4771fd0e50f111a136760406_@@@Z @ 0x1803B62E8 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_b6a5903c4771fd0e50f111a136760406_@@@In.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *,Windows::Internal::ComTaskPoolHandler,Windows::Foundation::Collections::IVector<HSTRING__ *>,IPickerInitializationInfo,_lambda_b6a5903c4771fd0e50f111a136760406_>(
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
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Windows::Internal::INilDelegate,CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Foundation.Collections.IVectorView`1<Windows.Applicatio"
                     "nModel.Contacts.ContactInformation>>",
           v10,
           v11);
}
