/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEAPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEAPEAUIStream@@@Z
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z
 * Callees:
 *     ??0CMarshalStream@CMarshaledInterface@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,IStream * &>(
        __int64 *a1,
        __int64 *a2)
{
  CMarshaledInterface::CMarshalStream *v4; // rax
  CMarshaledInterface::CMarshalStream *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CMarshaledInterface::CMarshalStream *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v9 = 0LL;
  v6 = CMarshaledInterface::CMarshalStream::CMarshalStream(v4);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v9, (__int64)v6);
  v7 = v9;
  v8 = *a2;
  *(_DWORD *)(v9 + 24) = 1;
  if ( *(_QWORD *)(v7 + 16) != v8 )
  {
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    v10 = *(_QWORD *)(v7 + 16);
    *(_QWORD *)(v7 + 16) = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  *a1 = v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return 0LL;
}
