/*
 * XREFs of ??R_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@QEBA@XZ @ 0x180230C78
 * Callers:
 *     ??$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@@Z @ 0x18030DD48 (--$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180130258 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180230DF0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x180231048 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

// Hidden C++ exception states: #wind=1
BOOL _lambda_8d34597b8e7fa8f80deeb729e346dfc1_::operator()()
{
  HMODULE Library; // rax
  const char *v1; // r9
  FARPROC ProcAddress; // rdi
  const char *v3; // r9
  FARPROC v4; // rsi
  const char *v5; // r9
  FARPROC v6; // rbp
  const char *v7; // r9
  HMODULE hModule; // [rsp+20h] [rbp-28h] BYREF
  FARPROC v10; // [rsp+28h] [rbp-20h]
  FARPROC v11; // [rsp+30h] [rbp-18h]
  FARPROC v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hModule = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Library = LoadLibraryExW(L"amsi.dll", 0LL, 0x800u);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    &hModule,
    Library);
  if ( !hModule )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3B,
      (unsigned int)"shell\\shell32\\MaliciousTextScanning.h",
      v1);
  ProcAddress = GetProcAddress(hModule, "AmsiInitialize");
  v10 = ProcAddress;
  if ( !ProcAddress )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3F,
      (unsigned int)"shell\\shell32\\MaliciousTextScanning.h",
      v3);
  v4 = GetProcAddress(hModule, "AmsiScanString");
  v11 = v4;
  if ( !v4 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x43,
      (unsigned int)"shell\\shell32\\MaliciousTextScanning.h",
      v5);
  v6 = GetProcAddress(hModule, "AmsiUninitialize");
  v12 = v6;
  if ( !v6 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x47,
      (unsigned int)"shell\\shell32\\MaliciousTextScanning.h",
      v7);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    &MaliciousTextScanning::details::g_amsiApis,
    hModule);
  hModule = 0LL;
  qword_18072B420 = (__int64)ProcAddress;
  qword_18072B428 = (__int64)v4;
  qword_18072B430 = (__int64)v6;
  return wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&hModule);
}
