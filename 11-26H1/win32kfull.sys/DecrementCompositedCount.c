/*
 * XREFs of DecrementCompositedCount
 * Callers:
 *     ?DecComposited@@YAXPEAUtagWND@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 * Callees:
 *     FindTimer
 */

__int64 __fastcall DecrementCompositedCount(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax

  v4 = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 44416);
  UserSessionState = W32GetUserSessionState(v6, v5, v7, v8);
  --*(_DWORD *)(UserSessionState + 44416);
  if ( v4 == 1 )
  {
    v14 = W32GetUserSessionState(v11, v10, v12, v13);
    FindTimer(*(_QWORD *)(v14 + 69832), 65525LL, 2LL, 1LL, 0LL);
  }
  return 1LL;
}
