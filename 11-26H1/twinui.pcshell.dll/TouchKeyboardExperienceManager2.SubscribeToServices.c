/*
 * XREFs of ?SubscribeToServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VShellServiceObserver@KeyboardHosting@@V12@PEAUIImmersiveWindowMessageService@@PEAUIGlobalRudeWindowNotificationService@@AEAUIEnvironmentReactor@2@@Details@WRL@Microsoft@@YAJPEAPEAVShellServiceObserver@KeyboardHosting@@$$QEAPEAUIImmersiveWindowMessageService@@$$QEAPEAUIGlobalRudeWindowNotificationService@@AEAUIEnvironmentReactor@4@@Z
 *     ??$MakeAndInitialize@VUwpViewEventObserver@KeyboardHosting@@V12@AEAVTextUIViewRegistry@2@AEAUIUwpViewEventReactor@2@PEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVUwpViewEventObserver@KeyboardHosting@@AEAVTextUIViewRegistry@4@AEAUIUwpViewEventReactor@4@$$QEAPEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@AEAK@Z
 *     ??$Start@$$V@TouchKeyboardExperienceManagerSubscribeToServices@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1TouchKeyboardExperienceManagerSubscribeToServices@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??4?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIServiceProvider@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@ShellServiceObserver@KeyboardHosting@@QEAAJXZ
 *     ?reset@?$com_ptr_t@UIImmersiveAppCrusher@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VShellServiceObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VSystemEnvironmentObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsQueryWin32SubsystemHostPresent
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TouchKeyboardExperienceManager2::SubscribeToServices(
        TouchKeyboardExperienceManager2 *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  volatile int *v10; // rdx
  __int64 v11; // rdx
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v13; // rcx
  HRESULT (__cdecl *v14)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, SID *, GUID *, char *); // rsi
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v21; // eax
  __int64 v22; // rdx
  struct KeyboardHosting::TextUIViewRegistry *v23; // rbx
  struct IGlobalRudeWindowNotificationService *v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  struct IImmersiveWindowMessageService *v26; // [rsp+40h] [rbp-C0h] BYREF
  struct IImmersiveWindowMessageService *v27; // [rsp+48h] [rbp-B8h] BYREF
  struct IImmersiveWindowMessageService *v28; // [rsp+50h] [rbp-B0h] BYREF
  struct IGlobalRudeWindowNotificationService *v29; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v30[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1 )
  {
    return 0LL;
  }
  TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerSubscribeToServices::Start<>((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerSubscribeToServices *)v30);
  wil::com_ptr_t<IServiceProvider,wil::err_exception_policy>::operator=((__int64 *)this + 31, (__int64)a2);
  v27 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IImmersiveWindowMessageService **))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         &v27);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v24 = 0LL;
    v8 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IGlobalRudeWindowNotificationService **))v8)(
           a2,
           &IID_IGlobalRudeWindowNotificationService,
           &GUID_a240bbbd_d294_480c_8d38_3786056363f1,
           &v24);
    v7 = v9;
    if ( v9 < 0 )
    {
      v11 = 109LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v9);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      goto LABEL_32;
    }
    v29 = v24;
    v28 = v27;
    wil::com_ptr_t<KeyboardHosting::ShellServiceObserver,wil::err_exception_policy>::reset((__int64 *)this + 43, v10);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::ShellServiceObserver,KeyboardHosting::ShellServiceObserver,IImmersiveWindowMessageService *,IGlobalRudeWindowNotificationService *,KeyboardHosting::IEnvironmentReactor &>(
           (__int64 *)this + 43,
           &v28,
           &v29,
           (TouchKeyboardExperienceManager2 *)((char *)this + 152));
    v7 = v9;
    if ( v9 < 0 )
    {
      v11 = 114LL;
      goto LABEL_8;
    }
    v9 = KeyboardHosting::ShellServiceObserver::Register(*((KeyboardHosting::ShellServiceObserver **)this + 43));
    v7 = v9;
    if ( v9 < 0 )
    {
      v11 = 115LL;
      goto LABEL_8;
    }
    v12 = a2->lpVtbl->QueryService;
    v13 = *((_QWORD *)this + 33);
    *((_QWORD *)this + 33) = 0LL;
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v12)(
           a2,
           &SID_InputHostLayout,
           &GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a,
           (char *)this + 264);
    v7 = v9;
    if ( v9 < 0 )
    {
      v11 = 120LL;
      goto LABEL_8;
    }
    v14 = a2->lpVtbl->QueryService;
    wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)this + 34);
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v14)(
           a2,
           &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
           &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
           (char *)this + 272);
    v7 = v9;
    if ( v9 < 0 )
    {
      v11 = 128LL;
      goto LABEL_8;
    }
    v25 = 0LL;
    v15 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v15)(
            a2,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v25);
    v7 = v16;
    if ( v16 >= 0 )
    {
      v18 = v25;
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v25 + 72LL);
      wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)this + 35);
      v16 = v19(v18, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, (char *)this + 280);
      v7 = v16;
      if ( v16 >= 0 )
      {
        v26 = 0LL;
        v20 = a2->lpVtbl->QueryService;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        v21 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IImmersiveWindowMessageService **))v20)(
                a2,
                &SID_ViewEventDispatcher,
                &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
                &v26);
        v7 = v21;
        if ( v21 >= 0 )
        {
          v28 = v26;
          v23 = (struct KeyboardHosting::TextUIViewRegistry *)*((_QWORD *)this + 45);
          wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 47);
          v21 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::UwpViewEventObserver,KeyboardHosting::UwpViewEventObserver,KeyboardHosting::TextUIViewRegistry &,KeyboardHosting::IUwpViewEventReactor &,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *,unsigned long &>(
                  (__int64 *)this + 47,
                  v23,
                  (TouchKeyboardExperienceManager2 *)((char *)this + 184),
                  &v28,
                  (unsigned int *)this + 103);
          v7 = v21;
          if ( v21 >= 0 )
          {
            wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v30,
              0);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            v7 = 0;
            goto LABEL_32;
          }
          v22 = 145LL;
        }
        else
        {
          v22 = 139LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        goto LABEL_23;
      }
      v17 = 131LL;
    }
    else
    {
      v17 = 130LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v16);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    107LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)(unsigned int)v6);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerSubscribeToServices::~TouchKeyboardExperienceManagerSubscribeToServices((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerSubscribeToServices *)v30);
  return v7;
}
