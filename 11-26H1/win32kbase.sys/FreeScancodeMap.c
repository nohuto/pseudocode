/*
 * XREFs of FreeScancodeMap
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteFastMutex
 */

__int64 __fastcall FreeScancodeMap(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 13904) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    GreDeleteFastMutex(*(char **)(UserSessionState + 13904));
    *(_QWORD *)(W32GetUserSessionState(v9, v8) + 13904) = 0LL;
  }
  result = W32GetUserSessionState(v3, v2);
  if ( *(_QWORD *)(result + 13912) )
  {
    v10 = W32GetUserSessionState(v6, v5);
    GreDeleteFastMutex(*(char **)(v10 + 13912));
    *(_QWORD *)(W32GetUserSessionState(v12, v11) + 13912) = 0LL;
    result = W32GetUserSessionState(v14, v13);
    *(_DWORD *)(result + 13920) = 0;
  }
  return result;
}
