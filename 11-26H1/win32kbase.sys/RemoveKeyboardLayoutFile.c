/*
 * XREFs of RemoveKeyboardLayoutFile
 * Callers:
 *     DestroyKF
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveKeyboardLayoutFile(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *UserSessionState; // rax
  _QWORD *v5; // r8
  _QWORD *v6; // rcx
  __int64 result; // rax
  _QWORD *i; // rax

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  v5 = UserSessionState;
  if ( UserSessionState[1884] == a1[4] )
  {
    UserSessionState[1884] = UserSessionState + 1886;
  }
  if ( UserSessionState[1885] == a1[6] )
  {
    UserSessionState[1885] = 0LL;
  }
  v6 = (_QWORD *)UserSessionState[1900];
  if ( a1 == v6 )
  {
    result = a1[2];
    v5[1900] = result;
  }
  else
  {
    for ( i = (_QWORD *)v6[2]; a1 != i; i = (_QWORD *)i[2] )
    {
      v6 = i;
    }
    result = i[2];
    v6[2] = result;
  }
  return result;
}
