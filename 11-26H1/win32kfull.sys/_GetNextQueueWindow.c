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
  struct tagWND *CompositeAppFrameWindowOrSelf; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *WindowWorker; // rbx
  __int64 v13; // rdi
  struct tagWND *v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  struct tagWND *v19; // rax
  struct tagWND *v20; // rcx

  v3 = 0;
  LastTopMostWindow = a1;
  if ( a1 || (LastTopMostWindow = (struct tagWND *)GetLastTopMostWindow(0LL)) != 0LL )
  {
    TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)LastTopMostWindow);
    CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(TopLevelWindow, v8);
    WindowWorker = CompositeAppFrameWindowOrSelf;
    if ( CompositeAppFrameWindowOrSelf )
    {
      v13 = *((_QWORD *)CompositeAppFrameWindowOrSelf + 13);
      if ( !v13 )
      {
        v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v10) + 20312) + 8LL) + 24LL);
        WindowWorker = *(struct tagWND **)(v13 + 112);
      }
      v14 = WindowWorker;
      while ( WindowWorker )
      {
        WindowWorker = GetWindowWorker(WindowWorker, (unsigned int)(a2 != 0) + 2);
        if ( !WindowWorker )
        {
          WindowWorker = *(struct tagWND **)(v13 + 112);
          if ( a2 )
          {
            WindowWorker = GetWindowWorker(*(struct tagWND **)(v13 + 112), 1);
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
        if ( WindowWorker == v14 )
        {
          break;
        }
        v16 = *((_QWORD *)WindowWorker + 5);
        if ( *(char *)(v16 + 24) >= 0
          && (*(_BYTE *)(v16 + 27) & 8) == 0
          && !(unsigned int)IsWindowUnderActiveLockScreen((__int64)WindowWorker, v15)
          && (*(_BYTE *)(*((_QWORD *)WindowWorker + 5) + 31LL) & 0x10) != 0
          && !IsWindowCloaked(WindowWorker) )
        {
          v18 = *((_QWORD *)WindowWorker + 25);
          if ( !v18
            || (*(_BYTE *)(*(_QWORD *)(v18 + 40) + 31LL) & 8) == 0
            && (!a3 || (*(_BYTE *)(v17 + 24) & 8) == 0 && (*(_BYTE *)(v17 + 20) & 0x20) == 0) )
          {
            v19 = (struct tagWND *)*((_QWORD *)WindowWorker + 15);
            v20 = WindowWorker;
            while ( v19 )
            {
              v20 = v19;
              v19 = (struct tagWND *)*((_QWORD *)v19 + 15);
            }
            if ( WindowWorker == *((struct tagWND **)v20 + 25) )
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
