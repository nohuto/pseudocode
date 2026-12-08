/*
 * XREFs of DecrementCompositedCount
 * Callers:
 *     ?DecComposited@@YAXPEAUtagWND@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 * Callees:
 *     FindTimer
 */

__int64 __fastcall DecrementCompositedCount(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax

  v2 = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 44416);
  UserSessionState = W32GetUserSessionState(v4, v3);
  --*(_DWORD *)(UserSessionState + 44416);
  if ( v2 == 1 )
  {
    v8 = W32GetUserSessionState(v7, v6);
    FindTimer(*(_QWORD *)(v8 + 69832), 65525LL, 2u, 1, 0LL);
  }
  return 1LL;
}
