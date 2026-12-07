/*
 * XREFs of ?TerminateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJPEBG@Z
 * Callers:
 *     ?OnInputAppChangeApproved@InputAppLifecycleController@KeyboardHosting@@AEAAJPEBG@Z
 *     ?ResumeInputAppIfSuspended@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??$Start@$$V@TerminateInputApp@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1TerminateInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UnregisterForApplicationStateChanges@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     ?UnregisterForViewEvents@UwpViewEventObserver@KeyboardHosting@@QEAAJXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TerminateAppByName
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::TerminateInputApp(
        KeyboardHosting::InputAppLifecycleController *this,
        char *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  DWORD v10; // edx
  RTL_SRWLOCK *v12[2]; // [rsp+20h] [rbp-178h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  TouchKeyboardExperienceTelemetryLogger::TerminateInputApp::Start<>((TouchKeyboardExperienceTelemetryLogger::TerminateInputApp *)v13);
  v4 = *((_QWORD *)this + 49);
  if ( !v4 )
  {
    v5 = -2147418113;
    v6 = 2147549183LL;
    v7 = 387LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)v6);
    goto LABEL_13;
  }
  v8 = anonymous_namespace_::TerminateAppByName(v4, a2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v7 = 388LL;
LABEL_5:
    v6 = (unsigned int)v8;
    goto LABEL_6;
  }
  v8 = KeyboardHosting::InputAppLifecycleController::UnregisterForApplicationStateChanges(this);
  v5 = v8;
  if ( v8 < 0 )
  {
    v7 = 390LL;
    goto LABEL_5;
  }
  if ( !*((_BYTE *)this + 501) )
  {
    v9 = KeyboardHosting::UwpViewEventObserver::UnregisterForViewEvents(*((KeyboardHosting::UwpViewEventObserver **)this
                                                                        + 11));
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        402LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  wil::AcquireSRWLockExclusive(v12, (RTL_SRWLOCK *)this + 61);
  *((_DWORD *)this + 124) = 0;
  *((_BYTE *)this + 500) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v12);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 16LL))(*((_QWORD *)this + 10));
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v13, v10);
  v5 = 0;
LABEL_13:
  TouchKeyboardExperienceTelemetryLogger::TerminateInputApp::~TerminateInputApp(v13);
  return v5;
}
