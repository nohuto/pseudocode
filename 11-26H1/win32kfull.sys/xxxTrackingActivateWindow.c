/*
 * XREFs of ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     xxxActiveWindowTracking
 * Callees:
 *     ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall xxxTrackingActivateWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  bool result; // al
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 UserSessionState; // rax
  __int64 v18; // rax

  v5 = *(unsigned int *)(W32GetUserSessionState(a1, a2, a3, a4) + 68148);
  if ( (v5 & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3680);
  }
  result = IsForegroundWindow(a1, v5, v6, v7);
  if ( !result )
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20056);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) == v14 )
    {
      UserSessionState = W32GetUserSessionState(v14, v13, v15, v16);
      return anonymous_namespace_::xxxLocalActivateWindow(
               a1,
               0,
               ~(unsigned __int16)(*(_DWORD *)(UserSessionState + 68148) >> 5) & 2);
    }
    else
    {
      v18 = W32GetUserSessionState(v14, v13, v15, v16);
      return (unsigned int)xxxSetForegroundWindow2(
                             (__int64)a1,
                             0LL,
                             ~(unsigned __int8)(*(_DWORD *)(v18 + 68148) >> 4) & 4 | 2u) != 0;
    }
  }
  return result;
}
