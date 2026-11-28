/*
 * XREFs of ??_EContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x180576810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18012D568 (--1-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperation@PEAU-$IVectorView@PEAVContactInformation@C.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 5);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 4);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this,
    v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
