/*
 * XREFs of ??_GCStorageLibraryUI@@UEAAPEAXI@Z @ 0x1804BA780
 * Callers:
 *     ??_ECStorageLibraryUI@@WBA@EAAPEAXI@Z @ 0x18015E8A0 (--_ECStorageLibraryUI@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180012D0C (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactUIHelper2@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801B8818 (--1-$RuntimeClass@U-$InterfaceList@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@.c)
 */

CStorageLibraryUI *__fastcall CStorageLibraryUI::`scalar deleting destructor'(CStorageLibraryUI *this, char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this + 16,
    v4);
  CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
