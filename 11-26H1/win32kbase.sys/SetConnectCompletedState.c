/*
 * XREFs of SetConnectCompletedState
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     ??4?$SGRDPgbConnectCompleted@H@@QEAAAEAHAEBH@Z
 *     _guard_dispatch_icall
 *     IsCurrentSessionInServerSilo
 *     PowerConnectionEvent
 *     ReferenceDwmApiPort
 */

__int64 (*__fastcall SetConnectCompletedState(__int64 a1))(void)
{
  __int64 (*result)(void); // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  SGRDPgbConnectCompleted<int>::operator=(a1, &v9);
  result = (__int64 (*)(void))IsCurrentSessionInServerSilo();
  if ( !(_DWORD)result )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    PowerConnectionEvent(*(unsigned int *)(UserSessionState + 70124), v5);
    result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48) + 3728LL);
    if ( result )
    {
      result = (__int64 (*)(void))result();
      if ( (int)result >= 0 )
      {
        v7 = ReferenceDwmApiPort();
        result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 48) + 3736LL);
        if ( result )
        {
          return (__int64 (*)(void))((__int64 (__fastcall *)(__int64))result)(v7);
        }
      }
    }
  }
  return result;
}
