/*
 * XREFs of ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VCompactOverlayManager@@@WRL@Microsoft@@YAJPEAVCompactOverlayManager@@PEAVWeakRef@01@@Z
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_2e71a42b8cd449872ee61cec3d0904b8_::_lambda_2e71a42b8cd449872ee61cec3d0904b8_
 *     wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_2e71a42b8cd449872ee61cec3d0904b8__void_
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CompactOverlayManager::SubscribeToServices(CompactOverlayManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v5; // rdi
  unsigned int AgileReference; // ebx
  __int64 v7; // r8
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v13; // eax
  __int64 v14; // rsi
  _QWORD *v15; // rax
  __int64 v16; // rdi
  IAgileReference *v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  ULONG v20; // r8d
  Concurrency::details::_RefCounter *v21; // rbx
  IAgileReference **v22; // r15
  DWORD LastError; // r14d
  __int64 v24; // rcx
  HRESULT (__cdecl *v25)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v26; // eax
  int v27; // eax
  unsigned int i; // r15d
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, _QWORD, IAgileReference **); // r14
  int v31; // eax
  IAgileReference *v32; // rcx
  __int64 v33; // rcx
  void (*v34)(void); // rax
  IAgileReference *v36; // rcx
  HRESULT (__cdecl *v37)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v38; // eax
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C0h] BYREF
  IAgileReference *v50; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v54; // [rsp+68h] [rbp-98h] BYREF
  __int64 v55; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+78h] [rbp-88h] BYREF
  char v57; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v58[112]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v59; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  QueryService = a2->lpVtbl->QueryService;
  v5 = (__int64 *)((char *)this + 136);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  AgileReference = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
                     a2,
                     &SID_IImmersiveMonitorService,
                     &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                     v5);
  if ( (AgileReference & 0x80000000) != 0 )
  {
    v44 = 223LL;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v44,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)AgileReference);
    return AgileReference;
  }
  AgileReference = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CompactOverlayManager *>(
                     (__int64)this + 168,
                     *v5,
                     v7);
  if ( (AgileReference & 0x80000000) != 0 )
  {
    v44 = 227LL;
    goto LABEL_69;
  }
  v48 = 0LL;
  v8 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &v48);
  AgileReference = v9;
  if ( v9 < 0 )
  {
    v45 = 233LL;
LABEL_72:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v45,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_85:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
    return AgileReference;
  }
  v11 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CompactOverlayManager *>(
          (__int64)this + 296,
          v48,
          v10);
  AgileReference = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      237LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v11);
    v24 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      goto LABEL_35;
    }
    return AgileReference;
  }
  v12 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v12)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (char *)this + 144);
  AgileReference = v9;
  if ( v9 < 0 )
  {
    v45 = 241LL;
    goto LABEL_72;
  }
  v52 = 0LL;
  v13 = Microsoft::WRL::AsWeak<CompactOverlayManager>((__int64)this - 32, &v52);
  AgileReference = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      250LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_84:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
    goto LABEL_85;
  }
  v14 = v52;
  v51 = v52;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v51);
  v15 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = (__int64)v15;
  if ( v15 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>(v15);
    *(_QWORD *)(v16 + 16) = v14;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v16 + 16));
    *(_QWORD *)v16 = off_1803E5838;
  }
  else
  {
    v16 = 0LL;
  }
  v56 = v16;
  v17 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( v16 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                       (IUnknown *)v16,
                       &ppAgileReference);
    v17 = ppAgileReference;
  }
  v50 = v17;
  if ( (AgileReference & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      264LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)AgileReference);
LABEL_83:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v56);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
    goto LABEL_84;
  }
  v18 = lambda_2e71a42b8cd449872ee61cec3d0904b8_::_lambda_2e71a42b8cd449872ee61cec3d0904b8_(&v55, (__int64 *)&v50);
  wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_2e71a42b8cd449872ee61cec3d0904b8__void_(
    (__int64)v58,
    v18);
  ppAgileReference = 0LL;
  v21 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<int>(
              v19,
              (__int64)v58,
              v20,
              (WNF_USER_SUBSCRIPTION ***)&ppAgileReference) >= 0 )
  {
    v21 = (Concurrency::details::_RefCounter *)ppAgileReference;
  }
  v22 = (IAgileReference **)((char *)this + 680);
  if ( (char *)this + 680 == &v57 )
  {
    if ( v21 )
    {
      Concurrency::details::_RefCounter::_Destroy(v21);
    }
  }
  else
  {
    ppAgileReference = *v22;
    if ( ppAgileReference )
    {
      LastError = GetLastError();
      Concurrency::details::_RefCounter::_Destroy((Concurrency::details::_RefCounter *)ppAgileReference);
      SetLastError(LastError);
    }
    *v22 = (IAgileReference *)v21;
  }
  if ( v59 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 24LL))(v59);
  }
  if ( !*v22 )
  {
    AgileReference = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      276LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v43 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      v34 = *(void (**)(void))(*(_QWORD *)v43 + 16LL);
      goto LABEL_36;
    }
    return AgileReference;
  }
  v49 = 0LL;
  v25 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
  v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v25)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v49);
  AgileReference = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      281LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_27;
  }
  v54 = 0;
  v27 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v49 + 24LL))(v49, &v54);
  AgileReference = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      284LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v27);
LABEL_82:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
    goto LABEL_83;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v54 )
    {
      v53 = 0LL;
      v37 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      v38 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v37)(
              a2,
              &SID_MultitaskingViewVisibilityService,
              &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
              &v53);
      AgileReference = v38;
      if ( v38 < 0 )
      {
        v46 = 305LL;
      }
      else
      {
        v38 = SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
                (__int64)this + 552,
                v53,
                v39);
        AgileReference = v38;
        if ( v38 >= 0 )
        {
          v40 = v53;
          if ( v53 )
          {
            v53 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
          }
          v41 = v49;
          if ( v49 )
          {
            v49 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
          if ( v14 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v42 = v48;
          if ( v48 )
          {
            v48 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
          }
          return 0LL;
        }
        v46 = 309LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v46,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      goto LABEL_82;
    }
    ppAgileReference = 0LL;
    v29 = v49;
    v30 = *(__int64 (__fastcall **)(__int64, _QWORD, IAgileReference **))(*(_QWORD *)v49 + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppAgileReference);
    v31 = v30(v29, i, &ppAgileReference);
    AgileReference = v31;
    if ( v31 < 0 )
    {
      break;
    }
    LODWORD(v55) = 0;
    if ( ((int (__fastcall *)(IAgileReference *, __int64 *))ppAgileReference->lpVtbl[1].Release)(ppAgileReference, &v55) >= 0
      && (_DWORD)v55 )
    {
      CompactOverlayManager::RegisterFullscreenListenersForMonitor(
        (CompactOverlayManager *)((char *)this - 32),
        (IUnknown *)ppAgileReference);
    }
    v36 = ppAgileReference;
    if ( ppAgileReference )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v36->lpVtbl->Release)(v36);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    288LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v31);
  v32 = ppAgileReference;
  if ( ppAgileReference )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v32->lpVtbl->Release)(v32);
  }
LABEL_27:
  v33 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v24 = v48;
  if ( v48 )
  {
    v48 = 0LL;
LABEL_35:
    v34 = *(void (**)(void))(*(_QWORD *)v24 + 16LL);
LABEL_36:
    v34();
  }
  return AgileReference;
}
