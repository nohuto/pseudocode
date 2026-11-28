/*
 * XREFs of ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x180084844
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180082350 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180084CBC (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18012FCBC (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180081810 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180085C3C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_ShowHideListView(CDefView *this)
{
  int v2; // ebx
  bool v4; // zf
  UINT uFlags; // ebx
  int v6; // eax
  HWND v7; // rcx

  if ( (*((_DWORD *)this + 162) || (unsigned int)IsAppCompatModeEnabled(3LL))
    && (v2 = *((_DWORD *)this + 198),
        (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 162)) & 0x1000) == 0 && (v2 & 0x400) == 0) )
  {
    if ( (v2 & 0x40000) == 0 )
    {
      v4 = *((_QWORD *)this + 79) == 0LL;
      *((_DWORD *)this + 198) = v2 | 0x40000;
      if ( !v4 )
      {
        uFlags = 67;
        if ( (CDefView::_GetViewFlags(this) & 0x400) != 0 )
          uFlags = 83;
        SetWindowPos(*((HWND *)this + 79), 0LL, 0, 0, 0, 0, uFlags);
      }
    }
    CDefView::_SelectDelaySelectedItems(this, 1);
  }
  else
  {
    v6 = *((_DWORD *)this + 198);
    if ( (v6 & 0x40000) != 0 )
    {
      v7 = (HWND)*((_QWORD *)this + 79);
      *((_DWORD *)this + 198) = v6 & 0xFFFBFFFF;
      if ( v7 )
        ShowWindow(v7, 0);
    }
  }
  return 0LL;
}
