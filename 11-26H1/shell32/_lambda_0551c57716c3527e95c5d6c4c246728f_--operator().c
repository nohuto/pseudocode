/*
 * XREFs of _lambda_0551c57716c3527e95c5d6c4c246728f_::operator() @ 0x18030F224
 * Callers:
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x18030FDC0 (_anonymous_namespace_--CreateAndInitializeAutoComplete.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _anonymous_namespace_::details::IUnknown_SetOptions @ 0x180312AF0 (_anonymous_namespace_--details--IUnknown_SetOptions.c)
 *     _anonymous_namespace_::details::InitializeAndAddACLMRU @ 0x1803133BC (_anonymous_namespace_--details--InitializeAndAddACLMRU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_0551c57716c3527e95c5d6c4c246728f_::operator()(LPVOID **a1)
{
  LPVOID *ppv; // rdi
  LPVOID v3; // rcx
  HRESULT Instance; // eax
  unsigned int v5; // edi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  int v8; // eax
  LPVOID v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  ppv = *a1;
  v3 = **a1;
  *ppv = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  Instance = CoCreateInstance(&CLSID_ACLMulti, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))**a1;
    v7 = *v6;
    v11 = 0LL;
    v8 = (*v7)(v6, &GUID_00bb2761_6a77_11d0_a535_00c04fd7d062, &v11);
    v5 = v8;
    if ( v8 >= 0 )
    {
      if ( (*(_BYTE *)a1[1] & 4) != 0
        && (int)anonymous_namespace_::details::InitializeAndAddACLMRU(
                  v11,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU") >= 0
        && (int)anonymous_namespace_::details::InitializeAndAddACLMRU(
                  v11,
                  L"Software\\Microsoft\\Internet Explorer\\TypedURLs") >= 0 )
      {
        anonymous_namespace_::details::InitializeAndAddACLMRU(
          v11,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TypedPaths");
      }
      if ( (*(_BYTE *)a1[1] & 2) != 0 )
      {
        v10 = 0LL;
        if ( CoCreateInstance(&CLSID_ACLHistory, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, &v10) >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v11 + 24LL))(v11, v10);
          anonymous_namespace_::details::IUnknown_SetOptions(v10, *(unsigned int *)a1[2]);
        }
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v10);
      }
      if ( (*(_BYTE *)a1[1] & 0x31) != 0 )
      {
        v10 = 0LL;
        if ( CoCreateInstance(&CLSID_ACListISF, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, &v10) >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v11 + 24LL))(v11, v10);
          anonymous_namespace_::details::IUnknown_SetOptions(v10, *(unsigned int *)a1[2]);
        }
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v10);
      }
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (int)"shell\\shell32\\rundlg.cpp",
        (const char *)(unsigned int)v8);
    }
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)(unsigned int)Instance);
  }
  return v5;
}
