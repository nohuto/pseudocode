/*
 * XREFs of HandleDisplayChangeForInactiveDesktops
 * Callers:
 *     xxxBroadcastModernAppRedraw
 * Callees:
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     PostIAMShellHookMessageEx
 */

char __fastcall HandleDisplayChangeForInactiveDesktops(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  int v5; // esi
  __int64 i; // rbx
  __int64 v9; // rcx
  struct tagWND *v10; // rcx

  UserSessionState = *(_QWORD *)(a1 + 40);
  v5 = a3;
  for ( i = *(_QWORD *)(UserSessionState + 16); i; i = *(_QWORD *)(i + 32) )
  {
    if ( i != a1 )
    {
      if ( a2 )
      {
        LOBYTE(UserSessionState) = PostIAMShellHookMessageEx(i, 35LL, 0LL, a4);
      }
      *(_DWORD *)(i + 48) |= 0x20u;
    }
  }
  if ( v5 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    v9 = *(_QWORD *)(UserSessionState + 20056);
    if ( v9 )
    {
      v10 = *(struct tagWND **)(v9 + 128);
      if ( v10 )
      {
        LOBYTE(UserSessionState) = SendNotifyMessageAlways(v10, 31LL, 0LL, 0LL, 1u);
      }
    }
  }
  return UserSessionState;
}
