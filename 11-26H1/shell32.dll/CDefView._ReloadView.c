/*
 * XREFs of ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_OnThemeChange@CDefView@@AEAAXXZ
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::_ReloadView(unsigned __int64 a1, __int16 a2)
{
  unsigned int v4; // esi

  v4 = 1;
  if ( !*(_DWORD *)(a1 + 1100) && (*(_DWORD *)(a1 + 888) & 0x20000) == 0 )
  {
    *(_DWORD *)(a1 + 1100) = 1;
    if ( (a2 & 2) != 0 )
    {
      CDefView::_ReloadSettings((CDefView *)a1, a2);
    }
    if ( (a2 & 0x100) != 0 )
    {
      CDefView::_FireEvent((CDefView *)a1, 198, 0LL);
    }
    if ( (a2 & 1) != 0 && (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1384)) & 0x80000) == 0
      || (v4 = 0, (a2 & 0x20) != 0) )
    {
      v4 = CDefView::_ReloadItems(a1, a2);
    }
    *(_DWORD *)(a1 + 1100) = 0;
  }
  return v4;
}
