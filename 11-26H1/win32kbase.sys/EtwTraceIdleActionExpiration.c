/*
 * XREFs of EtwTraceIdleActionExpiration
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     McTemplateK0qqqqh_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EtwTraceIdleActionExpiration(__int64 a1, char a2, __int64 a3)
{
  char v4; // bp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int16 v7; // di
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  char LastInputTime; // bl
  int CurrentWin32kSessionId; // eax
  __int64 v12; // rdx
  __int64 v13; // r8

  v4 = a1;
  if ( (W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x2000000000008000LL) != 0
    && (qword_1402ABDE8 & 0x2000000000008000LL) == qword_1402ABDE8 )
  {
    v7 = *(_WORD *)(W32GetUserSessionState(a1, 0x2000000000008000LL, a3) + 70120);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v6, v5, v8);
      LastInputTime = CInputGlobals::GetLastInputTime(*(PULONG_PTR *)(UserSessionState + 3048));
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      McTemplateK0qqqqh_EtwWriteTransfer(v7 == 0, v12, v13, CurrentWin32kSessionId, v4, a2, LastInputTime, v7 == 0);
    }
  }
}
