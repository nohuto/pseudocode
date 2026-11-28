/*
 * XREFs of ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x180400E48
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803FFB80 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180371314 (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x18037136C (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x180371850 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040163C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CTasksFolder::_ExecuteApplet(HINSTANCE *this, const struct _ITEMID_CHILD *a2, HWND a3, char a4)
{
  int AppletIDListFromTaskIDList; // ebx
  int v8; // eax
  int v9; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rdi
  ITEMIDLIST *v11; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-69h] BYREF
  LPITEMIDLIST v14; // [rsp+28h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF

  v14 = 0LL;
  AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                 (CTasksFolder *)this,
                                 a2,
                                 (struct _ITEMIDLIST_ABSOLUTE **)&v14);
  if ( AppletIDListFromTaskIDList >= 0 )
  {
    pidl = 0LL;
    LOBYTE(v8) = CPL_GetPreferredView();
    v9 = v8;
    AppletIDListFromTaskIDList = CPL_AdjustPidlForCategoryView(
                                   v14,
                                   1,
                                   -(v8 != 0),
                                   (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
      pExecInfo.lpIDList = pidl;
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 68157452;
      pExecInfo.nShow = 1;
      pExecInfo.hwnd = a3;
      if ( a4 )
      {
        pExecInfo.hInstApp = this[7];
        pExecInfo.fMask = 202375180;
      }
      if ( ShellExecuteExW(&pExecInfo) )
        AppletIDListFromTaskIDList = 0;
      else
        AppletIDListFromTaskIDList = ResultFromLastError();
      if ( v9 )
      {
        CPL_AddToRecentDocsByPidl(v10);
        v11 = (ITEMIDLIST *)v10;
        goto LABEL_12;
      }
      ILFree((LPITEMIDLIST)v10);
      if ( (int)CPL_AdjustPidlForCategoryView(v14, 1, 0xFFFFFFFF, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
      {
        CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)pidl);
        v11 = pidl;
LABEL_12:
        ILFree(v11);
      }
    }
    ILFree(v14);
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
