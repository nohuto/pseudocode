/*
 * XREFs of ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180018130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x180017018 (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ??$AsWeak@VCompactOverlayManager@@@WRL@Microsoft@@YAJPEAVCompactOverlayManager@@PEAVWeakRef@01@@Z @ 0x1800171E0 (--$AsWeak@VCompactOverlayManager@@@WRL@Microsoft@@YAJPEAVCompactOverlayManager@@PEAVWeakRef@01@@.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180017344 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PE.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x1800189B8 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180054640 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x1800BED2C (--$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotifica.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_2e71a42b8cd449872ee61cec3d0904b8__void_ @ 0x18016F090 (wistd--function_void___cdecl(int_const_-)_--function_void___cdecl(int_const_-)___lambda_2e71a42b.c)
 *     _lambda_2e71a42b8cd449872ee61cec3d0904b8_::_lambda_2e71a42b8cd449872ee61cec3d0904b8_ @ 0x18016FA48 (_lambda_2e71a42b8cd449872ee61cec3d0904b8_--_lambda_2e71a42b8cd449872ee61cec3d0904b8_.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18016FA78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CompactOverlayManager::SubscribeToServices(CompactOverlayManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 *v5; // rdi
  unsigned int AgileReference; // ebx
  __int64 v7; // r8
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v9; // eax
  int v10; // r8d
  int v11; // r9d
  int v12; // eax
  HRESULT (__cdecl *v13)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  int v14; // eax
  __int64 v15; // rsi
  void *v16; // rax
  __int64 v17; // rdi
  IAgileReference *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  ULONG v21; // r8d
  Concurrency::details::_RefCounter *v22; // rbx
  IAgileReference **v23; // r15
  DWORD LastError; // r14d
  __int64 v25; // rcx
  HRESULT (__cdecl *v26)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v27; // eax
  int v28; // eax
  unsigned int i; // r15d
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, _QWORD, IAgileReference **); // r14
  int v32; // eax
  IAgileReference *v33; // rcx
  __int64 v34; // rcx
  void (*v35)(void); // rax
  IAgileReference *v37; // rcx
  HRESULT (__cdecl *v38)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v39; // eax
  int v40; // r8d
  int v41; // r9d
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  int v49; // [rsp+20h] [rbp-E0h]
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v51; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v52; // [rsp+40h] [rbp-C0h] BYREF
  IAgileReference *v53; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v57; // [rsp+68h] [rbp-98h] BYREF
  int v58; // [rsp+70h] [rbp-90h] BYREF
  __int64 v59; // [rsp+78h] [rbp-88h] BYREF
  char v60; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v61[112]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  QueryService = a2->QueryService;
  v5 = (__int64 *)((char *)this + 136);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  AgileReference = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
                     a2,
                     &SID_IImmersiveMonitorService,
                     &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                     v5);
  if ( (AgileReference & 0x80000000) != 0 )
  {
    v46 = 223LL;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)AgileReference,
      v49);
    return AgileReference;
  }
  v49 = (_DWORD)this - 32;
  AgileReference = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CompactOverlayManager *>(
                     (__int64)this + 168,
                     *v5,
                     v7);
  if ( (AgileReference & 0x80000000) != 0 )
  {
    v46 = 227LL;
    goto LABEL_69;
  }
  v51 = 0LL;
  v8 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &v51);
  AgileReference = v9;
  if ( v9 < 0 )
  {
    v47 = 233LL;
LABEL_72:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v9,
      v49);
LABEL_85:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
    return AgileReference;
  }
  v12 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CompactOverlayManager *>(
          (int)this + 296,
          v51,
          v10,
          v11,
          (__int64)this - 32);
  AgileReference = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v12,
      v49);
    v25 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      goto LABEL_35;
    }
    return AgileReference;
  }
  v13 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v13)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (char *)this + 144);
  AgileReference = v9;
  if ( v9 < 0 )
  {
    v47 = 241LL;
    goto LABEL_72;
  }
  v55 = 0LL;
  v14 = Microsoft::WRL::AsWeak<CompactOverlayManager>((__int64)this - 32, &v55);
  AgileReference = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v14,
      v49);
LABEL_84:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v55);
    goto LABEL_85;
  }
  v15 = v55;
  v54 = v55;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v54);
  v16 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = (__int64)v16;
  if ( v16 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>(v16);
    *(_QWORD *)(v17 + 16) = v15;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v17 + 16));
    *(_QWORD *)v17 = off_1803E5838;
  }
  else
  {
    v17 = 0LL;
  }
  v59 = v17;
  v18 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( v17 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                       (IUnknown *)v17,
                       &ppAgileReference);
    v18 = ppAgileReference;
  }
  v53 = v18;
  if ( (AgileReference & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)AgileReference,
      v49);
LABEL_83:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v59);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v54);
    goto LABEL_84;
  }
  v19 = lambda_2e71a42b8cd449872ee61cec3d0904b8_::_lambda_2e71a42b8cd449872ee61cec3d0904b8_(&v58, &v53);
  wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_2e71a42b8cd449872ee61cec3d0904b8__void_(
    v61,
    v19);
  ppAgileReference = 0LL;
  v22 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<int>(
              v20,
              (__int64)v61,
              v21,
              (void (__fastcall ****)(void *, __int64))&ppAgileReference) >= 0 )
    v22 = (Concurrency::details::_RefCounter *)ppAgileReference;
  v23 = (IAgileReference **)((char *)this + 680);
  if ( (char *)this + 680 == &v60 )
  {
    if ( v22 )
      Concurrency::details::_RefCounter::_Destroy(v22);
  }
  else
  {
    ppAgileReference = *v23;
    if ( ppAgileReference )
    {
      LastError = GetLastError();
      Concurrency::details::_RefCounter::_Destroy((Concurrency::details::_RefCounter *)ppAgileReference);
      SetLastError(LastError);
    }
    *v23 = (IAgileReference *)v22;
  }
  if ( v62 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 24LL))(v62);
  if ( !*v23 )
  {
    AgileReference = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)0x8007000ELL,
      v49);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v54);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v45 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      v35 = *(void (**)(void))(*(_QWORD *)v45 + 16LL);
      goto LABEL_36;
    }
    return AgileReference;
  }
  v52 = 0LL;
  v26 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
  v27 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v26)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v52);
  AgileReference = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v27,
      v49);
    goto LABEL_27;
  }
  v57 = 0;
  v28 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v52 + 24LL))(v52, &v57);
  AgileReference = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v28,
      v49);
LABEL_82:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
    goto LABEL_83;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v57 )
    {
      v56 = 0LL;
      v38 = a2->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      v39 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v38)(
              a2,
              &SID_MultitaskingViewVisibilityService,
              &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
              &v56);
      AgileReference = v39;
      if ( v39 < 0 )
      {
        v48 = 305LL;
      }
      else
      {
        v39 = SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
                (int)this + 552,
                v56,
                v40,
                v41,
                (__int64)this - 32);
        AgileReference = v39;
        if ( v39 >= 0 )
        {
          v42 = v56;
          if ( v56 )
          {
            v56 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
          }
          v43 = v52;
          if ( v52 )
          {
            v52 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
          if ( v17 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v54);
          if ( v15 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          v44 = v51;
          if ( v51 )
          {
            v51 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
          }
          return 0LL;
        }
        v48 = 309LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v48,
        (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v39,
        v49);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      goto LABEL_82;
    }
    ppAgileReference = 0LL;
    v30 = v52;
    v31 = *(__int64 (__fastcall **)(__int64, _QWORD, IAgileReference **))(*(_QWORD *)v52 + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppAgileReference);
    v32 = v31(v30, i, &ppAgileReference);
    AgileReference = v32;
    if ( v32 < 0 )
      break;
    v58 = 0;
    if ( ((int (__fastcall *)(IAgileReference *, int *))ppAgileReference->__vftable[1].Release)(ppAgileReference, &v58) >= 0
      && v58 )
    {
      CompactOverlayManager::RegisterFullscreenListenersForMonitor(
        (CompactOverlayManager *)((char *)this - 32),
        (struct IImmersiveMonitor *)ppAgileReference);
    }
    v37 = ppAgileReference;
    if ( ppAgileReference )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v37->Release)(v37);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x120,
    (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v32,
    v49);
  v33 = ppAgileReference;
  if ( ppAgileReference )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v33->Release)(v33);
  }
LABEL_27:
  v34 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v54);
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  v25 = v51;
  if ( v51 )
  {
    v51 = 0LL;
LABEL_35:
    v35 = *(void (**)(void))(*(_QWORD *)v25 + 16LL);
LABEL_36:
    v35();
  }
  return AgileReference;
}
