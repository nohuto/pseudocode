/*
 * XREFs of ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z @ 0x180063654
 * Callers:
 *     ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z @ 0x180063560 (--$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTASe.c)
 *     ??$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAH@Z @ 0x180236098 (--$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DllGetClassObject @ 0x1800638E0 (DllGetClassObject.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18013F380 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801477B0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LocalServerWrapper::RuntimeClassInitialize(LocalServerWrapper *this, unsigned int a2)
{
  __int64 v3; // rsi
  GUID *v4; // rcx
  __int64 v5; // rax
  HRESULT ClassObject; // eax
  unsigned int v7; // ebx
  LPVOID v8; // rcx
  HRESULT v10; // eax
  LPVOID v11; // rcx
  LPVOID v12; // rdi
  __int64 (__fastcall *v13)(LPVOID, _QWORD, GUID *, LPUNKNOWN *); // rbx
  int v14; // eax
  IUnknown *v15; // r14
  int v16; // edi
  DWORD *lpdwRegister; // rbx
  DWORD v18; // r15d
  HRESULT v19; // eax
  LPUNKNOWN v20; // rcx
  LPVOID v21; // rcx
  _BYTE v22[8]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  LPUNKNOWN pUnk; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( a2 > 0x14 )
    return 2147942487LL;
  ppv = 0LL;
  v3 = 3LL * (int)a2;
  v4 = off_180723390[3 * (int)a2 + 1];
  v5 = *(_QWORD *)&v4->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v4->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *(_QWORD *)v4->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v10 = CoCreateInstance(off_180723390[v3 + 1], 0LL, 1u, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v10);
      v11 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return v7;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ClassObject = DllGetClassObject(off_180723390[v3], &GUID_00000001_0000_0000_c000_000000000046, &ppv);
    v7 = ClassObject;
    if ( ClassObject < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x187,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)ClassObject);
      v8 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
      }
      return v7;
    }
  }
  pUnk = 0LL;
  v12 = ppv;
  v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, LPUNKNOWN *))(*(_QWORD *)ppv + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  v14 = v13(v12, 0LL, &GUID_00000001_0000_0000_c000_000000000046, &pUnk);
  v15 = (IUnknown *)ppv;
  if ( v14 >= 0 )
    v15 = pUnk;
  v16 = LOBYTE(off_180723390[v3 + 2]) != 0 ? 0x10 : 0;
  lpdwRegister = (DWORD *)((char *)this + 16);
  v18 = *((_DWORD *)this + 4);
  if ( v18 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)v22);
    CoRevokeClassObject(v18);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v22);
  }
  *lpdwRegister = 0;
  v19 = CoRegisterClassObject(off_180723390[v3], v15, 4u, v16 + 1, lpdwRegister);
  v7 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v19);
    v20 = pUnk;
    if ( pUnk )
    {
      pUnk = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v20->lpVtbl->Release)(v20);
    }
    v21 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
