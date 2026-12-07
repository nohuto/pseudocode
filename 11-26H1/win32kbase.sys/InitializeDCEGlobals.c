/*
 * XREFs of ?InitializeDCEGlobals@@YAJXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeDCEGlobals(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  _QWORD *v3; // rcx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = (_QWORD *)(UserSessionState + 20840);
  *(_DWORD *)(UserSessionState + 20816) = 1000;
  *(_QWORD *)(UserSessionState + 20848) = UserSessionState + 20840;
  *(_DWORD *)(UserSessionState + 20820) = 100;
  *(_QWORD *)(UserSessionState + 20808) = 10LL;
  result = 0LL;
  *v3 = v3;
  return result;
}
