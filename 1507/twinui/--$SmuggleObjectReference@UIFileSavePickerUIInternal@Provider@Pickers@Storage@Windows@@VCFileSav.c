/*
 * XREFs of ??$SmuggleObjectReference@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@VCFileSavePickerUIInternal@@@@YA?AV?$CSmuggledObject@VCFileSavePickerUIInternal@@@@PEAVCFileSavePickerUIInternal@@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@@Z @ 0x1803ED01C
 * Callers:
 *     ??0?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803ED7B0 (--0-$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall SmuggleObjectReference<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,CFileSavePickerUIInternal>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax

  *a1 = 0LL;
  CMarshaledInterface::Marshal(a1, (__int64)&GUID_dd8a1e6c_18da_4dee_a19b_fec313e53284, a3, 2);
  a1[1] = 0LL;
  v5 = a1[1];
  if ( *a1 )
    v5 = a2;
  a1[1] = v5;
  return a1;
}
