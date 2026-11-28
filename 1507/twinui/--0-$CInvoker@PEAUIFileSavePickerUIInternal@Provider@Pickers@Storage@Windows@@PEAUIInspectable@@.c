/*
 * XREFs of ??0?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803ED7B0
 * Callers:
 *     ??$TypedEventInvoker@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@PEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803ED134 (--$TypedEventInvoker@VCFileSavePickerUIInternal@@U-$ITypedEventHandler@PEAVFileSavePickerUIInter.c)
 * Callees:
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x180017190 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$SmuggleObjectReference@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@VCFileSavePickerUIInternal@@@@YA?AV?$CSmuggledObject@VCFileSavePickerUIInternal@@@@PEAVCFileSavePickerUIInternal@@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@@Z @ 0x1803ED01C (--$SmuggleObjectReference@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@VCFileSav.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 *v4; // rbx
  volatile int *v5; // rdx
  LPSTREAM *v7[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 128;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( (**a2)(a2, &GUID_dd8a1e6c_18da_4dee_a19b_fec313e53284, &v8) >= 0 )
  {
    v4 = SmuggleObjectReference<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,CFileSavePickerUIInternal>(
           (__int64 *)v7,
           (__int64)a2,
           v8);
    CMarshaledInterface::operator=(a1, (__int64)v4);
    *(_QWORD *)(a1 + 8) = v4[1];
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v7, v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return a1;
}
