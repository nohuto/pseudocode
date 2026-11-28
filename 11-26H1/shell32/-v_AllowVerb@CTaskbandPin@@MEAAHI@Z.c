/*
 * XREFs of ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x180233FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E899C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180234120 (-reset@-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@det.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18027CA70 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18042EE98 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x180579A88 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTaskbandPin::v_AllowVerb(CTaskbandPin *this, int a2)
{
  unsigned int v2; // esi
  __int64 result; // rax
  HRESULT v4; // eax
  void *v5; // rdi
  __int64 (__fastcall *v6)(void *, __int64, CallerIdentity **); // rbx
  int v7; // eax
  bool *v8; // r8
  bool *v9; // r9
  unsigned __int16 v10; // [rsp+20h] [rbp-28h] BYREF
  CallerIdentity *v11; // [rsp+28h] [rbp-20h] BYREF
  void *ppInterface; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]

  v2 = 1;
  if ( a2 == 1 )
    return v2;
  result = IsProcessAnExplorer(this);
  if ( !(_DWORD)result )
    return result;
  ppInterface = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppInterface);
  v4 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  if ( v4 < 0 )
  {
    if ( v4 != -2147417833 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x264,
        (int)"shell\\shell32\\taskbandpin.cpp",
        (const char *)(unsigned int)v4);
    goto LABEL_15;
  }
  v11 = 0LL;
  v5 = ppInterface;
  v6 = *(__int64 (__fastcall **)(void *, __int64, CallerIdentity **))(*(_QWORD *)ppInterface + 24LL);
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &v11,
    0LL);
  v7 = v6(v5, 4096LL, &v11);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)IsOtherProcessAnExplorer(v11) )
      goto LABEL_12;
    LOBYTE(v10) = 0;
    if ( (int)CallerIdentity::IsProcessAppContainer(v11, &v10, v8) >= 0 )
    {
      if ( (_BYTE)v10 )
      {
        LOBYTE(v10) = 0;
        if ( (int)CallerIdentity::CheckCapabilityFromProcessHandle(v11, L"shellExperience", &v10, v9) >= 0 )
        {
          if ( (_BYTE)v10 )
            goto LABEL_12;
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x242,
      (int)"shell\\shell32\\taskbandpin.cpp",
      (const char *)(unsigned int)v7);
  }
  v2 = 0;
LABEL_12:
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v11);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppInterface);
  return v2;
}
