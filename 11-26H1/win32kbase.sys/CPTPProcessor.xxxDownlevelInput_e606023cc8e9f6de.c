/*
 * XREFs of ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callers:
 *     ?xxxDownlevelInput@CPTPProcessor@@SAJGAEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callees:
 *     ?DownlevelInput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     ApiSetEditionSynthesizeMouseWheel
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     InternalMapVirtualKeyEx
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxProcessKeyEvent
 */

__int64 __fastcall CPTPProcessor::xxxDownlevelInput(
        const struct CPointerInputFrame *a1,
        const struct tagPTP_DOWNLEVELED_INPUT *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rsi
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // cf
  __int16 v12; // ax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int128 v20; // [rsp+48h] [rbp-28h] BYREF
  __int128 v21; // [rsp+58h] [rbp-18h]

  v2 = 0;
  if ( a1 )
  {
    v5 = *((_QWORD *)a1 + 8);
  }
  else
  {
    v5 = *((_QWORD *)PtiCurrent() + 157);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  InputTraceLogging::PTP::DownlevelInput(a1, a2, PerformanceCounter.QuadPart);
  v8 = *(unsigned int *)a2;
  v9 = (unsigned int)v8;
  if ( !(_DWORD)v8 || (v9 = (unsigned int)(v8 - 1), (_DWORD)v8 == 1) )
  {
    *(_QWORD *)&v21 = 0LL;
    v20 = 0LL;
    WORD1(v20) = 128;
    v12 = 1024;
    if ( (_DWORD)v8 )
    {
      v12 = 2048;
    }
    WORD2(v20) = v12;
    WORD3(v20) = *((_WORD *)a2 + 2);
    UserSessionSwitchLeaveCritWithNonPaged(v9, v7, v8);
    ApiSetEditionSynthesizeMouseWheel(
      v5,
      (__int64)&v20,
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      PerformanceCounter.QuadPart,
      134120);
    UserSessionState = (_QWORD *)W32GetUserSessionState(v14, v13);
    v16 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            UserSessionState,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    UserSessionState[2] = v16;
    if ( v16 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v16) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v17, v18);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
  }
  else if ( (_DWORD)v8 == 2 )
  {
    v10 = *((_QWORD *)PtiCurrent() + 59);
    v11 = *((_DWORD *)a2 + 1) != 0;
    *(_QWORD *)&v20 = 0LL;
    *((_QWORD *)&v20 + 1) = v5;
    *(_DWORD *)((char *)&v20 + 2) = (unsigned __int16)(v11 ? 16546 : -16222);
    v21 = 0LL;
    if ( v10 )
    {
      LOBYTE(v20) = InternalMapVirtualKeyEx(0xA2u, 0, *(_QWORD *)(*(_QWORD *)(v10 + 48) + 32LL));
    }
    xxxProcessKeyEvent((unsigned __int8 *)&v20, 0LL, 0LL, 0, 0LL, 0LL, -1LL);
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 407);
    return (unsigned int)-1073741811;
  }
  return v2;
}
