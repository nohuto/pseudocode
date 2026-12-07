/*
 * XREFs of ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?OnEnabledInputProfilesChanged@InputAppPreloader@KeyboardHosting@@AEAAJPEAUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@45678@@Z
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??$AsWeak@VInputAppLifecycleController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVInputAppLifecycleController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@$$V@OnPreloadInputAppActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1OnPreloadInputAppActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsInputAppEnabled@KeyboardHosting@@YA_NXZ
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _lambda_6025d827f52e82c26aa8863d8c32f3a7_::__lambda_6025d827f52e82c26aa8863d8c32f3a7_
 *     _lambda_6025d827f52e82c26aa8863d8c32f3a7_::_lambda_6025d827f52e82c26aa8863d8c32f3a7_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6025d827f52e82c26aa8863d8c32f3a7___
 */

// Hidden C++ exception states: #wind=1
void __fastcall KeyboardHosting::InputAppLifecycleController::PreloadInputApp(
        KeyboardHosting::InputAppLifecycleController *this)
{
  KeyboardHosting *v2; // rcx
  KeyboardHosting *v3; // rcx
  __int64 *v4; // rax
  int v5; // eax
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  _QWORD *v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14[44]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::Start<>((TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity *)v13);
  if ( KeyboardHosting::IsRunningOnServerSku(v2) || !KeyboardHosting::IsInputAppEnabled(v3) )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v13,
      -2147024846);
  }
  else
  {
    v11 = 0LL;
    v12 = &v11;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v12);
    v5 = Microsoft::WRL::AsWeak<KeyboardHosting::InputAppLifecycleController>((__int64)this, v4);
    if ( v5 >= 0 )
    {
      v12 = (__int64 *)this;
      v6 = lambda_6025d827f52e82c26aa8863d8c32f3a7_::_lambda_6025d827f52e82c26aa8863d8c32f3a7_(
             v14,
             &v11,
             (__int64 *)&v12,
             v13);
      v9 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6025d827f52e82c26aa8863d8c32f3a7___(
             v8,
             v7,
             *((_DWORD *)this + 139),
             *((_DWORD *)this + 138),
             v10,
             v6);
      lambda_6025d827f52e82c26aa8863d8c32f3a7_::__lambda_6025d827f52e82c26aa8863d8c32f3a7_(v14);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          583LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        550LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v5);
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v13,
        0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::~OnPreloadInputAppActivity((TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity *)v13);
}
