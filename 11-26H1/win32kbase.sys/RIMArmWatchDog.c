/*
 * XREFs of RIMArmWatchDog
 * Callers:
 *     RIMWatchDog
 * Callees:
 *     <none>
 */

char __fastcall RIMArmWatchDog(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(UserSessionState + 168) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    if ( !*(_BYTE *)(UserSessionState + 162) )
    {
      *(_BYTE *)(W32GetUserSessionState(v8, v7, v9) + 162) = 1;
      v13 = W32GetUserSessionState(v11, v10, v12);
      LOBYTE(UserSessionState) = KeSetTimer(*(PKTIMER *)(v13 + 168), (LARGE_INTEGER)-50000000LL, 0LL);
    }
  }
  return UserSessionState;
}
