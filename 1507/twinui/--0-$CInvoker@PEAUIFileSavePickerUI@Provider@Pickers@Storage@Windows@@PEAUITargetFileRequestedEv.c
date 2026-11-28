/*
 * XREFs of ??0?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803ED6D0
 * Callers:
 *     ??$TypedEventInvoker@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803ED110 (--$TypedEventInvoker@VCFileSavePickerUIBase@@U-$ITypedEventHandler@PEAVFileSavePick_ea_1803ED110.c)
 * Callees:
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x180017190 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$SmuggleObjectReference@UIFileSavePickerUI@Provider@Pickers@Storage@Windows@@VCFileSavePickerUIBase@@@@YA?AV?$CSmuggledObject@VCFileSavePickerUIBase@@@@PEAVCFileSavePickerUIBase@@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@Z @ 0x1803ECF6C (--$SmuggleObjectReference@UIFileSavePickerUI@Provider@Pickers@Storage@Windows@@VCFileSavePickerU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 *v4; // rbx
  volatile int *v5; // rdx
  LPSTREAM *v7[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 56;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( (**a2)(a2, &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b, &v8) >= 0 )
  {
    v4 = SmuggleObjectReference<Windows::Storage::Pickers::Provider::IFileSavePickerUI,CFileSavePickerUIBase>(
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
