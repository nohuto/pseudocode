/*
 * XREFs of ?TerminateInputApp@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 * Callers:
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?OnInputAppChangeApproved@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ??$Start@$$V@TerminateInputApp@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1TerminateInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UnregisterForApplicationStateChanges@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?UnregisterForViewEvents@TouchKeyboardExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     TerminateAppByName
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::TerminateInputApp(RTL_SRWLOCK *this, char *a2)
{
  __int64 Ptr; // rcx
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
  Ptr = (__int64)this[46].Ptr;
  if ( !Ptr )
  {
    v5 = -2147418113;
    v6 = 2147549183LL;
    v7 = 3948LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)v6);
    goto LABEL_13;
  }
  v8 = TerminateAppByName(Ptr, a2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v7 = 3949LL;
LABEL_5:
    v6 = (unsigned int)v8;
    goto LABEL_6;
  }
  v8 = TouchKeyboardExperienceManager::UnregisterForApplicationStateChanges((TouchKeyboardExperienceManager *)this);
  v5 = v8;
  if ( v8 < 0 )
  {
    v7 = 3951LL;
    goto LABEL_5;
  }
  if ( !std::_Atomic_storage<bool,1>::load((__int64)&this[125].Ptr + 4) )
  {
    v9 = TouchKeyboardExperienceManager::UnregisterForViewEvents((TouchKeyboardExperienceManager *)this);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3963LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  wil::AcquireSRWLockExclusive(v12, this + 71);
  HIDWORD(this[69].Ptr) = 0;
  LOBYTE(this[70].Ptr) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v12);
  this[76].Ptr = 0LL;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v13, v10);
  v5 = 0;
LABEL_13:
  TouchKeyboardExperienceTelemetryLogger::TerminateInputApp::~TerminateInputApp(v13);
  return v5;
}
