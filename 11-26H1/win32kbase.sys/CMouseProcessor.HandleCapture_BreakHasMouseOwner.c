/*
 * XREFs of ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?Clear@MouseOwner@CMouseProcessor@@QEAAXXZ
 *     ?GetCurrentProcessUserGlobals@@YAPEAU_tagWIN32KUSERSESSIONSTATE@@XZ
 *     ?GetHardwareButton@CButtonEvent@CMouseProcessor@@QEBA?AW4ButtonNumber@@XZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     ?Set@LastWokenThread@@YAXPEBUtagTHREADINFO@@W4LastWokenThreadPurpose@@_N@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

CInputDest *__fastcall CMouseProcessor::HandleCapture_BreakHasMouseOwner(
        __int64 a1,
        CInputDest *a2,
        CInputDest *a3,
        __int64 a4)
{
  const struct CInputDest *v4; // rsi
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  bool v14; // zf
  const struct tagTHREADINFO *PtiFromInputDest; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  HWND WindowHandle; // rax
  __int64 v20; // rcx

  v4 = (const struct CInputDest *)(a1 + 4296);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4416), 1, 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4918);
  }
  if ( *(_DWORD *)(a4 + 32) != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4919);
  }
  CInputDest::CInputDest(a2, v4);
  CInputDest::GetThreadInfo(v4);
  ThreadInfo = CInputDest::GetThreadInfo(a3);
  if ( v10 )
  {
    if ( (struct tagTHREADINFO *)v10 == ThreadInfo )
    {
      goto LABEL_9;
    }
  }
  else if ( !ThreadInfo && CInputDest::operator==((__int64)v4, (__int64)a3) )
  {
    goto LABEL_9;
  }
  PtiFromInputDest = (const struct tagTHREADINFO *)anonymous_namespace_::GetPtiFromInputDest((__int64)a3, 2LL, v10);
  if ( PtiFromInputDest )
  {
    LastWokenThread::Set(PtiFromInputDest, 1, 0);
  }
  else
  {
    v18 = *((_QWORD *)GetCurrentProcessUserGlobals(v17) + 380);
    W32AcquirePushLockExclusiveEx((PULONG_PTR)v18);
    if ( *(_BYTE *)(v18 + 17) )
    {
      ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(
        *(_QWORD *)(*(_QWORD *)(v18 + 8) + 456LL),
        0LL,
        16LL);
      *(_BYTE *)(v18 + 17) = 0;
      *(_QWORD *)(v18 + 24) = 0LL;
    }
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_BYTE *)(v18 + 16) = 0;
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v18);
  }
LABEL_9:
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 128LL) & 2) != 0 )
  {
    WindowHandle = CInputDest::GetWindowHandle(a2);
    CBaseProcessor::PostQEventWork(v20, (__int64)WindowHandle, 0LL, 0, 0LL, 0LL);
  }
  v11 = ~(unsigned int)CMouseProcessor::CButtonEvent::GetHardwareButton(a4);
  v14 = (v11 & *(_DWORD *)(a1 + 4292)) == 0;
  *(_DWORD *)(a1 + 4292) &= v11;
  if ( v14 )
  {
    CMouseProcessor::MouseOwner::Clear(v4, v12, v13);
  }
  return a2;
}
