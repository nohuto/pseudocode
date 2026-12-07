/*
 * XREFs of SHShellFolderView_Message
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
