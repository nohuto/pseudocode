/*
 * XREFs of ?Attach@?$ComPtr@VCAppSpace@@@WRL@Microsoft@@QEAAXPEAVCAppSpace@@@Z @ 0x180310DA0
 * Callers:
 *     ??$MakeAndInitialize@VCAppSpace@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803105FC (--$MakeAndInitialize@VCAppSpace@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?ParseXML@CAppSpaceXMLParser@@UEAAJIPEAUIStream@@U_FILETIME@@1PEAPEAUIAppSpace@@@Z @ 0x1803112A0 (-ParseXML@CAppSpaceXMLParser@@UEAAJIPEAUIStream@@U_FILETIME@@1PEAPEAUIAppSpace@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImeEventHelper@@U?$InterfaceList@UIImeUILessManager@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfUIElementSink@@U?$InterfaceList@UITfKeyTraceEventSink@@U?$InterfaceList@UIUIManagerEventSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180567610 (-Release@-$RuntimeClass@U-$InterfaceList@UIImeEventHelper@@U-$InterfaceList@UIImeUI_ea_180567610.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAppSpace>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImeEventHelper,Microsoft::WRL::Details::InterfaceList<IImeUILessManager,Microsoft::WRL::Details::InterfaceList<ITfTextEditSink,Microsoft::WRL::Details::InterfaceList<ITfUIElementSink,Microsoft::WRL::Details::InterfaceList<ITfKeyTraceEventSink,Microsoft::WRL::Details::InterfaceList<IUIManagerEventSink,Microsoft::WRL::Details::InterfaceList<ITfActiveLanguageProfileNotifySink,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  *a1 = a2;
  return result;
}
