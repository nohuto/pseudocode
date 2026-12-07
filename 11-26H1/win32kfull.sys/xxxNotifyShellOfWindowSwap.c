/*
 * XREFs of ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callees:
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     PostShellHookMessagesEx
 */

void __fastcall xxxNotifyShellOfWindowSwap(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 UserSessionState; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9

  v4 = *(_QWORD *)a1;
  v5 = *(_QWORD *)a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  _PostShellHookMsgWorker(*(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 1378LL), v4, v5, 0LL);
  PostShellHookMessagesEx((LastWokenThread *)0xE, v5, v7, v8);
  PostShellHookMessagesEx((LastWokenThread *)0xD, v4, v9, v10);
  xxxCallHook(13LL, v4, v5, 10LL);
}
