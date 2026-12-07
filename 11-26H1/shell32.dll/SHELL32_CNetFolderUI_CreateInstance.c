/*
 * XREFs of SHELL32_CNetFolderUI_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AEAPEAUIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIShellFolder@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHELL32_CNetFolderUI_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v11 = a1;
  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CNetFolderUI,IUnknown,IShellFolder * &>(&v12, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      816LL,
      (__int64)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)v5);
    v10 = (__int64)v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    v6 = (**v12)(v12, a2, a3);
    if ( v6 >= 0 )
    {
      v9 = (__int64)v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return 0;
    }
    else
    {
      v7 = (__int64)v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  return (unsigned int)v6;
}
