/*
 * XREFs of ??_ECContactPickerUI@@UEAAPEAXI@Z @ 0x1803D90E0
 * Callers:
 *     ??_ECContactPickerUI@@WDI@EAAPEAXI@Z @ 0x180158D90 (--_ECContactPickerUI@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactUIHelper2@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801B8818 (--1-$RuntimeClass@U-$InterfaceList@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ??1?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@MEAA@XZ @ 0x1803D83B4 (--1-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U-$ITypedEv.c)
 */

// Hidden C++ exception states: #wind=1
CContactPickerUI *__fastcall CContactPickerUI::`vector deleting destructor'(CContactPickerUI *this, int a2)
{
  char v2; // bl
  volatile int *v4; // rdx

  v2 = a2;
  CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>::~CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>(
    (__int64)this + 40,
    a2);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this,
    v4);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
