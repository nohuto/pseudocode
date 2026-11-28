/*
 * XREFs of ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E378
 * Callers:
 *     ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x180048520 (-WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState.c)
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180099570 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x18009DF00 (-Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A25C0 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005340 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ @ 0x18000B180 (-Clear@CSecurityDesc@ATL@@MEAAXXZ.c)
 *     ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z @ 0x18000B264 (-Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z.c)
 *     _lambda_4f55c2e724ac41d2405a8113165a6bcc_::operator() @ 0x18000E5BC (_lambda_4f55c2e724ac41d2405a8113165a6bcc_--operator().c)
 *     ??$ScopeExit@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@details@0@$$QEAV_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@Z @ 0x180018C2C (--$ScopeExit@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_c3c56.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x18001E408 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::WriteBytesToFile(const WCHAR *a1, const void *a2, DWORD a3)
{
  __int64 v5; // rdi
  __int64 v6; // r9
  const WCHAR *v7; // r10
  const WCHAR *v8; // r11
  LPCWSTR *v9; // rsi
  struct _SECURITY_DESCRIPTOR *v10; // rbx
  HANDLE v11; // rax
  HANDLE FileW; // rax
  signed int LastError; // eax
  signed int v14; // ebx
  __int64 v15; // rdx
  signed int v16; // eax
  signed int v17; // eax
  unsigned __int64 v18; // rcx
  void **v20; // [rsp+48h] [rbp-39h] BYREF
  LPCWSTR *p_lpFileName; // [rsp+50h] [rbp-31h]
  DWORD NumberOfBytesWritten; // [rsp+58h] [rbp-29h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v24[16]; // [rsp+68h] [rbp-19h] BYREF
  char v25; // [rsp+78h] [rbp-9h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+80h] [rbp-1h] BYREF
  void **v27; // [rsp+98h] [rbp+17h]
  __int64 v28; // [rsp+A0h] [rbp+1Fh]
  __int64 v29; // [rsp+A8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  LPCWSTR lpFileName; // [rsp+E8h] [rbp+67h] BYREF
  signed int v32; // [rsp+100h] [rbp+7Fh] BYREF

  lpFileName = a1;
  v29 = -2LL;
  v32 = 0;
  NumberOfBytesWritten = 0;
  v27 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v5 = -1LL;
  v28 = -1LL;
  v20 = (void **)&v32;
  p_lpFileName = &lpFileName;
  wil::ScopeExit<_lambda_c3c56865c15f372e3bcc21ef276bc06b_>(v24, &v20);
  if ( *(_QWORD *)(v6 + 16) )
  {
    v20 = &ATL::CSecurityDesc::`vftable';
    v9 = 0LL;
    p_lpFileName = 0LL;
    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      v7 = *(const WCHAR **)v6;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v7, 1u, &SecurityDescriptor, 0LL) )
      ATL::AtlThrowLastWin32();
    v10 = (struct _SECURITY_DESCRIPTOR *)SecurityDescriptor;
    if ( SecurityDescriptor )
    {
      ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v20);
      ATL::CSecurityDesc::Init((ATL::CSecurityDesc *)&v20, v10);
      v9 = p_lpFileName;
      v10 = (struct _SECURITY_DESCRIPTOR *)SecurityDescriptor;
    }
    LocalFree(v10);
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = v9;
    SecurityAttributes.bInheritHandle = 0;
    v11 = CreateFileW(lpFileName, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    if ( v11 != (HANDLE)-1LL )
      v5 = (__int64)v11;
    v20 = &ATL::CSecurityDesc::`vftable';
    ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v20);
  }
  else
  {
    FileW = CreateFileW(v8, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    if ( FileW == (HANDLE)-1LL )
      goto LABEL_20;
    v5 = (__int64)FileW;
  }
  if ( v5 != -1 )
  {
    if ( WriteFile((HANDLE)v5, a2, a3, &NumberOfBytesWritten, 0LL) )
    {
      v14 = 0;
      goto LABEL_25;
    }
    LastError = GetLastError();
    v14 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v14 = LastError;
    v32 = v14;
    if ( v14 < 0 )
    {
      v15 = 1427LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_25;
    }
    goto LABEL_25;
  }
LABEL_20:
  v16 = GetLastError();
  v14 = (unsigned __int16)v16 | 0x80070000;
  if ( v16 <= 0 )
    v14 = v16;
  v32 = v14;
  if ( v14 < 0 )
  {
    v15 = 1421LL;
    goto LABEL_24;
  }
LABEL_25:
  if ( v25 )
  {
    v25 = 0;
    lambda_4f55c2e724ac41d2405a8113165a6bcc_::operator()(v24);
  }
  if ( v5 != -1 && !CloseHandle((HANDLE)v5) )
  {
    v17 = GetLastError();
    v18 = (unsigned __int16)v17 | 0x80070000;
    if ( v17 <= 0 )
      v18 = (unsigned int)v17;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v18);
    __debugbreak();
  }
  return (unsigned int)v14;
}
