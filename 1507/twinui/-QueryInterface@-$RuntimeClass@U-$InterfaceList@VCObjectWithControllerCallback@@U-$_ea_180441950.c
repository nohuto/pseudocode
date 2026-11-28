/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCObjectWithControllerCallback@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UINavigationBar@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441950
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCObjectWithControllerCallback@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UINavigationBar@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C990 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCObjectWithControllerCallback@@U-$_ea_18015C990.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCObjectWithControllerCallback@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UINavigationBar@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C9A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCObjectWithControllerCallback@@U-$_ea_18015C9A0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CObjectWithControllerCallback,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<INavigationBar,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CObjectWithControllerCallback,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<INavigationBar,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           a1,
           a2,
           a3);
}
