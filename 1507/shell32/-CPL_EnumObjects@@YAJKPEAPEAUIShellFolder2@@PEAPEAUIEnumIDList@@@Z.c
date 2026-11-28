/*
 * XREFs of ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x18012ABC0
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1801072E4 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x18010993C (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z @ 0x1802A3700 (-UpdateWowCache@COpenControlPanel@@UEAAJK@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1802A3B28 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 * Callees:
 *     IUnknown_SetIDList @ 0x1800C39DC (IUnknown_SetIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPL_EnumObjects(unsigned int a1, LPVOID *a2, struct IEnumIDList **a3)
{
  int Instance; // esi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  Instance = SHGetKnownFolderIDList(&FOLDERID_ControlPanelFolder, 0, 0LL, &ppidl);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(&CLSID_ControlPanel, 0LL, 1u, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, a2);
    if ( Instance >= 0 )
    {
      Instance = IUnknown_SetIDList(
                   (__int64 (__fastcall ***)(_QWORD, GUID *, CControlPanelFolder **))*a2,
                   (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct IEnumIDList **))(*(_QWORD *)*a2 + 32LL))(
                     *a2,
                     0LL,
                     a1,
                     a3);
      if ( Instance )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*a2 + 16LL))(*a2);
        *a2 = 0LL;
      }
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)Instance;
}
