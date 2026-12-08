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

void __fastcall xxxSetTrayWindow(struct tagDESKTOP *a1, struct tagWND *a2)
{
  __int64 v2; // rdi
  int v3; // ebx

  if ( a2 )
  {
    v2 = *(_QWORD *)a2;
  }
  else
  {
    v2 = 0LL;
  }
  if ( *(_QWORD *)(*((_QWORD *)a1 + 1) + 184LL) )
  {
    PostShellHookMessagesEx((LastWokenThread *)4, v2);
  }
  v3 = *((_DWORD *)PtiCurrent() + 178);
  if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v3) & 0x800) != 0 )
  {
    xxxCallHook(4LL, v2, 0LL, 10);
  }
}
