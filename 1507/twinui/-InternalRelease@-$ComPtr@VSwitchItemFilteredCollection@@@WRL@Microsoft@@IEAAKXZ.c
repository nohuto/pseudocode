/*
 * XREFs of ?InternalRelease@?$ComPtr@VSwitchItemFilteredCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ACA54
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFilteredCollection@@AEAPEAUIObservableObjectArray@@@Z @ 0x1800AC0DC (--$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@W.c)
 *     ?SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE144 (-SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@UEAAXXZ @ 0x18038B790 (-Run@-$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@UEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$InterfaceList@U?$ChainInterfaces@UISwitchItemFilteredCollection@@UIObservableObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ACA80 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableObjectArray@@U-$InterfaceList@UIObservableOb.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SwitchItemFilteredCollection>::InternalRelease(
        SwitchItemFilteredCollection **a1)
{
  SwitchItemFilteredCollection *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchItemFilteredCollection,IObservableObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
