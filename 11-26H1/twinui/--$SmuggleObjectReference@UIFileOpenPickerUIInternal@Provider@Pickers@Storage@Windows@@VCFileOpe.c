/*
 * XREFs of ??$SmuggleObjectReference@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@VCFileOpenPickerUIInternal@@@@YA?AV?$CSmuggledObject@VCFileOpenPickerUIInternal@@@@PEAVCFileOpenPickerUIInternal@@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@@Z @ 0x18029E814
 * Callers:
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18029EE20 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUI_ea_18029EE20.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18029EEDC (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

__int64 *__fastcall SmuggleObjectReference<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,CFileOpenPickerUIInternal>(
        __int64 *a1,
        __int64 a2,
        struct IUnknown *a3)
{
  bool v5; // zf

  *a1 = 0LL;
  CMarshaledInterface::Marshal(a1, &GUID_6968c9cf_54cb_47e1_b986_e2080af8647c, a3, 2);
  v5 = *a1 == 0;
  a1[1] = 0LL;
  if ( !v5 )
    a1[1] = a2;
  return a1;
}
