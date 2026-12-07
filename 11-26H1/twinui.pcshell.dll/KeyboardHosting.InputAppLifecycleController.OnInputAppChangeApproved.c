/*
 * XREFs of ?OnInputAppChangeApproved@InputAppLifecycleController@KeyboardHosting@@AEAAJPEBG@Z
 * Callers:
 *     _lambda_1382c22b963dc12f78e9353ec6e62210_::operator()
 * Callees:
 *     ??$Start@AEAPEBG@InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAPEBG@Z
 *     ??1InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ClearAndDestroyViewsByProcess@UwpViewEventObserver@KeyboardHosting@@QEAAXI@Z
 *     ?CreateModalExperienceAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     ?GetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?ResetActivatingIfFailed@InputAppLifecycleController@KeyboardHosting@@AEAAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAAXPEBG@Z
 *     ?Stop@InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@QEAAX_N0@Z
 *     ?TerminateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::OnInputAppChangeApproved(
        KeyboardHosting::InputAppLifecycleController *this,
        unsigned __int16 *a2)
{
  unsigned __int8 v3; // si
  unsigned __int8 v4; // r14
  unsigned __int16 *v5; // rdi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  char *v7; // rdx
  int v8; // eax
  __int64 v9; // rax
  int ModalExperienceAsync; // eax
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  unsigned __int16 *v15; // [rsp+20h] [rbp-1A8h] BYREF
  _RTL_CRITICAL_SECTION v16; // [rsp+28h] [rbp-1A0h] BYREF
  volatile signed __int32 *v17[42]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v15 = a2;
  TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::Start<unsigned short const * &>(
    (TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested *)v17,
    (const unsigned __int16 **)&v15);
  try
  {
    v3 = 0;
    v4 = 0;
    KeyboardHosting::InputAppLifecycleController::GetCurrentInputAppId((__int64)this, &v16);
    v5 = v15;
    if ( v16.OwningThread )
    {
      v3 = 1;
      DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&v16;
      if ( v16.LockSemaphore > HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4 )
      {
        DebugInfo = v16.DebugInfo;
      }
      if ( (unsigned int)_o__wcsicmp((__int64)DebugInfo, (__int64)v15) )
      {
        KeyboardHosting::UwpViewEventObserver::ClearAndDestroyViewsByProcess(
          *((KeyboardHosting::TextUIViewRegistry ***)this + 11),
          *((_DWORD *)this + 129));
        v4 = 1;
        v7 = (char *)&v16;
        if ( v16.LockSemaphore > HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4 )
        {
          v7 = (char *)v16.DebugInfo;
        }
        v8 = KeyboardHosting::InputAppLifecycleController::TerminateInputApp(this, v7);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            743LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
            (const char *)(unsigned int)v8);
        }
      }
    }
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v5[v9] );
    if ( v9
      && (KeyboardHosting::InputAppLifecycleController::SetCurrentInputAppId(this, v5),
          ModalExperienceAsync = KeyboardHosting::InputAppLifecycleController::CreateModalExperienceAsync(this),
          v11 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(this, ModalExperienceAsync),
          v12 = v11,
          v11 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        752LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v11);
      std::wstring::_Tidy_deallocate((__int64)&v16);
      TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::~InputAppActivationRequested(v17);
      result = v12;
    }
    else
    {
      std::wstring::_Tidy_deallocate((__int64)&v16);
      TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::Stop(
        (TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested *)v17,
        v3,
        v4);
      TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::~InputAppActivationRequested(v17);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v15) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2F3,
                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
                     v13);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::~InputAppActivationRequested(v17);
    return (unsigned int)v15;
  }
  return result;
}
