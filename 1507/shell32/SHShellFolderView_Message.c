/*
 * XREFs of SHShellFolderView_Message @ 0x18028A320
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180289DF8 (-_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z @ 0x180289ED0 (-_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
LRESULT __stdcall SHShellFolderView_Message(HWND hwndMain, UINT uMsg, LPARAM lParam)
{
  LRESULT v5; // rsi
  struct IShellFolderView *v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (int)_FolderViewFromBrowserWindow(hwndMain, *(const struct _GUID **)&uMsg, (void **)&v7) >= 0 )
  {
    v5 = _ShellFolderViewMessage(v7, uMsg, (_QWORD *)lParam);
    ((void (__fastcall *)(struct IShellFolderView *))v7->lpVtbl->ArrangeGrid)(v7);
  }
  return v5;
}
