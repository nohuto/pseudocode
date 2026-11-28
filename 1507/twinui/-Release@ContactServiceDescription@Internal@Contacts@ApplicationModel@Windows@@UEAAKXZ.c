/*
 * XREFs of ?Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x18040B060
 * Callers:
 *     ?Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x180160B50 (-Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::Release(
        volatile signed __int64 *this,
        volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
