/*
 * XREFs of ??_ECContactInstantMessageField@@UEAAPEAXI@Z @ 0x1803CC630
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803CC470 (--1-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VCContactFieldBase@@.c)
 */

CContactInstantMessageField *__fastcall CContactInstantMessageField::`vector deleting destructor'(
        CContactInstantMessageField *this,
        char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  Windows::Internal::String::~String((HSTRING *)this + 13);
  Windows::Internal::String::~String((HSTRING *)this + 12);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64 *)this,
    v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
