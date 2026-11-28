/*
 * XREFs of _lambda_a070ad642a8a6ef5264a68541c7cdefb_::operator() @ 0x18007CD90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a070ad642a8a6ef5264a68541c7cdefb___::Run @ 0x18007CD80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a070ad642a8a6ef5264a68541c7cdefb___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_a070ad642a8a6ef5264a68541c7cdefb_::operator()(_QWORD *a1)
{
  HRESULT InterfaceAndReleaseStream; // edi
  __int64 v3; // rbx
  bool v4; // zf
  LPVOID v5; // rcx
  __int64 v7; // rcx
  IStream *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  LPVOID ppv; // [rsp+30h] [rbp+10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ppv = 0LL;
  InterfaceAndReleaseStream = -2147467259;
  v3 = a1[1];
  if ( !v3 )
    goto LABEL_11;
  if ( *(_DWORD *)(v3 + 24) == 2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(a1[1]);
  else
    a1[1] = 0LL;
  ppv = 0LL;
  if ( *(_DWORD *)(v3 + 24) == 2 )
  {
    v4 = *(_QWORD *)(v3 + 32) == 0LL;
    ppv = 0LL;
    if ( v4 )
    {
      InterfaceAndReleaseStream = -2147024809;
    }
    else
    {
      v7 = *(_QWORD *)(v3 + 32);
      InterfaceAndReleaseStream = v7
                                ? (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v7 + 24LL))(
                                    v7,
                                    &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44,
                                    &ppv)
                                : 0;
    }
  }
  else
  {
    v8 = *(IStream **)(v3 + 16);
    *(_QWORD *)(v3 + 16) = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v8, &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44, &ppv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1[2], *a1);
    v5 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return 0LL;
  }
  else
  {
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)InterfaceAndReleaseStream);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)InterfaceAndReleaseStream;
  }
}
