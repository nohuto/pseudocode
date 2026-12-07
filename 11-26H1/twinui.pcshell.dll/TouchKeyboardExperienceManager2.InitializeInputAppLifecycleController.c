/*
 * XREFs of ?InitializeInputAppLifecycleController@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VInputAppLifecycleController@KeyboardHosting@@V12@PEAUIApplicationStateChangeOutOfProcNotificationService@@PEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@2@AEAUITextUIVisibilityController@2@AEAVUwpViewEventObserver@2@AEAVTextUIViewRegistry@2@V?$function@$$A6A_NXZ@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVInputAppLifecycleController@KeyboardHosting@@$$QEAPEAUIApplicationStateChangeOutOfProcNotificationService@@$$QEAPEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@4@AEAUITextUIVisibilityController@4@AEAVUwpViewEventObserver@4@AEAVTextUIViewRegistry@4@$$QEAV?$function@$$A6A_NXZ@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InitializePreloader@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VInputAppLifecycleController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TerminateStaleInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall TouchKeyboardExperienceManager2::InitializeInputAppLifecycleController(
        TouchKeyboardExperienceManager2 *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, SID *, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, SID *, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rbx
  KeyboardHosting::InputAppLifecycleController **v12; // r14
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  KeyboardHosting::InputAppLifecycleController **v17; // rcx
  __int64 v18; // [rsp+50h] [rbp-98h] BYREF
  __int64 v19; // [rsp+58h] [rbp-90h] BYREF
  __int64 v20; // [rsp+60h] [rbp-88h] BYREF
  __int64 v21; // [rsp+68h] [rbp-80h] BYREF
  _QWORD v22[8]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v23[32]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v18 = 0LL;
  v2 = *((_QWORD *)this + 37);
  v3 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v4 = v3(v2, &SID_ProcessLifetimeManagerControl, &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d, &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    v7 = *((_QWORD *)this + 37);
    v8 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v9 = v8(v7, &SID_ProcessLifetimeManagerControl, &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca, &v19);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        987LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v9);
    }
    v22[0] = off_180785A20;
    v22[1] = this;
    v22[7] = v22;
    std::wstring::wstring(
      (__int64)v23,
      (__int64)L"MultiViewMode Desktop BlankDefaultViewEnabled StandardViewsEnabled ToolBarEnabled ModernUX SuggestionUIEnabled ");
    v10 = *((_QWORD *)this + 51);
    v11 = *((_QWORD *)this + 53);
    v20 = v18;
    v21 = v19;
    v12 = (KeyboardHosting::InputAppLifecycleController **)((char *)this + 440);
    wil::com_ptr_t<KeyboardHosting::InputAppLifecycleController,wil::err_exception_policy>::reset((__int64 *)this + 55);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::InputAppLifecycleController,KeyboardHosting::InputAppLifecycleController,IApplicationStateChangeOutOfProcNotificationService *,IProcessLifetimeManagerControl *,KeyboardHosting::IInputAppNotificationSink &,KeyboardHosting::ITextUIVisibilityController &,KeyboardHosting::UwpViewEventObserver &,KeyboardHosting::TextUIViewRegistry &,std::function<bool (void)>,std::wstring,unsigned long &>(
            (KeyboardHosting::InputAppLifecycleController **)this + 55,
            &v21,
            &v20,
            (__int64)this + 240,
            (__int64)this + 256,
            v11,
            v10,
            (__int64)v22,
            (__int64)v23,
            (int *)this + 115);
    std::wstring::_Tidy_deallocate((__int64)v23);
    if ( v13 >= 0 )
    {
      *(_QWORD *)(*((_QWORD *)this + 53) + 80LL) = *v12;
      v15 = KeyboardHosting::InputAppLifecycleController::TerminateStaleInputApp(*v12);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1012LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v15);
      }
      KeyboardHosting::InputAppLifecycleController::InitializePreloader((KeyboardHosting::InputAppPreloader **)*v12);
      v17 = (KeyboardHosting::InputAppLifecycleController **)*((_QWORD *)*v12 + 70);
      if ( v17 )
      {
        KeyboardHosting::InputAppPreloader::PreloadInputAppIfEnabled(v17);
      }
      std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
        (__int64)v22,
        v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1003LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v13);
      std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
        (__int64)v22,
        v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      return (unsigned int)v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      984LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    return v5;
  }
}
