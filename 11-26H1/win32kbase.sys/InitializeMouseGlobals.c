/*
 * XREFs of ?InitializeMouseGlobals@@YAJXZ
 * Callers:
 *     ?InitializeInputGlobals@@YAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeMouseGlobals(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_DWORD *)(UserSessionState + 15728) = 500;
  *(_DWORD *)(UserSessionState + 15732) = 1;
  *(_DWORD *)(UserSessionState + 17332) = -1;
  *(_DWORD *)(UserSessionState + 17344) = 0;
  *(_OWORD *)(UserSessionState + 17368) = (unsigned __int64)CMouseAcceleration_CreateInstance;
  *(_QWORD *)(UserSessionState + 17384) = 0LL;
  *(_OWORD *)(UserSessionState + 17392) = (unsigned __int64)CTouchpadAcceleration_CreateInstance;
  *(_QWORD *)(UserSessionState + 17408) = 1LL;
  return 0LL;
}
