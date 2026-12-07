/*
 * XREFs of InitPlaySound
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitPlaySound(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  _QWORD *v4; // rcx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v4 = (_QWORD *)Win32AllocPoolZInit(16LL, 1936749397LL);
  *(_QWORD *)(UserSessionState + 71816) = v4;
  result = 0LL;
  if ( !v4 )
  {
    return 3221225495LL;
  }
  *v4 = 0LL;
  v4[1] = 0LL;
  return result;
}
