/*
 * XREFs of ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x180126050
 * Callers:
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1801259C8 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802A21D0 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z @ 0x1802A32F0 (-GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18038847C (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x18038E174 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 CPL_GetPreferredView(void)
{
  unsigned int v0; // ebx
  int v1; // eax
  __int64 v2; // r9
  bool v4; // zf
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(67) <= 0 )
  {
    v1 = SHWindowsPolicy(&POLID_ForceClassicControlPanel);
    if ( v1 == -1 )
    {
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                  L"StartupPage",
                  v2,
                  &v5) < 0 )
        return 1;
      v4 = v5 == 0;
    }
    else
    {
      v4 = v1 == 0;
    }
    LOBYTE(v0) = v4;
  }
  return v0;
}
