/*
 * XREFs of ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ
 * Callers:
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char CPL_GetPreferredView(void)
{
  int v1; // ecx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  if ( GetSystemMetrics(67) > 0 )
  {
    return 0;
  }
  v1 = SHWindowsPolicy((__int64)&POLID_ForceClassicControlPanel);
  if ( v1 != -1 )
  {
    return v1 == 0;
  }
  v3 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
              L"StartupPage",
              0,
              &v3) >= 0 )
  {
    return v3 == 0;
  }
  return 1;
}
