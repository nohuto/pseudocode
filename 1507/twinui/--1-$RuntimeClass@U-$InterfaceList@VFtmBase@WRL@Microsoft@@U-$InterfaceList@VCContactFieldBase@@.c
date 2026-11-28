/*
 * XREFs of ??1?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803CC470
 * Callers:
 *     ??_G?$RuntimeClass@VFtmBase@WRL@Microsoft@@VCContactFieldBase@@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803CC5B0 (--_G-$RuntimeClass@VFtmBase@WRL@Microsoft@@VCContactFieldBase@@UIContactLocationField@Contacts@A.c)
 *     ??_ECContactInstantMessageField@@UEAAPEAXI@Z @ 0x1803CC630 (--_ECContactInstantMessageField@@UEAAPEAXI@Z.c)
 *     ??_GCContactLocationField@@UEAAPEAXI@Z @ 0x1803CC690 (--_GCContactLocationField@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004D3C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??1CContactFieldBase@@QEAA@XZ @ 0x1803CC4E0 (--1CContactFieldBase@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v3; // rcx

  v3 = a1[11];
  if ( v3 < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v3),
      a2);
  CContactFieldBase::~CContactFieldBase((CContactFieldBase *)(a1 + 5));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 3);
}
