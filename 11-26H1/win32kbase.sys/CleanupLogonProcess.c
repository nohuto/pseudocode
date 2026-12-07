/*
 * XREFs of CleanupLogonProcess
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     DestroyProcessInfo
 * Callees:
 *     ?CleanupWinlogonRpcHandle@@YAXXZ
 *     GreNotifyCleanupLogonProcess
 *     isInputVirtualizationEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CleanupLogonProcess(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  Gre::Base *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax

  if ( (_DWORD)a1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 70488) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 261);
    }
  }
  else if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 70488) )
  {
    CleanupWinlogonRpcHandle(v3);
    *(_QWORD *)(W32GetUserSessionState(v5, v4) + 64672) = 0LL;
    GreNotifyCleanupLogonProcess(v6);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v2) + 37568) )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    ZwClose(*(HANDLE *)(UserSessionState + 37568));
    *(_QWORD *)(W32GetUserSessionState(v12, v11) + 37568) = 0LL;
  }
  LOBYTE(v13) = isInputVirtualizationEnabled(v8, v7, v9);
  if ( (_BYTE)v13 )
  {
    v13 = W32GetUserSessionState(v15, v14);
    if ( *(_QWORD *)(v13 + 20544) )
    {
      v18 = W32GetUserSessionState(v17, v16);
      LOBYTE(v13) = KeSetEvent(*(PRKEVENT *)(v18 + 20544), 1, 0);
    }
  }
  return v13;
}
