/*
 * XREFs of ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 * Callers:
 *     xxxSetWindowData
 * Callees:
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     DwmAsyncOwnerChange
 *     PostShellHookMessagesEx
 *     zzzAttachThreadInput
 */

void __fastcall xxxHandleOwnerSwitch(struct tagWND *a1, struct tagWND *a2, struct tagWND *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rsi
  bool v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // ebp
  __int64 v18; // rdx
  unsigned int v19; // ecx
  struct tagTHREADINFO *v20; // rcx
  struct tagTHREADINFO *v21; // rdx
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  void *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  struct tagTHREADINFO *v29; // rcx
  struct tagTHREADINFO *v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9

  v3 = 0LL;
  if ( !a3
    || (v20 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2), v21 = (struct tagTHREADINFO *)*((_QWORD *)a3 + 2), v21 == v20) )
  {
LABEL_2:
    if ( !a2 )
    {
      goto LABEL_3;
    }
    goto LABEL_28;
  }
  if ( !a2 || (v22 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 2), v22 == v20) || v22 != v21 )
  {
    zzzAttachThreadInput(v20, v21, 0);
    goto LABEL_2;
  }
LABEL_28:
  v29 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  v30 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 2);
  if ( v30 != v29 && (!a3 || v30 != *((struct tagTHREADINFO **)a3 + 2)) )
  {
    zzzAttachThreadInput(v29, v30, 1u);
  }
LABEL_3:
  v7 = 0LL;
  if ( a1 )
  {
    v7 = *(_QWORD *)a1;
  }
  v8 = IsTrayWindow(a1, 1);
  if ( !*(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20056)
    || (v17 = 1, *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 20056) + 144LL) != a1) )
  {
    v17 = 0;
  }
  if ( !a3 )
  {
    if ( !a2 )
    {
      goto LABEL_21;
    }
    if ( v8 )
    {
      xxxCallHook(2LL, v7, 0LL, 10LL);
      PostShellHookMessagesEx((LastWokenThread *)2, v7, v31, v32);
    }
    v18 = v7;
    v19 = v17 != 0 ? 25 : 28;
    goto LABEL_12;
  }
  if ( a2 )
  {
    if ( a3 != a2 )
    {
      v18 = v7;
      if ( v17 )
      {
        v19 = 27;
      }
      else
      {
        v19 = 30;
      }
LABEL_12:
      PostIAMShellHookMessage(v19, v18);
    }
  }
  else
  {
    PostIAMShellHookMessage(v17 != 0 ? 26 : 29, v7);
    if ( v8 )
    {
      xxxCallHook(1LL, v7, 0LL, 10LL);
      PostShellHookMessagesEx((LastWokenThread *)1, v7, v27, v28);
    }
  }
LABEL_21:
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    if ( a2 )
    {
      v3 = *(_QWORD *)a2;
    }
    v25 = *(_QWORD *)a1;
    v26 = (void *)ReferenceDwmApiPort(v24, v23);
    DwmAsyncOwnerChange(v26, v25, v3);
  }
}
