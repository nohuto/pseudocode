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
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rbx
  const struct tagWND *v6; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9

  TopLevelWindow = (const struct tagTHREADINFO **)GetTopLevelWindow((__int64)a1);
  v5 = 0LL;
  v6 = (const struct tagWND *)TopLevelWindow;
  if ( !TopLevelWindow
    || !IsHungWindow(TopLevelWindow, v2, v3, v4)
    || !_ShouldGhostWindow(v6)
    || GetGhostProp(v6, v8, v9, v10) )
  {
    return 0LL;
  }
  if ( !IsWindowCloaked(v6) )
  {
    return v6;
  }
  return (struct tagWND *)v5;
}
