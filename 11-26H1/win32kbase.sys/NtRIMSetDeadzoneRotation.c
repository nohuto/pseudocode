/*
 * XREFs of NtRIMSetDeadzoneRotation
 * Callers:
 *     <none>
 * Callees:
 *     IsInputThread
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

__int64 __fastcall NtRIMSetDeadzoneRotation(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax

  v3 = a1;
  if ( !IsInputThread(a1, a2, a3) )
  {
    return 3221225506LL;
  }
  UserSessionState = W32GetUserSessionState(v5, v4);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 32));
  *(_DWORD *)(W32GetUserSessionState(v9, v8) + 264) = v3;
  v12 = W32GetUserSessionState(v11, v10);
  RIMUnlockExclusive((unsigned __int64 *)(v12 + 32));
  return 0LL;
}
