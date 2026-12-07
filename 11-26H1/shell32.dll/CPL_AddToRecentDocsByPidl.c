/*
 * XREFs of ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z
 *     ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CPL_AddToRecentDocsByPidl(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    v1[0] = a1;
    v1[1] = L"Microsoft.Windows.ControlPanel";
    STORAGE_SHAddToRecentDocs(5LL, (__int64)v1);
  }
}
