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

HDC __fastcall zzzStartSonar(int a1, int a2, __int64 a3)
{
  const struct tagPOINT *UserSessionState; // rbx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  const struct tagPOINT *v7; // rdi
  __int64 v8; // rcx
  INT v9; // edx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  HDC result; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  _BYTE v25[16]; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT v26; // [rsp+40h] [rbp-28h] BYREF

  UserSessionState = (const struct tagPOINT *)W32GetUserSessionState(a1, a2, a3);
  v7 = UserSessionState + 2167;
  v8 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 21040) + 4960LL);
  UserSessionState[2167] = (const struct tagPOINT)v8;
  v9 = *(unsigned __int16 *)(*(_QWORD *)(MonitorFromPoint(v8, 2u, 0x12u) + 40) + 60LL);
  UserSessionState[2168].x = v9;
  UserSessionState[2166].y = EngMulDiv(100, v9, 96);
  if ( *(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 44192) )
  {
    StopSonar();
  }
  InputTraceLogging::Mouse::SonarStart(UserSessionState + 2167);
  v26.left = v7->x - UserSessionState[2166].y;
  v26.right = v7->x + UserSessionState[2166].y;
  v26.top = UserSessionState[2167].y - UserSessionState[2166].y;
  v26.bottom = UserSessionState[2167].y + UserSessionState[2166].y;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext((unsigned int)v26.top);
  result = CreateFadeInternal(0LL, (struct _POINTL *)&v26, 1000LL, 192LL, CurrentThreadDpiAwarenessContext);
  if ( result )
  {
    DrawSonar(result);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v25, v15, v16, v17);
    zzzStartFade(v19, v18, v20, v21);
    zzzAnimateFade(v23, v22, v24);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v25);
    return (HDC)1;
  }
  return result;
}
