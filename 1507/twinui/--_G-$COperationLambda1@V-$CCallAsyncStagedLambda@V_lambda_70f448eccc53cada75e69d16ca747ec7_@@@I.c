/*
 * XREFs of ??_G?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180402850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_70f448eccc53cada75e69d16ca747ec7_::__lambda_70f448eccc53cada75e69d16ca747ec7_ @ 0x1803FFD44 (_lambda_70f448eccc53cada75e69d16ca747ec7_--__lambda_70f448eccc53cada75e69d16ca747ec7_.c)
 */

__int64 *__fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_70f448eccc53cada75e69d16ca747ec7_>,CStorageItemResult<Windows::Storage::IStorageFile>,IPickerInitializationInfo>::`scalar deleting destructor'(
        __int64 *a1,
        char a2)
{
  lambda_70f448eccc53cada75e69d16ca747ec7_::__lambda_70f448eccc53cada75e69d16ca747ec7_(a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
