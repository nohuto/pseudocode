/*
 * XREFs of SHShellFolderView_Message @ 0x1803584E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180358070 (-_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z @ 0x180358134 (-_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// local variable allocation has failed, the output may be wrong!
LRESULT __stdcall SHShellFolderView_Message(HWND hwndMain, UINT uMsg, LPARAM lParam)
{
  LRESULT v4; // rbx
  struct IShellFolderView *v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = 0LL;
  if ( (int)_FolderViewFromBrowserWindow(hwndMain, *(const struct _GUID **)&uMsg, (void **)&v7) >= 0 )
  {
    v4 = _ShellFolderViewMessage(v7, uMsg, (ITEMIDLIST *)lParam);
    ((void (__fastcall *)(struct IShellFolderView *))v7->lpVtbl->ArrangeGrid)(v7);
  }
  return v4;
}
