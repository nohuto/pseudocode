/*
 * XREFs of ??4?$SGRDPgbDisconnectHardErrorAttach@H@@QEAAAEAHAEBH@Z
 * Callers:
 *     xxxHardErrorControl
 * Callees:
 *     <none>
 */

__int64 __fastcall SGRDPgbDisconnectHardErrorAttach<int>::operator=(int a1, int *a2, __int64 a3)
{
  int v3; // ebx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8

  v3 = *a2;
  *(_DWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + 70232) = v3;
  return W32GetUserSessionState(v5, v4, v6) + 70232;
}
