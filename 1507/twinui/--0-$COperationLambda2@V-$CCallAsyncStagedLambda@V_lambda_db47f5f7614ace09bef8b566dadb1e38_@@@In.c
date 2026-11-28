/*
 * XREFs of ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@PEAUIPickerInitializationInfo@@AEBV_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Z @ 0x1803B63F0
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@345@UIPickerInitializationInfo@@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@41@PEAUIPickerInitializationInfo@@AEBV_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Z @ 0x1803B344C (--$MakeStagedAsyncOperation@V-$CSelectedContactsResult@U-$IVector@PEAVContact@Contacts@Applicati.c)
 *     ??$MakeStagedAsyncOperation@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@PEAVContact@Contacts@ApplicationModel@Windows@@VComTaskPoolHandler@Internal@5@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@UIPickerInitializationInfo@@V_lambda_76ef24cbdd6c4a52b8b58cc171fdb483_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@1@W4TrustLevel@@PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@41@PEAUIPickerInitializationInfo@@AEBV_lambda_76ef24cbdd6c4a52b8b58cc171fdb483_@@@Z @ 0x1803B358C (--$MakeStagedAsyncOperation@V-$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Initialize@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Internal@Windows@@QEAAJPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@@Z @ 0x1803B0870 (--$Initialize@U-$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foun.c)
 *     ??$Initialize@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJPEAUIPickerInitializationInfo@@@Z @ 0x1803B0908 (--$Initialize@UIPickerInitializationInfo@@@-$GitPtrSupportsAgile@UIPickerInitializationInfo@@@In.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_db47f5f7614ace09bef8b566dadb1e38_>,CSelectedContactsResult<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>,Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>,IPickerInitializationInfo>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_db47f5f7614ace09bef8b566dadb1e38_>,CSelectedContactsResult<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>,Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>,IPickerInitializationInfo>(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        __int64 *a4)
{
  __int64 v8; // rsi
  int v9; // eax

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_76ef24cbdd6c4a52b8b58cc171fdb483_>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContact>,Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>,IPickerInitializationInfo>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v8 = *a4;
  *(_QWORD *)(a1 + 32) = *a4;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 1));
  v9 = Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>>::Initialize<Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>>(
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
