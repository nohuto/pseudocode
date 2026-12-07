/*
 * XREFs of ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 * Callers:
 *     ?xxxNextWindow@@YAXPEAUtagQ@@K@Z
 *     ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 *     GetLastTopMostWindow
 *     IsWindowUnderActiveLockScreen
 */

struct tagWND *__fastcall _GetNextQueueWindow(struct tagWND *a1, int a2, int a3)
{
  int v3; // esi
  struct tagWND *LastTopMostWindow; // rax
  const struct tagWND *TopLevelWindow; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  struct tagWND *CompositeAppFrameWindowOrSelf; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  struct tagWND *WindowWorker; // rbx
  __int64 v17; // rdi
  struct tagWND *v18; // r14
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  struct tagWND *v25; // rax
  struct tagWND *v26; // rcx

  v3 = 0;
  LastTopMostWindow = a1;
  if ( a1 || (LastTopMostWindow = (struct tagWND *)GetLastTopMostWindow(0LL)) != 0LL )
  {
    TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)LastTopMostWindow);
    CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(TopLevelWindow, v8, v9, v10);
    WindowWorker = CompositeAppFrameWindowOrSelf;
    if ( CompositeAppFrameWindowOrSelf )
    {
      v17 = *((_QWORD *)CompositeAppFrameWindowOrSelf + 13);
      if ( !v17 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 20312) + 8LL) + 24LL);
        WindowWorker = *(struct tagWND **)(v17 + 112);
      }
      v18 = WindowWorker;
      while ( WindowWorker )
      {
        WindowWorker = GetWindowWorker(WindowWorker, (unsigned int)(a2 != 0) + 2);
        if ( !WindowWorker )
        {
          WindowWorker = *(struct tagWND **)(v17 + 112);
          if ( a2 )
          {
            WindowWorker = GetWindowWorker(*(struct tagWND **)(v17 + 112), 1);
          }
          if ( v3 )
          {
            break;
          }
          v3 = 1;
          if ( !WindowWorker )
          {
            break;
          }
        }
        if ( WindowWorker == v18 )
        {
          break;
        }
        v22 = *((_QWORD *)WindowWorker + 5);
        if ( *(char *)(v22 + 24) >= 0
          && (*(_BYTE *)(v22 + 27) & 8) == 0
          && !(unsigned int)IsWindowUnderActiveLockScreen((__int64)WindowWorker, v19, v20, v21)
          && (*(_BYTE *)(*((_QWORD *)WindowWorker + 5) + 31LL) & 0x10) != 0
          && !IsWindowCloaked(WindowWorker) )
        {
          v24 = *((_QWORD *)WindowWorker + 25);
          if ( !v24
            || (*(_BYTE *)(*(_QWORD *)(v24 + 40) + 31LL) & 8) == 0
            && (!a3 || (*(_BYTE *)(v23 + 24) & 8) == 0 && (*(_BYTE *)(v23 + 20) & 0x20) == 0) )
          {
            v25 = (struct tagWND *)*((_QWORD *)WindowWorker + 15);
            v26 = WindowWorker;
            while ( v25 )
            {
              v26 = v25;
              v25 = (struct tagWND *)*((_QWORD *)v25 + 15);
            }
            if ( WindowWorker == *((struct tagWND **)v26 + 25) )
            {
              return WindowWorker;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
