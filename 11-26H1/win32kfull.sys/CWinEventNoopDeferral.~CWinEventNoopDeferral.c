/*
 * XREFs of ??1CWinEventNoopDeferral@@QEAA@XZ
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CWinEventNoopDeferral::~CWinEventNoopDeferral(CWinEventNoopDeferral *this, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  __int64 v5; // r8
  int v6; // ecx
  __int64 v7; // rax

  UserSessionState = W32GetUserSessionState((_DWORD)this, a2, a3);
  v6 = 0;
  if ( !*(_DWORD *)(UserSessionState + 71872) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 959);
  }
  v7 = W32GetUserSessionState(v6, v4, v5);
  --*(_DWORD *)(v7 + 71872);
}
