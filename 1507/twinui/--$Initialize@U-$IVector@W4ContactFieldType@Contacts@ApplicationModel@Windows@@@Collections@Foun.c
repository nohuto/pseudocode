/*
 * XREFs of ??$Initialize@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Internal@Windows@@QEAAJPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@@Z @ 0x1803B0870
 * Callers:
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@PEAUIPickerInitializationInfo@@AEBV_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Z @ 0x1803B63F0 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@In.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>>::Initialize<Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>>(
        __int64 *a1,
        IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_6fdc2115_1649_54a4_8faa_3049cefb05a4,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v5 = (IAgileReference *)*a1;
      *a1 = (__int64)ppAgileReference;
      ppAgileReference = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  }
  return (unsigned int)AgileReference;
}
