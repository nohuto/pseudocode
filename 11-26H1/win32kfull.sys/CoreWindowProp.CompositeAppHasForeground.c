/*
 * XREFs of ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     EditionIsAppForeground
 *     GetActiveTrackPwnd
 *     NtUserNavigateFocus
 *     xxxSetModernAppWindow
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     _GetTopLevelWindow
 */

__int64 __fastcall CoreWindowProp::CompositeAppHasForeground(
        const struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ebx
  const struct tagWND *TopLevelWindow; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  const struct tagWND *v20; // rsi
  struct tagWND *CompositeAppFrameWindowOrSelf; // rdi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  struct tagWND *v25; // rax

  v9 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20056) + 144LL) )
  {
    return 0LL;
  }
  TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)a1);
  UserSessionState = W32GetUserSessionState(v12, v11, v13, v14);
  v16 = GetTopLevelWindow(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20056) + 144LL));
  v20 = (const struct tagWND *)v16;
  if ( !TopLevelWindow || !v16 )
  {
    return 0LL;
  }
  CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(TopLevelWindow, v17, v18, v19);
  v25 = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(v20, v22, v23, v24);
  if ( CompositeAppFrameWindowOrSelf == v25 || *((struct tagWND **)CompositeAppFrameWindowOrSelf + 25) == v25 )
  {
    return 1;
  }
  return v9;
}
