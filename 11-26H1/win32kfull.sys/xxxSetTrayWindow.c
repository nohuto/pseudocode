/*
 * XREFs of ?xxxSetTrayWindow@@YAXPEAUtagDESKTOP@@PEAUtagWND@@@Z
 * Callers:
 *     _anonymous_namespace_::xxxUpdateTray
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     PostShellHookMessagesEx
 */

void __fastcall xxxSetTrayWindow(struct tagDESKTOP *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // ebx

  if ( a2 )
  {
    v4 = *(_QWORD *)a2;
  }
  else
  {
    v4 = 0LL;
  }
  if ( *(_QWORD *)(*((_QWORD *)a1 + 1) + 184LL) )
  {
    PostShellHookMessagesEx((LastWokenThread *)4, v4, a3, a4);
  }
  v5 = *((_DWORD *)PtiCurrent() + 178);
  if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v5) & 0x800) != 0 )
  {
    xxxCallHook(4LL, v4, 0LL, 10LL);
  }
}
