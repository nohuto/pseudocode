/*
 * XREFs of ??$MakeStagedAsyncOperation@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@345@UIPickerInitializationInfo@@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@41@PEAUIPickerInitializationInfo@@AEBV_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Z @ 0x1803B344C
 * Callers:
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@23@W4ContactFieldType@Contacts@ApplicationModel@3@U?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1803B45F8 (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAU-$IVector@PEAVContact@Contacts@ApplicationM.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@PEAUIPickerInitializationInfo@@AEBV_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Z @ 0x1803B63F0 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@In.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<CSelectedContactsResult<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *> *,Windows::Internal::ComTaskPoolHandler,Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>,IPickerInitializationInfo,_lambda_db47f5f7614ace09bef8b566dadb1e38_>(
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
    v11 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_db47f5f7614ace09bef8b566dadb1e38_>,CSelectedContactsResult<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>,Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>,IPickerInitializationInfo>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_db47f5f7614ace09bef8b566dadb1e38_>,CSelectedContactsResult<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>,Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>,IPickerInitializationInfo>(
                                                    v9,
                                                    a4,
                                                    a5,
                                                    a6);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *> *>,Windows::Internal::INilDelegate,CSelectedContactsResult<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Foundation.Collections.IVector`1<Windows.ApplicationMod"
                     "el.Contacts.Contact>>",
           v10,
           v11);
}
