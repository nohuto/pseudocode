/*
 * XREFs of ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_db47f5f7614ace09bef8b566dadb1e38_@@@Internal@Windows@@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@3@UIPickerInitializationInfo@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1803BB5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::__lambda_db110ca000ba29e8bf3005023ac313a4_ @ 0x1803B883C (_lambda_db110ca000ba29e8bf3005023ac313a4_--__lambda_db110ca000ba29e8bf3005023ac313a4_.c)
 */

__int64 *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_db47f5f7614ace09bef8b566dadb1e38_>,CSelectedContactsResult<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>,Windows::Foundation::Collections::IVector<enum Windows::ApplicationModel::Contacts::ContactFieldType>,IPickerInitializationInfo>::`vector deleting destructor'(
        __int64 *a1,
        char a2)
{
  lambda_db110ca000ba29e8bf3005023ac313a4_::__lambda_db110ca000ba29e8bf3005023ac313a4_(a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
