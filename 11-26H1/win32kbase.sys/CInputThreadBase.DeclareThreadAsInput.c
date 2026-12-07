/*
 * XREFs of ?DeclareThreadAsInput@CInputThreadBase@@QEAA_NXZ
 * Callers:
 *     UserKSTInitialize
 *     UserSetMITInputCallbacks
 * Callees:
 *     ?IsEmpty@InputThreadState@CInputThreadBase@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetThreadBasePriority
 */

char __fastcall CInputThreadBase::DeclareThreadAsInput(CInputThreadBase *this)
{
  struct W32_PUSH_LOCK *v1; // rbx
  CInputThreadBase::InputThreadState *v2; // rsi
  char v3; // di
  struct tagTHREADINFO *v4; // rax
  unsigned int CurrentThreadId; // eax

  v1 = (CInputThreadBase *)((char *)this + 8);
  v2 = (CInputThreadBase *)((char *)this + 16);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1);
  if ( *((_QWORD *)v2 + 1) )
  {
    v3 = 0;
  }
  else
  {
    v3 = 1;
    if ( !CInputThreadBase::InputThreadState::IsEmpty(v2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 100);
    }
    v4 = PtiCurrent();
    *((_QWORD *)v2 + 1) = v4;
    *((_QWORD *)v2 + 2) = *(_QWORD *)v4;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    *(_DWORD *)v2 = 1;
    *((_DWORD *)v2 + 6) = CurrentThreadId;
    SetThreadBasePriority(KeGetCurrentThread(), 16);
  }
  W32ReleasePushLockExclusiveEx(v1);
  return v3;
}
