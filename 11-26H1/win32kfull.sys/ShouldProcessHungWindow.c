/*
 * XREFs of ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?_GhostOwnerWindowAndOwnees@@YAXPEAUtagWND@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     NtUserQueryWindow
 * Callees:
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 */

struct tagWND *__fastcall ShouldProcessHungWindow(struct tagWND *a1)
{
  const struct tagTHREADINFO **TopLevelWindow; // rax
  __int64 v2; // rdx
  __int64 v3; // rbx
  const struct tagWND *v4; // rdi
  __int64 v6; // rdx

  TopLevelWindow = (const struct tagTHREADINFO **)GetTopLevelWindow((__int64)a1);
  v3 = 0LL;
  v4 = (const struct tagWND *)TopLevelWindow;
  if ( !TopLevelWindow || !IsHungWindow(TopLevelWindow, v2) || !_ShouldGhostWindow(v4) || GetGhostProp(v4, v6) )
  {
    return 0LL;
  }
  if ( !IsWindowCloaked(v4) )
  {
    return v4;
  }
  return (struct tagWND *)v3;
}
