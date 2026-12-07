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

void __fastcall DwmNotifyChildrenCreateDestroy(const struct tagDESKTOP *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  __int64 v6; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  unsigned __int64 v10; // rbp
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // rdi
  __int64 *v19; // rsi
  struct tagWND *v20; // rbx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  const struct tagWND *DesktopWindow; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  void *v33; // rax
  __int64 v34; // rbx
  void *v35; // rax

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v6 = *(_QWORD *)(UserSessionState + 21056);
  v10 = v6 + 32LL * *(unsigned int *)(W32GetUserSessionState(v8, v7, v9) + 20984);
  v14 = W32GetUserSessionState(v12, v11, v13);
  v18 = *(_QWORD *)(UserSessionState + 21056);
  v19 = *(__int64 **)(v14 + 21000);
  while ( v18 <= v10 )
  {
    if ( *(_BYTE *)(v18 + 24) == 1 )
    {
      v20 = (struct tagWND *)*v19;
      if ( *(const struct tagDESKTOP **)(*v19 + 24) == a1 && !(unsigned int)IsMotherDesktopWindow(*v19, v15, v16, v17) )
      {
        if ( a2 )
        {
          LOBYTE(v22) = IsDesktopWindow((__int64)v20);
          if ( v22 )
          {
            DesktopWindow = 0LL;
          }
          else
          {
            LOBYTE(v24) = IsMessageParentWindow(v23);
            if ( v24 )
            {
              DesktopWindow = (const struct tagWND *)GetDesktopWindow(v25);
            }
            else
            {
              DesktopWindow = (const struct tagWND *)*((_QWORD *)v20 + 13);
            }
          }
          DwmWindowCreate(v20, DesktopWindow, (const struct tagRECT *)(*((_QWORD *)v20 + 5) + 88LL));
          DwmChildRectChange(v20);
          DirtyVisRgnTrackers(v20, v27);
          WindowMargins::CheckForChanges(v20, 0LL, v28, v29);
          if ( (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 8) != 0 && IsTopLevelWindow((__int64)v20) )
          {
            SendDwmIconChange(v20, v15, v16, v17);
            v30 = *(_QWORD *)v20;
            v33 = (void *)ReferenceDwmApiPort(v32, v31);
            DwmAsyncTextChange(v33, v30);
          }
        }
        else
        {
          v34 = *(_QWORD *)v20;
          v35 = (void *)ReferenceDwmApiPort(v21, v15);
          DwmAsyncChildDestroy(v35, v34);
        }
      }
    }
    v18 += 32LL;
    v19 += 5;
  }
}
