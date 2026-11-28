/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180417E00
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B6F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCFloatingBar@@U-$.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B700 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCFlo_ea_18015B700.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B710 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCFlo_ea_18015B710.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B720 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCFlo_ea_18015B720.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CFloatingBar,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CFloatingBar,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           a1,
           a2,
           a3);
}
