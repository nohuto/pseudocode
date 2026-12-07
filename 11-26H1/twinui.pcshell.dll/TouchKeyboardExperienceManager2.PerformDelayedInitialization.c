/*
 * XREFs of ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VHwndHostPositionObserver@KeyboardHosting@@V12@AEAUIHwndHostPositionSink@2@@Details@WRL@Microsoft@@YAJPEAPEAVHwndHostPositionObserver@KeyboardHosting@@AEAUIHwndHostPositionSink@4@@Z
 *     ??$Start@$$V@TouchKeyboardExperienceManagerDelayedInitialization@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1?$unique_ptr@VViewCloakDispatcher@KeyboardHosting@@U?$default_delete@VViewCloakDispatcher@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??1TouchKeyboardExperienceManagerDelayedInitialization@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitializeInputAppLifecycleController@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?InitializeViewCoordinators@TextUIController@KeyboardHosting@@QEAAJXZ
 *     ?reset@?$com_ptr_t@VSystemEnvironmentObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsQueryWin32SubsystemHostPresent
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager2::PerformDelayedInitialization(TouchKeyboardExperienceManager2 *this)
{
  __int64 result; // rax
  int v3; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  void *v9; // rcx
  __int64 v10; // r10
  int v11; // r9d
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  int updated; // eax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  __int128 v26; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v27[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  if ( IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1 )
  {
    return 0LL;
  }
  TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::Start<>((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v27);
  try
  {
    v3 = TouchKeyboardExperienceManager2::InitializeTabTipAdapter((TouchKeyboardExperienceManager2 *)((char *)this - 48));
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        299LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v3);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v27);
      return v4;
    }
    v6 = TouchKeyboardExperienceManager2::InitializeInputAppLifecycleController((TouchKeyboardExperienceManager2 *)((char *)this - 48));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        300LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v6);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v27);
      return v7;
    }
    v8 = operator new(8LL);
    *v8 = &KeyboardHosting::ViewCloakDispatcher::`vftable';
    *(_QWORD *)&v26 = 0LL;
    v9 = (void *)*((_QWORD *)this + 46);
    *((_QWORD *)this + 46) = v8;
    if ( v9 )
    {
      operator delete(v9, (const struct std::nothrow_t *)8);
    }
    std::unique_ptr<KeyboardHosting::ViewCloakDispatcher>::~unique_ptr<KeyboardHosting::ViewCloakDispatcher>((void **)&v26);
    v10 = *((_QWORD *)this + 50);
    v11 = *((_DWORD *)this + 103);
    v12 = *((_QWORD *)this + 40);
    v13 = *((_QWORD *)this + 49);
    v14 = *((_QWORD *)this + 46);
    *(_QWORD *)(v10 + 96) = *((_QWORD *)this + 45);
    *(_QWORD *)(v10 + 104) = (char *)this + 160;
    *(_QWORD *)(v10 + 112) = (char *)this + 200;
    *(_QWORD *)(v10 + 120) = (char *)this + 216;
    *(_QWORD *)(v10 + 128) = (char *)this + 224;
    *(_QWORD *)(v10 + 136) = v14;
    *(_QWORD *)(v10 + 144) = (char *)this + 168;
    *(_QWORD *)(v10 + 152) = v13;
    *(_QWORD *)(v10 + 160) = v12;
    *(_DWORD *)(v10 + 172) = v11;
    v15 = KeyboardHosting::TextUIController::InitializeViewCoordinators(*((KeyboardHosting::TextUIController **)this + 50));
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        320LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v15);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v27);
      return v16;
    }
    if ( *((_BYTE *)this + 417) )
    {
      *((_BYTE *)this + 417) = 0;
      updated = TouchKeyboardExperienceManager2::UpdateVisibileViewsBorder((TouchKeyboardExperienceManager2 *)((char *)this - 48));
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          326LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)updated);
      }
    }
    v18 = *((_QWORD *)this + 34);
    if ( v18 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v18 + 40LL))(
              v18,
              (*((_QWORD *)this + 50) + 48LL) & -(__int64)(*((_QWORD *)this + 50) != 0LL),
              (char *)this + 288);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          335LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v19);
        TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v27);
        return v20;
      }
    }
    v21 = *((_QWORD *)this + 35);
    if ( v21 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v21 + 40LL))(
              v21,
              10LL,
              (*((_QWORD *)this + 50) + 56LL) & -(__int64)(*((_QWORD *)this + 50) != 0LL),
              (char *)this + 292);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          341LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v22);
        TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v27);
        return v23;
      }
      v26 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 35) + 72LL))(*((_QWORD *)this + 35), &v26) >= 0 )
      {
        *(_OWORD *)(*((_QWORD *)this + 50) + 220LL) = v26;
      }
    }
    wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 48);
    v24 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::HwndHostPositionObserver,KeyboardHosting::HwndHostPositionObserver,KeyboardHosting::IHwndHostPositionSink &>(
            (KeyboardHosting::HwndHostPositionObserver **)this + 48,
            (__int64)this + 240);
    v25 = v24;
    if ( v24 >= 0 )
    {
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v27,
        0);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v27);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        359LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v24);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v27);
      result = v25;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16C,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                           v5);
  }
  return result;
}
