/*
 * XREFs of ??4?$SGRDPgbFreezeScreenUpdates@H@@QEAAAEAHAEBH@Z
 * Callers:
 *     RemoteRedrawScreen
 * Callees:
 *     <none>
 */

__int64 __fastcall SGRDPgbFreezeScreenUpdates<int>::operator=(__int64 a1, int *a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v4 = *a2;
  *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 70228) = v4;
  return W32GetUserSessionState(v6, v5, v7, v8) + 70228;
}
