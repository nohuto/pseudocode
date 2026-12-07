/*
 * XREFs of ?EndShutdown@@YAXJ@Z
 * Callers:
 *     xxxSetInformationThread
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ?NotifyLogon@@YAHK@Z
 */

void __fastcall EndShutdown(int a1, int a2, __int64 a3)
{
  __int64 v4; // rdi
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 UserSessionState; // rax
  int v15; // edx
  __int64 v16; // r8
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // ecx
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 64640);
  *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 64632) = 0LL;
  *(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 64600) = 0;
  *(_DWORD *)(v4 + 32) &= ~8u;
  UserSessionState = W32GetUserSessionState(v12, v11, v13);
  if ( a1 < 0 )
  {
    v23 = *(_QWORD *)(UserSessionState + 21040);
    *(_DWORD *)(v23 + 2236) &= ~1u;
    v24 = *(_DWORD *)(W32GetUserSessionState(v23, v15, v16) + 64624);
    *(_DWORD *)(v4 + 32) = v24 | *(_DWORD *)(v4 + 32) & 0xFFFFFFFD;
    v27 = W32GetUserSessionState(v24, v25, v26);
    NotifyLogon(*(_DWORD *)(v27 + 64628) | 0x80);
  }
  else
  {
    NotifyLogon(*(_DWORD *)(UserSessionState + 64628));
    if ( (*(_DWORD *)(W32GetUserSessionState(v18, v17, v19) + 64628) & 0x2040580B) != 0
      && !*(_WORD *)(W32GetUserSessionState(v21, v20, v22) + 70120) )
    {
      PTPTelemetry::Usage::HandlePTPTelemetry();
    }
  }
  v28 = W32GetUserSessionState(v21, v20, v22);
  DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD *)(v28 + 64640), v29);
}
