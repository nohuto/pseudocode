/*
 * XREFs of ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 * Callers:
 *     ?OnEnabledInputProfilesChanged@InputAppPreloader@KeyboardHosting@@AEAAJPEAUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@45678@@Z
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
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
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_761651535c728f4384c92fdde2969568___
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceManager::PreloadInputApp(TouchKeyboardExperienceManager *this)
{
  KeyboardHosting *v2; // rcx
  KeyboardHosting *v3; // rcx
  __int64 *v4; // rax
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // r8
  int v13; // ebx
  int v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v15; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v16[42]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17[44]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::Start<>((TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity *)v16);
  if ( KeyboardHosting::IsRunningOnServerSku(v2) || !KeyboardHosting::IsInputAppEnabled(v3) )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v16,
      -2147024846);
    goto LABEL_11;
  }
  if ( *((_QWORD *)this + 72) )
  {
    *(_QWORD *)v14 = 0LL;
    v15 = (__int64 *)v14;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
    v5 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>((__int64)this, v4);
    v6 = retaddr;
    if ( v5 >= 0 )
    {
      v15 = (__int64 *)this;
      v9 = lambda_6025d827f52e82c26aa8863d8c32f3a7_::_lambda_6025d827f52e82c26aa8863d8c32f3a7_(
             v17,
             (__int64 *)v14,
             (__int64 *)&v15,
             v16);
      v13 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_761651535c728f4384c92fdde2969568___(
              v11,
              v10,
              v12,
              v9);
      lambda_6025d827f52e82c26aa8863d8c32f3a7_::__lambda_6025d827f52e82c26aa8863d8c32f3a7_(v17);
      v6 = retaddr;
      if ( v13 >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
        goto LABEL_11;
      }
      v7 = (unsigned int)v13;
      v8 = 1616LL;
    }
    else
    {
      v7 = (unsigned int)v5;
      v8 = 1585LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v6,
      v8,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)v7);
    goto LABEL_9;
  }
LABEL_11:
  TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::~OnPreloadInputAppActivity((TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity *)v16);
}
