/*
 * XREFs of ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x180371850
 * Callers:
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180370FE0 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z @ 0x180372860 (-GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z.c)
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x180373E50 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803A7748 (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x180400E48 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char CPL_GetPreferredView(void)
{
  int v1; // ecx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  if ( GetSystemMetrics(67) > 0 )
    return 0;
  v1 = SHWindowsPolicy(&POLID_ForceClassicControlPanel);
  if ( v1 != -1 )
    return v1 == 0;
  v3 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
              L"StartupPage",
              0,
              &v3) >= 0 )
    return v3 == 0;
  return 1;
}
