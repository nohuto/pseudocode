/*
 * XREFs of ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UISaveActionBar@@U?$InterfaceList@UINewFolderBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804155DC
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UISaveActionBar@@U?$InterfaceList@UINewFolderBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180413A00 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCUNCBar@@U-$_ea_180413A00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CUNCBar,Microsoft::WRL::Details::InterfaceList<ISaveActionBar,Microsoft::WRL::Details::InterfaceList<INewFolderBar,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 556), a2);
}
