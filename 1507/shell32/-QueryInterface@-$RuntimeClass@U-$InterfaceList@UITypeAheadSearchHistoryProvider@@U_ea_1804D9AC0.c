/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITypeAheadSearchHistoryProvider@@U?$InterfaceList@UITypeAheadSearchHistoryProviderTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D9AC0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITypeAheadSearchHistoryProvider@@U?$InterfaceList@UITypeAheadSearchHistoryProviderTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173A90 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITypeAheadSearchHistoryProvider@@U-$InterfaceLi.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITypeAheadSearchHistoryProvider,Microsoft::WRL::Details::InterfaceList<ITypeAheadSearchHistoryProviderTest,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITypeAheadSearchHistoryProvider,Microsoft::WRL::Details::InterfaceList<ITypeAheadSearchHistoryProviderTest,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           a1,
           a2,
           a3);
}
