/*
 * XREFs of ?AssignFlickActions@@YAXPEAUtagFLICK_MAP@@@Z
 * Callers:
 *     ?GetFlickMap@@YAHPEAUtagFLICK_MAP@@@Z
 * Callees:
 *     <none>
 */

void __fastcall AssignFlickActions(struct tagFLICK_MAP *a1, int a2, __int64 a3)
{
  _OWORD *UserSessionState; // rax

  UserSessionState = (_OWORD *)W32GetUserSessionState((_DWORD)a1, a2, a3);
  *(_OWORD *)a1 = *(_OWORD *)((char *)UserSessionState + 19416);
  *((_OWORD *)a1 + 1) = UserSessionState[1215];
  *((_OWORD *)a1 + 2) = *(_OWORD *)((char *)UserSessionState + 19464);
  *((_OWORD *)a1 + 3) = UserSessionState[1218];
  *((_OWORD *)a1 + 4) = *(_OWORD *)((char *)UserSessionState + 19512);
  *((_OWORD *)a1 + 5) = UserSessionState[1221];
  *((_OWORD *)a1 + 6) = *(_OWORD *)((char *)UserSessionState + 19560);
  *((_OWORD *)a1 + 7) = UserSessionState[1224];
}
