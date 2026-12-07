/*
 * XREFs of ?ApplyAdaptiveSessionState@@YAXPEAU_PO_ADAPTIVE_SESSION_STATE@@@Z
 * Callers:
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     PowerConnectionEvent
 * Callees:
 *     <none>
 */

void __fastcall ApplyAdaptiveSessionState(struct _PO_ADAPTIVE_SESSION_STATE *a1, __int64 a2, __int64 a3)
{
  _DWORD *UserSessionState; // rax

  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2, a3);
  UserSessionState[668] = 1000 * *(_DWORD *)a1;
  UserSessionState[670] = 1000 * *((_DWORD *)a1 + 1);
  UserSessionState[669] = 1000 * *((_DWORD *)a1 + 2);
  UserSessionState[682] = *((unsigned __int8 *)a1 + 12);
}
