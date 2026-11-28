/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18040BBA4
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18038C9D0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803BC918 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DEFD0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ShellExecCmdLine @ 0x180243300 (ShellExecCmdLine.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x1802A2350 (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18040C034 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     ?_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18040C0A4 (-_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     IsMSHelpTopic @ 0x1804FC138 (IsMSHelpTopic.c)
 *     LaunchMSHelpTopic @ 0x1804FC1C0 (LaunchMSHelpTopic.c)
 */

__int64 __fastcall CControlPanelTasks::ExecuteTask(
        IUnknown *punk,
        const unsigned __int16 *a2,
        char a3,
        const ITEMIDLIST *a4)
{
  int Instance; // esi
  unsigned __int16 *ControlPanelName; // r14
  unsigned __int16 *ControlPanelPage; // r13
  signed int LastError; // eax
  int v11; // eax
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-C8h] BYREF
  OLECHAR psz[520]; // [rsp+40h] [rbp-C0h] BYREF

  Instance = -2147024809;
  if ( !a2 )
    return (unsigned int)Instance;
  if ( a3 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_OpenControlPanel,
                 0LL,
                 0x17u,
                 &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      ControlPanelName = CControlPanelTasks::_GetControlPanelName(a2);
      if ( ControlPanelName )
      {
        ControlPanelPage = CControlPanelTasks::_GetControlPanelPage(a2);
        phwnd = 0LL;
        if ( (***(int (__fastcall ****)(_QWORD, GUID *, HWND *))SecuritySet)(
               *(_QWORD *)SecuritySet,
               &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
               &phwnd) >= 0 )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 48LL))(phwnd);
        Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, unsigned __int16 *, IUnknown *))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     ControlPanelName,
                     ControlPanelPage,
                     punk);
        CoTaskMemFree(ControlPanelPage);
        CoTaskMemFree(ControlPanelName);
        if ( phwnd )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
      }
      else
      {
        Instance = -2147467259;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    goto LABEL_19;
  }
  if ( (unsigned int)SHExpandEnvironmentStringsW(a2, psz, 520LL) )
    goto LABEL_25;
  LastError = GetLastError();
  Instance = LastError;
  if ( LastError > 0 )
    Instance = (unsigned __int16)LastError | 0x80070000;
  if ( Instance >= 0 )
  {
LABEL_25:
    if ( (unsigned int)IsMSHelpTopic(psz) )
    {
      v11 = LaunchMSHelpTopic(psz);
    }
    else
    {
      GetWindowFromSite(punk, &phwnd);
      v11 = ShellExecCmdLine(phwnd, psz, 0LL, 1, 0, 0x28u);
    }
    Instance = v11;
LABEL_19:
    if ( Instance >= 0 && a4 )
      CPL_AddTaskToRecentDocs(a4);
  }
  return (unsigned int)Instance;
}
