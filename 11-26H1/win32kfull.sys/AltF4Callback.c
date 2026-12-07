/*
 * XREFs of ?AltF4Callback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     _GetTopLevelWindow
 */

__int64 __fastcall AltF4Callback(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ebx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // rdi
  __int64 v11; // r8
  struct tagWND *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 *v17; // rsi
  struct tagWND *CompositionInputWindowUIOwner; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  struct tagWND *TopLevelHostForComponent; // rax
  __int64 TopLevelWindow; // rax
  __int64 v24; // rcx
  __int64 *v25; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v7 = 0;
  if ( !_GetShellWindow(*(struct tagDESKTOP **)(UserSessionState + 20312)) )
  {
    return 1LL;
  }
  v10 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20056);
  if ( !v10 )
  {
    return 1LL;
  }
  v12 = *(struct tagWND **)(v10 + 144);
  if ( !v12 )
  {
    return 1LL;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v9, v8, v11) + 67220) )
  {
    LOBYTE(v7) = *(_DWORD *)(*((_QWORD *)v12 + 5) + 236LL) == 17;
    return (unsigned int)(v7 + 1);
  }
  v17 = 0LL;
  CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v12, v13, v14, v15);
  if ( CompositionInputWindowUIOwner )
  {
    v12 = CompositionInputWindowUIOwner;
  }
  TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent(v12, v19, v20, v21);
  if ( TopLevelHostForComponent )
  {
    v12 = TopLevelHostForComponent;
  }
  TopLevelWindow = GetTopLevelWindow((__int64)v12);
  if ( !TopLevelWindow )
  {
    return 1LL;
  }
  do
  {
    v24 = *(_QWORD *)(TopLevelWindow + 40);
    v25 = (__int64 *)TopLevelWindow;
    TopLevelWindow = *(_QWORD *)(TopLevelWindow + 120);
    if ( *(char *)(v24 + 232) >= 0 )
    {
      v25 = v17;
    }
    v17 = v25;
  }
  while ( TopLevelWindow );
  if ( !v25 )
  {
    return 1LL;
  }
  PostIAMShellHookMessage(0x20u, *v25);
  return 2LL;
}
