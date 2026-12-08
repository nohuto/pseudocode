/*
 * XREFs of ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 * Callers:
 *     DwmNotifyChildrenAddRemove
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?DwmWindowCreate@@YAXPEAUtagWND@@PEBU1@PEBUtagRECT@@@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildDestroy
 *     DwmAsyncTextChange
 *     DwmChildRectChange
 *     IsDesktopWindow
 *     IsMessageParentWindow
 *     IsMotherDesktopWindow
 *     SendDwmIconChange
 */

void __fastcall DwmNotifyChildrenCreateDestroy(const struct tagDESKTOP *a1, __int64 a2)
{
  int v2; // r14d
  __int64 UserSessionState; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  __int64 *v14; // rsi
  struct tagWND *v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  const struct tagWND *DesktopWindow; // rax
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  void *v26; // rax
  __int64 v27; // rbx
  void *v28; // rax

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *(_QWORD *)(UserSessionState + 21056);
  v8 = v5 + 32LL * *(unsigned int *)(W32GetUserSessionState(v7, v6) + 20984);
  v11 = W32GetUserSessionState(v10, v9);
  v13 = *(_QWORD *)(UserSessionState + 21056);
  v14 = *(__int64 **)(v11 + 21000);
  while ( v13 <= v8 )
  {
    if ( *(_BYTE *)(v13 + 24) == 1 )
    {
      v15 = (struct tagWND *)*v14;
      if ( *(const struct tagDESKTOP **)(*v14 + 24) == a1 && !(unsigned int)IsMotherDesktopWindow(*v14, v12) )
      {
        if ( v2 )
        {
          LOBYTE(v17) = IsDesktopWindow((__int64)v15);
          if ( v17 )
          {
            DesktopWindow = 0LL;
          }
          else
          {
            LOBYTE(v19) = IsMessageParentWindow(v18);
            if ( v19 )
            {
              DesktopWindow = (const struct tagWND *)GetDesktopWindow(v20);
            }
            else
            {
              DesktopWindow = (const struct tagWND *)*((_QWORD *)v15 + 13);
            }
          }
          DwmWindowCreate(v15, DesktopWindow, (const struct tagRECT *)(*((_QWORD *)v15 + 5) + 88LL));
          DwmChildRectChange(v15);
          DirtyVisRgnTrackers(v15, v22);
          WindowMargins::CheckForChanges(v15, 0LL);
          if ( (*(_BYTE *)(*((_QWORD *)v15 + 5) + 26LL) & 8) != 0 && IsTopLevelWindow((__int64)v15) )
          {
            SendDwmIconChange(v15, v12);
            v23 = *(_QWORD *)v15;
            v26 = (void *)ReferenceDwmApiPort(v25, v24);
            DwmAsyncTextChange(v26, v23);
          }
        }
        else
        {
          v27 = *(_QWORD *)v15;
          v28 = (void *)ReferenceDwmApiPort(v16, v12);
          DwmAsyncChildDestroy(v28, v27);
        }
      }
    }
    v13 += 32LL;
    v14 += 5;
  }
}
