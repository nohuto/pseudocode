/*
 * XREFs of ??_E?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_db110ca000ba29e8bf3005023ac313a4_@@@Internal@Windows@@VCStorageItemVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1804028A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::__lambda_db110ca000ba29e8bf3005023ac313a4_ @ 0x1803B883C (_lambda_db110ca000ba29e8bf3005023ac313a4_--__lambda_db110ca000ba29e8bf3005023ac313a4_.c)
 */

__int64 *__fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_db110ca000ba29e8bf3005023ac313a4_>,CStorageItemVectorViewResult,IPickerInitializationInfo>::`vector deleting destructor'(
        __int64 *a1,
        char a2)
{
  lambda_db110ca000ba29e8bf3005023ac313a4_::__lambda_db110ca000ba29e8bf3005023ac313a4_(a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
