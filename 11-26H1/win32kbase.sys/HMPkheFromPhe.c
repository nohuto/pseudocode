/*
 * XREFs of HMPkheFromPhe
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HMPkheFromPhe(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return *(_QWORD *)(UserSessionState + 21000)
       + 40LL * (unsigned int)((a1 - *(_QWORD *)(UserSessionState + 21056)) >> 5);
}
