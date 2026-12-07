/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0HD@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0HD@$$CBG@Z
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AttemptStoreRepairAsync@@YAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetPackageArchitectureIsArmFromPackageFullName@@YA_NPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  enum _PackageOrigin v13; // r15d
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, char **); // rdi
  char v17; // bl
  SC_HANDLE v18; // rax
  const char *v19; // r9
  SC_HANDLE v20; // rax
  const char *v21; // r9
  const char *v22; // r9
  unsigned int v23; // ebx
  unsigned int v24; // ecx
  int v25; // eax
  unsigned int v26; // ecx
  int v27; // eax
  HSTRING Reserved1; // rbx
  const unsigned __int16 (*v29)[115]; // rdx
  HSTRING_HEADER *v30; // rax
  HRESULT v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD); // rsi
  HSTRING v37; // rdi
  HSTRING_HEADER *v38; // rax
  bool v39; // [rsp+30h] [rbp-F8h]
  char v40; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE v41[7]; // [rsp+41h] [rbp-E7h] BYREF
  char *v42; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v43; // [rsp+50h] [rbp-D8h] BYREF
  HSTRING newString; // [rsp+58h] [rbp-D0h] BYREF
  void *v45; // [rsp+60h] [rbp-C8h] BYREF
  int v46; // [rsp+68h] [rbp-C0h] BYREF
  int v47; // [rsp+6Ch] [rbp-BCh] BYREF
  unsigned int v48; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+78h] [rbp-B0h] BYREF
  enum _PackageOrigin v50; // [rsp+80h] [rbp-A8h] BYREF
  int v51; // [rsp+84h] [rbp-A4h] BYREF
  const WCHAR *v52; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v53; // [rsp+90h] [rbp-98h] BYREF
  SC_HANDLE v54; // [rsp+98h] [rbp-90h] BYREF
  SC_HANDLE v55; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE ServiceStatus[32]; // [rsp+A8h] [rbp-80h] BYREF
  HSTRING_HEADER v57; // [rsp+C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  LODWORD(v45) = a2;
  v52 = a3;
  v43 = 0LL;
  QueryService = a4->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a4,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v43);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      428LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v9);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    return (unsigned int)v10;
  }
  v51 = 0;
  v46 = 0;
  v50 = PackageOrigin_Unknown;
  v42 = 0LL;
  v53 = 0LL;
  v48 = 0;
  v47 = 0;
  v40 = 0;
  v41[0] = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v43 + 24LL))(v43, &v46);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 442LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_20;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, enum _PackageOrigin *))(*(_QWORD *)v43 + 32LL))(v43, &v50);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 443LL;
    goto LABEL_19;
  }
  v13 = v50;
  LODWORD(v49) = v50;
  v14 = v43;
  v15 = *(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v43 + 40LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v42,
    0LL);
  v11 = v15(v14, &v42);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 445LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v43 + 64LL))(v43, &v53);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 446LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v43 + 48LL))(v43, &v48);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 447LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v43 + 80LL))(v43, &v47);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 448LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v43 + 88LL))(v43, &v40);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 449LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v43 + 96LL))(v43, v41);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 450LL;
    goto LABEL_19;
  }
  if ( (v46 & 0x10003) != 0 || !v40 || (v46 & 0x80000) != 0 )
  {
    goto LABEL_44;
  }
  if ( v41[0] )
  {
    v17 = 1;
    v18 = OpenSCManagerW(0LL, 0LL, 1u);
    v55 = v18;
    if ( !v18 )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1D4,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v19);
    }
    v20 = OpenServiceW(v18, L"GamingServices", 4u);
    v54 = v20;
    if ( !v20 )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1D7,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v21);
    }
    memset(ServiceStatus, 0, 28);
    if ( !QueryServiceStatus(v20, (LPSERVICE_STATUS)ServiceStatus) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1DA,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v22);
    }
    if ( *(_DWORD *)&ServiceStatus[4] != 4 )
    {
      v23 = MaybeShowActivationErrorPopupIfCritical(
              0x80070426,
              v13,
              (__int64)L"Microsoft.GamingServices_8wekyb3d8bbwe!GamingServices",
              v47,
              &v51);
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v54);
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v55);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v42);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      return v23;
    }
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v54);
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v55);
    v24 = -2147024894;
    if ( a2 == -2147024894 )
    {
      v39 = 1;
      goto LABEL_36;
    }
  }
  else
  {
    v17 = 1;
  }
  if ( CompareStringOrdinal(a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) != 2 )
  {
    if ( a2 == -2147009284 && GetPackageArchitectureIsArmFromPackageFullName((const WCHAR *)v42) )
    {
      goto LABEL_48;
    }
    goto LABEL_47;
  }
  if ( a2 == -2147023636 || a2 == -2144927149 )
  {
LABEL_47:
    v17 = 0;
LABEL_48:
    v26 = -2147009222;
    if ( !v17 )
    {
      v26 = a2;
    }
    v27 = MaybeShowActivationErrorPopupIfCritical(v26, v13, (__int64)a3, v47, &v51);
    v10 = v27;
    if ( v27 >= 0 )
    {
      goto LABEL_20;
    }
    if ( !ShouldLaunchStoreForError(v27) )
    {
      if ( v10 == -2147217655 )
      {
        newString = 0LL;
        WindowsDeleteString(0LL);
        newString = 0LL;
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                               (HSTRING_HEADER *)ServiceStatus,
                               &v52)[1].Reserved.Reserved1;
        v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, v29);
        v31 = WindowsConcatString((HSTRING)v30[1].Reserved.Reserved1, Reserved1, &newString);
        v10 = v31;
        if ( v31 >= 0 )
        {
          v45 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v45,
            0LL);
          v45 = 0LL;
          v32 = SHRegAllocData(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\SystemSettings",
                  L"SystemSettingsAUMID",
                  2u,
                  &v45);
          v10 = v32;
          if ( v32 >= 0 )
          {
            v10 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              377LL,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (const char *)(unsigned int)v32);
          }
          if ( v10 >= 0 )
          {
            v49 = 0LL;
            *(_QWORD *)&ServiceStatus[24] = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              (HSTRING_HEADER *)ServiceStatus,
              L"Windows.ApplicationModel.Activation.Private.ApplicationActivation",
              0x42u,
              0x41u);
            v33 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>>(
                    *(__int64 *)&ServiceStatus[24],
                    &v49);
            v10 = v33;
            if ( v33 >= 0 )
            {
              v35 = v49;
              v36 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v49 + 48LL);
              v37 = newString;
              v52 = (const WCHAR *)v45;
              v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, &v52);
              v33 = v36(v35, v38[1].Reserved.Reserved1, v37, 0LL, 0LL, 0LL);
              v10 = v33;
              if ( v33 >= 0 )
              {
                v10 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v45);
                WindowsDeleteString(newString);
                goto LABEL_20;
              }
              v34 = 533LL;
            }
            else
            {
              v34 = 531LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v34,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (const char *)(unsigned int)v33);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              526LL,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (const char *)(unsigned int)v10);
          }
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v45);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            523LL,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            (const char *)(unsigned int)v31);
        }
        WindowsDeleteString(newString);
        newString = 0LL;
      }
LABEL_20:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v42);
      goto LABEL_21;
    }
    v39 = 0;
LABEL_36:
    v10 = LaunchStoreForError(v24, (const unsigned __int16 *)v42, a3, v48, v13, v53, v39);
    goto LABEL_20;
  }
  if ( a2 == -2147009284 )
  {
    v25 = AttemptStoreRepairAsync();
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        501LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v25);
    }
  }
LABEL_44:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  return a2;
}
