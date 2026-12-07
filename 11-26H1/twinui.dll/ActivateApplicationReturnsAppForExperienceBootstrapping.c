/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ActivateApplicationReturnsAppForExperienceBootstrapping(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, _QWORD, int *, _QWORD *); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v15; // rax
  unsigned int v16; // eax
  __int64 v18; // [rsp+60h] [rbp-61h] BYREF
  int v19; // [rsp+68h] [rbp-59h] BYREF
  const WCHAR *v20; // [rsp+70h] [rbp-51h] BYREF
  const WCHAR *v21; // [rsp+78h] [rbp-49h] BYREF
  HSTRING_HEADER v22; // [rsp+80h] [rbp-41h] BYREF
  __int64 v23; // [rsp+98h] [rbp-29h]
  HSTRING_HEADER v24; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v21 = a2;
  v20 = a4;
  *a7 = 0LL;
  v18 = 0LL;
  v9 = **a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v10 = v9(a1, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &v18);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v19 = 0;
    v12 = v18;
    v13 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, _QWORD, int *, _QWORD *))(*(_QWORD *)v18 + 112LL);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v20)[1].Reserved.Reserved1;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v21);
    v16 = v13(v12, v15[1].Reserved.Reserved1, a3, Reserved1, a5, a6, 0LL, 0LL, &v19, a7);
    v23 = 0LL;
    v25 = 0LL;
    v11 = v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      454LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return v11;
}
