/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180127460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B608 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180033670 (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1-CloseServiceHandle@@YAH0@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005F058 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800BE540 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1800EFE04 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?0$0HD@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0HD@$$CBG@Z @ 0x180126C98 (--$-0$0HD@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0HD@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180126CD0 (--$GetActivationFactory@V-$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationM.c)
 *     ?GetPackageArchitectureIsArmFromPackageFullName@@YA_NPEBG@Z @ 0x1801280D4 (-GetPackageArchitectureIsArmFromPackageFullName@@YA_NPEBG@Z.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z @ 0x18012818C (-LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180128FD0 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180128FF8 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x18013DD48 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18037858C (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int a2,
        const WCHAR *a3,
        struct IServiceProvider *a4)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // r15d
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, char **); // rdi
  char v17; // bl
  SC_HANDLE v18; // rax
  const char *v19; // r9
  SC_HANDLE v20; // rax
  const char *v21; // r9
  const char *v22; // r9
  unsigned int v23; // ebx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // r8d
  HSTRING Reserved1; // rbx
  const unsigned __int16 (*v30)[115]; // rdx
  HSTRING_HEADER *v31; // rax
  HRESULT v32; // eax
  int v33; // eax
  int v34; // eax
  unsigned int v35; // r8d
  __int64 v36; // rdx
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD); // rsi
  HSTRING v39; // rdi
  HSTRING_HEADER *v40; // rax
  char v41; // [rsp+30h] [rbp-F8h]
  char v42; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE v43[7]; // [rsp+41h] [rbp-E7h] BYREF
  char *v44; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v45; // [rsp+50h] [rbp-D8h] BYREF
  HSTRING newString; // [rsp+58h] [rbp-D0h] BYREF
  void *v47; // [rsp+60h] [rbp-C8h] BYREF
  int v48; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v49; // [rsp+6Ch] [rbp-BCh] BYREF
  unsigned int v50; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+78h] [rbp-B0h] BYREF
  unsigned int v52; // [rsp+80h] [rbp-A8h] BYREF
  int v53; // [rsp+84h] [rbp-A4h] BYREF
  const WCHAR *v54; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+90h] [rbp-98h] BYREF
  SC_HANDLE v56; // [rsp+98h] [rbp-90h] BYREF
  SC_HANDLE v57; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE ServiceStatus[32]; // [rsp+A8h] [rbp-80h] BYREF
  HSTRING_HEADER v59; // [rsp+C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  LODWORD(v47) = a2;
  v54 = a3;
  v45 = 0LL;
  QueryService = a4->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a4,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v45);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v9);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    return (unsigned int)v10;
  }
  v53 = 0;
  v48 = 0;
  v52 = 0;
  v44 = 0LL;
  v55 = 0LL;
  v50 = 0;
  v49 = 0;
  v42 = 0;
  v43[0] = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v45 + 24LL))(v45, &v48);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 442LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_20;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v45 + 32LL))(v45, &v52);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 443LL;
    goto LABEL_19;
  }
  v13 = v52;
  LODWORD(v51) = v52;
  v14 = v45;
  v15 = *(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v45 + 40LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v44,
    0LL);
  v11 = v15(v14, &v44);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 445LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v45 + 64LL))(v45, &v55);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 446LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v45 + 48LL))(v45, &v50);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 447LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v45 + 80LL))(v45, &v49);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 448LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v45 + 88LL))(v45, &v42);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 449LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v45 + 96LL))(v45, v43);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 450LL;
    goto LABEL_19;
  }
  if ( (v48 & 0x10003) != 0 || !v42 || (v48 & 0x80000) != 0 )
    goto LABEL_44;
  if ( v43[0] )
  {
    v17 = 1;
    v18 = OpenSCManagerW(0LL, 0LL, 1u);
    v57 = v18;
    if ( !v18 )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1D4,
        (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v19);
    v20 = OpenServiceW(v18, L"GamingServices", 4u);
    v56 = v20;
    if ( !v20 )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1D7,
        (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v21);
    memset(ServiceStatus, 0, 28);
    if ( !QueryServiceStatus(v20, (LPSERVICE_STATUS)ServiceStatus) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1DA,
        (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v22);
    if ( *(_DWORD *)&ServiceStatus[4] != 4 )
    {
      v23 = MaybeShowActivationErrorPopupIfCritical(
              2147943462LL,
              v13,
              L"Microsoft.GamingServices_8wekyb3d8bbwe!GamingServices",
              v49,
              &v53);
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v56);
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v57);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      return v23;
    }
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v56);
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v57);
    v24 = 2147942402LL;
    if ( a2 == -2147024894 )
    {
      v41 = 1;
      goto LABEL_36;
    }
  }
  else
  {
    v17 = 1;
  }
  if ( CompareStringOrdinal(a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) != 2 )
  {
    if ( a2 == -2147009284 && GetPackageArchitectureIsArmFromPackageFullName(v44) )
      goto LABEL_48;
    goto LABEL_47;
  }
  if ( a2 == -2147023636 || a2 == -2144927149 )
  {
LABEL_47:
    v17 = 0;
LABEL_48:
    v26 = 2147958074LL;
    if ( !v17 )
      v26 = a2;
    v27 = MaybeShowActivationErrorPopupIfCritical(v26, v13, a3, v49, &v53);
    v10 = v27;
    if ( v27 >= 0 )
      goto LABEL_20;
    if ( !ShouldLaunchStoreForError(v27) )
    {
      if ( v10 == -2147217655 )
      {
        newString = 0LL;
        WindowsDeleteString(0LL);
        newString = 0LL;
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                               (HSTRING_HEADER *)ServiceStatus,
                               &v54,
                               v28)[1].Reserved.Reserved1;
        v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, v30);
        v32 = WindowsConcatString((HSTRING)v31[1].Reserved.Reserved1, Reserved1, &newString);
        v10 = v32;
        if ( v32 >= 0 )
        {
          v47 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v47,
            0LL);
          v47 = 0LL;
          v33 = SHRegAllocData(
                  HKEY_LOCAL_MACHINE,
                  (const WCHAR *)L"Software\\Microsoft\\SystemSettings",
                  (const WCHAR *)L"SystemSettingsAUMID",
                  2u,
                  &v47);
          v10 = v33;
          if ( v33 >= 0 )
            v10 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x179,
              (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (const char *)(unsigned int)v33);
          if ( v10 >= 0 )
          {
            v51 = 0LL;
            *(_QWORD *)&ServiceStatus[24] = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              (HSTRING_HEADER *)ServiceStatus,
              L"Windows.ApplicationModel.Activation.Private.ApplicationActivation",
              0x42u,
              0x41u);
            v34 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>>(
                    *(__int64 *)&ServiceStatus[24],
                    &v51);
            v10 = v34;
            if ( v34 >= 0 )
            {
              v37 = v51;
              v38 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v51 + 48LL);
              v39 = newString;
              v54 = (const WCHAR *)v47;
              v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, &v54, v35);
              v34 = v38(v37, v40[1].Reserved.Reserved1, v39, 0LL, 0LL, 0LL);
              v10 = v34;
              if ( v34 >= 0 )
              {
                v10 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v47);
                WindowsDeleteString(newString);
                goto LABEL_20;
              }
              v36 = 533LL;
            }
            else
            {
              v36 = 531LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v36,
              (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (const char *)(unsigned int)v34);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x20E,
              (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (const char *)(unsigned int)v10);
          }
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v47);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x20B,
            (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            (const char *)(unsigned int)v32);
        }
        WindowsDeleteString(newString);
        newString = 0LL;
      }
LABEL_20:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v44);
      goto LABEL_21;
    }
    v41 = 0;
LABEL_36:
    v10 = LaunchStoreForError(v24, v44, a3, v50, v13, v55, v41);
    goto LABEL_20;
  }
  if ( a2 == -2147009284 )
  {
    v25 = AttemptStoreRepairAsync();
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F5,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v25);
  }
LABEL_44:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  return a2;
}
