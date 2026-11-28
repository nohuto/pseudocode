/*
 * XREFs of ?s_ShouldEnableDiagnostics@OOBEExperienceManager@@CAJPEA_N@Z @ 0x18027D658
 * Callers:
 *     ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ @ 0x18027D27C (-s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18023F900 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@H@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@H@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18027B564 (--$WaitForCompletion@PEAU-$IAsyncOperation@H@Foundation@Windows@@@details@wil@@YAJPEAU-$IAsyncOp.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall OOBEExperienceManager::s_ShouldEnableDiagnostics(bool *a1)
{
  HMODULE LibraryW; // rax
  int LastError; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  FARPROC ProcAddress; // rax
  int v7; // eax
  const char *v8; // r9
  int v9; // eax
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  DWORD v13; // edx
  int v14; // r8d
  __int64 v15; // rdx
  __int64 *v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-58h] BYREF
  int v19; // [rsp+30h] [rbp-50h] BYREF
  int v20; // [rsp+34h] [rbp-4Ch] BYREF
  int v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  HMODULE v23; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *a1 = 1;
  LibraryW = LoadLibraryW(L"EnrollmentAPI.dll");
  v23 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = GetProcAddress(LibraryW, "IsDeviceEnrolled");
    if ( !ProcAddress )
    {
      LastError = -2147467263;
      v4 = 2147500033LL;
      v5 = 333LL;
      goto LABEL_7;
    }
    v19 = 0;
    v7 = ((__int64 (__fastcall *)(int *))ProcAddress)(&v19);
    LastError = v7;
    if ( v7 < 0 )
    {
      v4 = (unsigned int)v7;
      v5 = 336LL;
      goto LABEL_7;
    }
    if ( !v19 )
      goto LABEL_27;
    v20 = 0;
    if ( !(unsigned int)OOBEComplete(&v20) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x157,
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v8);
      goto LABEL_28;
    }
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"EnterpriseDeviceManagement.Enrollment.ReflectedEnroller",
      0x38u,
      0x37u);
    v17 = 0LL;
    v22 = 0LL;
    LastError = RoActivateInstance(v25, &v22);
    if ( LastError >= 0 )
    {
      v9 = memcmp_0(&GUID_3490f9c9_9703_46d0_b778_1ec23b82f926, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL);
      v10 = (__int64 *)v22;
      if ( !v9 )
      {
        v17 = (__int64 *)v22;
LABEL_16:
        if ( LastError < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15C,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            (const char *)(unsigned int)LastError);
LABEL_18:
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v17);
          goto LABEL_28;
        }
        v18 = 0LL;
        v11 = *v10;
        v18 = 0LL;
        v12 = (*(__int64 (__fastcall **)(__int64 *, bool, _QWORD))(v11 + 208))(v10, v20 == 0, &v18);
        LastError = v12;
        if ( v12 < 0 )
        {
          v15 = 351LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            (const char *)(unsigned int)v12);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v18);
          goto LABEL_18;
        }
        v12 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<int> *>(v18, v13, v14);
        LastError = v12;
        if ( v12 < 0 )
        {
          v15 = 352LL;
          goto LABEL_21;
        }
        v21 = 0;
        v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v18)[8])(v18, &v21);
        LastError = v12;
        if ( v12 < 0 )
        {
          v15 = 355LL;
          goto LABEL_21;
        }
        *a1 = v21 != 0;
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v18);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v17);
LABEL_27:
        LastError = 0;
        goto LABEL_28;
      }
      LastError = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v22)(
                    v22,
                    &GUID_3490f9c9_9703_46d0_b778_1ec23b82f926,
                    (__int64 *)&v17);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v10 = v17;
    goto LABEL_16;
  }
  LastError = -2147467263;
  v4 = 2147500033LL;
  v5 = 326LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)v4);
LABEL_28:
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v23);
  return (unsigned int)LastError;
}
