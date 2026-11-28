/*
 * XREFs of ??$MakeStagedAsyncOperation@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@PEAVContact@Contacts@ApplicationModel@Windows@@VComTaskPoolHandler@Internal@5@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@UIPickerInitializationInfo@@V_lambda_76ef24cbdd6c4a52b8b58cc171fdb483_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@1@W4TrustLevel@@PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@41@PEAUIPickerInitializationInfo@@AEBV_lambda_76ef24cbdd6c4a52b8b58cc171fdb483_@@@Z @ 0x1803B358C
 * Callers:
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@UIContact@Contacts@ApplicationModel@3@W4ContactFieldType@563@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1803B4A80 (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@PEAUIPickerInitializationInfo@@AEBV_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Z @ 0x1803B63F0 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@In.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContact>,Windows::ApplicationModel::Contacts::Contact *,Windows::Internal::ComTaskPoolHandler,Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>,IPickerInitializationInfo,_lambda_76ef24cbdd6c4a52b8b58cc171fdb483_>(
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
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::Contact *>,Windows::Internal::INilDelegate,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContact>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.ApplicationModel.Contacts.Contact>",
           v10,
           v11);
}
