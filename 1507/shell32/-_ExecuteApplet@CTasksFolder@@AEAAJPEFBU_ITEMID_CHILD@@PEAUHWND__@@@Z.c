/*
 * XREFs of ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x18038E174
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18038C9D0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x180126050 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A2488 (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1802A24DC (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18038E95C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CTasksFolder::_ExecuteApplet(CTasksFolder *this, const struct _ITEMID_CHILD *a2, HWND a3)
{
  int AppletIDListFromTaskIDList; // ebx
  char v5; // si
  unsigned int v6; // r8d
  void *v7; // rdi
  signed int LastError; // eax
  void *v9; // rcx
  LPVOID pv; // [rsp+20h] [rbp-49h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v12; // [rsp+28h] [rbp-41h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF

  AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(this, a2, &v12);
  if ( AppletIDListFromTaskIDList >= 0 )
  {
    if ( (unsigned int)CPL_GetPreferredView() )
    {
      v5 = 0;
      v6 = -1;
    }
    else
    {
      v5 = 1;
      v6 = 0;
    }
    AppletIDListFromTaskIDList = CPL_AdjustPidlForCategoryView(
                                   (const ITEMIDLIST *)v12,
                                   1,
                                   v6,
                                   (struct _ITEMIDLIST_RELATIVE **)&pv);
    if ( AppletIDListFromTaskIDList < 0 )
      goto LABEL_15;
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    v7 = pv;
    pExecInfo.lpIDList = pv;
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 68157452;
    pExecInfo.nShow = 1;
    pExecInfo.hwnd = a3;
    if ( ShellExecuteExW(&pExecInfo) )
    {
      AppletIDListFromTaskIDList = 0;
    }
    else
    {
      LastError = GetLastError();
      AppletIDListFromTaskIDList = LastError;
      if ( LastError > 0 )
        AppletIDListFromTaskIDList = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v5 )
    {
      CoTaskMemFree(v7);
      if ( (int)CPL_AdjustPidlForCategoryView(
                  (const ITEMIDLIST *)v12,
                  1,
                  0xFFFFFFFF,
                  (struct _ITEMIDLIST_RELATIVE **)&pv) < 0 )
      {
LABEL_15:
        CoTaskMemFree(v12);
        return (unsigned int)AppletIDListFromTaskIDList;
      }
      CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)pv);
      v9 = pv;
    }
    else
    {
      CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)v7);
      v9 = v7;
    }
    CoTaskMemFree(v9);
    goto LABEL_15;
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
