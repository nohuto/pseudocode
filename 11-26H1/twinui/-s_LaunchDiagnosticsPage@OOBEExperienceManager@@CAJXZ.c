/*
 * XREFs of ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ @ 0x18027D27C
 * Callers:
 *     _lambda_de2799cf24d54149a9f665854cfe8714_::operator() @ 0x18027BBE8 (_lambda_de2799cf24d54149a9f665854cfe8714_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800B2770 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18027B6AC (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ?s_ShouldEnableDiagnostics@OOBEExperienceManager@@CAJPEA_N@Z @ 0x18027D658 (-s_ShouldEnableDiagnostics@OOBEExperienceManager@@CAJPEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 OOBEExperienceManager::s_LaunchDiagnosticsPage(void)
{
  int ShouldEnableDiagnostics; // eax
  NTSTATUS v1; // r15d
  int v2; // ebx
  HSTRING *v3; // rax
  char v4; // bl
  __int64 v5; // r12
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, HSTRING, HSTRING, __int64, NTSTATUS); // r14
  HSTRING v8; // rsi
  HSTRING v9; // rdi
  HSTRING *v10; // rax
  bool v12; // [rsp+48h] [rbp-29h] BYREF
  __int64 v13; // [rsp+50h] [rbp-21h] BYREF
  __int64 v14; // [rsp+58h] [rbp-19h] BYREF
  HSTRING v15; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v16; // [rsp+68h] [rbp-9h] BYREF
  HSTRING string; // [rsp+70h] [rbp-1h] BYREF
  HSTRING v18; // [rsp+78h] [rbp+7h] BYREF
  HSTRING v19; // [rsp+80h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+17h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  LODWORD(v15) = 0;
  v12 = 1;
  ShouldEnableDiagnostics = OOBEExperienceManager::s_ShouldEnableDiagnostics(&v12);
  if ( ShouldEnableDiagnostics < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16C,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)ShouldEnableDiagnostics);
  if ( !v12 )
    return 0LL;
  v1 = RtlPublishWnfStateData(WNF_CXH_DIAGNOSTICS, 0LL, 0LL, 0, 0LL) | 0x10000000;
  v14 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ModernDeployment.Autopilot.Core.AutopilotLogging",
    0x31u,
    0x30u);
  v14 = 0LL;
  v13 = 0LL;
  v2 = RoActivateInstance(v21, &v13);
  if ( v2 >= 0 )
  {
    if ( !memcmp_0(&GUID_736e3506_40d0_44a0_a9d6_897ffa98dbad, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL) )
    {
      v14 = v13;
    }
    else
    {
      v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
             v13,
             &GUID_736e3506_40d0_44a0_a9d6_897ffa98dbad,
             &v14);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  if ( v2 >= 0 )
  {
    if ( v1 < 0 )
    {
      v3 = wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
             &v16,
             L"Failure");
      v4 = 2;
    }
    else
    {
      v3 = wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
             &string,
             L"Success");
      v4 = 1;
    }
    v5 = (__int64)*v3;
    v13 = (__int64)*v3;
    *v3 = 0LL;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      Windows::Internal::String::~String(&v16);
    }
    if ( (v4 & 1) != 0 )
      Windows::Internal::String::~String(&string);
    v6 = v14;
    v7 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, HSTRING, __int64, NTSTATUS))(*(_QWORD *)v14 + 48LL);
    v8 = *wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
            &v19,
            L"PageLaunchedByHotkey");
    v9 = *wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
            &v18,
            L"OOBEExperienceManager");
    v10 = wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
            &v15,
            L"DiagnosticAnalysisFramework");
    v2 = v7(v6, *v10, v9, v8, v5, v1);
    Windows::Internal::String::~String(&v15);
    Windows::Internal::String::~String(&v18);
    Windows::Internal::String::~String(&v19);
    if ( v2 >= 0 )
    {
      Windows::Internal::String::~String((HSTRING *)&v13);
      v2 = v1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
      Windows::Internal::String::~String((HSTRING *)&v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v14);
  return (unsigned int)v2;
}
