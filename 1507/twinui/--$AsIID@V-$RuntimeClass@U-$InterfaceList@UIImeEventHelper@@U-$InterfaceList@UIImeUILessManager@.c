/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIImeEventHelper@@U?$InterfaceList@UIImeUILessManager@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfUIElementSink@@U?$InterfaceList@UITfKeyTraceEventSink@@U?$InterfaceList@UIUIManagerEventSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIImeEventHelper@@U?$InterfaceList@UIImeUILessManager@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfUIElementSink@@U?$InterfaceList@UITfKeyTraceEventSink@@U?$InterfaceList@UIUIManagerEventSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180565630
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIImeEventHelper@@U?$InterfaceList@UIImeUILessManager@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfUIElementSink@@U?$InterfaceList@UITfKeyTraceEventSink@@U?$InterfaceList@UIUIManagerEventSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180567520 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIImeEventHelper@@U-$InterfaceList@_ea_180567520.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImeUILessManager@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfUIElementSink@@U?$InterfaceList@UITfKeyTraceEventSink@@U?$InterfaceList@UIUIManagerEventSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180565F5C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIImeUILe.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImeEventHelper,Microsoft::WRL::Details::InterfaceList<IImeUILessManager,Microsoft::WRL::Details::InterfaceList<ITfTextEditSink,Microsoft::WRL::Details::InterfaceList<ITfUIElementSink,Microsoft::WRL::Details::InterfaceList<ITfKeyTraceEventSink,Microsoft::WRL::Details::InterfaceList<IUIManagerEventSink,Microsoft::WRL::Details::InterfaceList<ITfActiveLanguageProfileNotifySink,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  __int64 v7; // r9
  int CanCastTo; // esi

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_b794a047_f10d_4b23_b43a_6e78e9296068) )
    {
      *v6 = a1;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImeUILessManager,Microsoft::WRL::Details::InterfaceList<ITfTextEditSink,Microsoft::WRL::Details::InterfaceList<ITfUIElementSink,Microsoft::WRL::Details::InterfaceList<ITfKeyTraceEventSink,Microsoft::WRL::Details::InterfaceList<IUIManagerEventSink,Microsoft::WRL::Details::InterfaceList<ITfActiveLanguageProfileNotifySink,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                    a1 + 8,
                    v7);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)CanCastTo;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
