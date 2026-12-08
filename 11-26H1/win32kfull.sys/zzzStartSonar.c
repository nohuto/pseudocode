/*
 * XREFs of zzzStartSonar
 * Callers:
 *     EditionHandleSonarKeyEvent
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 *     ?SonarStart@Mouse@InputTraceLogging@@SAXAEBUtagPOINT@@I@Z
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     StopSonar
 *     zzzAnimateFade
 *     zzzStartFade
 */

HDC __fastcall zzzStartSonar(__int64 a1, __int64 a2)
{
  const struct tagPOINT *UserSessionState; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  const struct tagPOINT *v5; // rdi
  __int64 v6; // rcx
  INT v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  HDC result; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v17[16]; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT v18; // [rsp+40h] [rbp-28h] BYREF

  UserSessionState = (const struct tagPOINT *)W32GetUserSessionState(a1, a2);
  v5 = UserSessionState + 2167;
  v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 21040) + 4960LL);
  UserSessionState[2167] = (const struct tagPOINT)v6;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(MonitorFromPoint(v6, 2u, 0x12u) + 40) + 60LL);
  UserSessionState[2168].x = v7;
  UserSessionState[2166].y = EngMulDiv(100, v7, 96);
  if ( *(_DWORD *)(W32GetUserSessionState(v9, v8) + 44192) )
  {
    StopSonar();
  }
  InputTraceLogging::Mouse::SonarStart(UserSessionState + 2167);
  v18.left = v5->x - UserSessionState[2166].y;
  v18.right = v5->x + UserSessionState[2166].y;
  v18.top = UserSessionState[2167].y - UserSessionState[2166].y;
  v18.bottom = UserSessionState[2167].y + UserSessionState[2166].y;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext((unsigned int)v18.top);
  result = CreateFadeInternal(0LL, (struct _POINTL *)&v18, 1000, 192, CurrentThreadDpiAwarenessContext);
  if ( result )
  {
    DrawSonar(result);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v12);
    zzzStartFade(v14, v13);
    zzzAnimateFade(v16, v15);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
    return (HDC)1;
  }
  return result;
}
