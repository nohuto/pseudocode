/*
 * XREFs of ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18005E050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18005E6C8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180237D5C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameTask::InternalResumeRT(CFrameTask *this)
{
  int v2; // eax
  int v3; // ebx
  IStream *v4; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  LPVOID ppv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v3 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v2 >= 0);
  if ( v3 < 0 )
    return (unsigned int)v3;
  if ( !*((_QWORD *)this + 10) )
    return (unsigned int)-2147467259;
  ppv = 0LL;
  v8 = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v8);
  ppv = 0LL;
  if ( *(_DWORD *)(v8 + 24) != 2 )
  {
    v4 = *(IStream **)(v8 + 16);
    *(_QWORD *)(v8 + 16) = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v4, &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff, &ppv);
LABEL_5:
    v3 = InterfaceAndReleaseStream;
    goto LABEL_6;
  }
  if ( *(_QWORD *)(v8 + 32) )
  {
    InterfaceAndReleaseStream = Microsoft::WRL::AgileRef::CopyTo(
                                  (Microsoft::WRL::AgileRef *)(v8 + 32),
                                  &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                                  (struct IUnknown **)&ppv);
    goto LABEL_5;
  }
  v3 = -2147024809;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
