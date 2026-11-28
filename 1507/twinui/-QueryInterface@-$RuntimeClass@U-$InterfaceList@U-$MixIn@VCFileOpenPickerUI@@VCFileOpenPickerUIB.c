/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801594C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CFileOpenPickerUI::QueryInterface((CFileOpenPickerUI *)(a1 - 8), a2, a3);
}
