/*
 * XREFs of ??0?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1802A44D4
 * Callers:
 *     ?OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ @ 0x1802A56F0 (-OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008D748 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, struct IUnknown **))
{
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rdi
  int (__fastcall *v5)(_QWORD, GUID *, struct IUnknown **); // rbx
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  int (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-8h]
  struct IUnknown *v9; // [rsp+58h] [rbp+28h] BYREF

  v4 = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 136;
  v9 = 0LL;
  v5 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  if ( v5(a2, &GUID_dd8a1e6c_18da_4dee_a19b_fec313e53284, &v9) >= 0 )
  {
    v7 = 0LL;
    CMarshaledInterface::Marshal(&v7, &GUID_dd8a1e6c_18da_4dee_a19b_fec313e53284, v9, 2);
    if ( v7 )
      v4 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a2;
    v8 = v4;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=((__int64 *)a1, &v7);
    *(_QWORD *)(a1 + 8) = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return a1;
}
