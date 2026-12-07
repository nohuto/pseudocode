/*
 * XREFs of NtUserEndMenu
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostMessage
 *     GetMenuStateWindow
 */

BOOL NtUserEndMenu(void)
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rcx
  __int64 v2; // rdx
  struct tagWND *MenuStateWindow; // rax

  EnterCrit(0LL, 0LL);
  v0 = PtiCurrent();
  v2 = *((_QWORD *)v0 + 80);
  if ( v2 )
  {
    MenuStateWindow = (struct tagWND *)GetMenuStateWindow(*((_QWORD **)v0 + 80));
    if ( MenuStateWindow )
    {
      PostMessage(MenuStateWindow, 0x1F3u, 0LL, 0LL);
    }
    else
    {
      *(_DWORD *)(v2 + 8) &= ~4u;
    }
  }
  UserSessionSwitchLeaveCrit(v1, v2);
  return 1;
}
