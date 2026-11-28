/*
 * XREFs of ??_GCCachedFileUpdaterActivatedEventArgs@@UEAAPEAXI@Z @ 0x1803D8FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803D8650 (--1-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList@UICachedFileUpdate.c)
 */

CCachedFileUpdaterActivatedEventArgs *__fastcall CCachedFileUpdaterActivatedEventArgs::`scalar deleting destructor'(
        CCachedFileUpdaterActivatedEventArgs *this,
        volatile int *a2)
{
  char v3; // bl
  volatile int *v4; // rdx
  volatile int *v5; // rdx

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 21, a2);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)this + 20, v4);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    this,
    v5);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
