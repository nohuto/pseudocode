/*
 * XREFs of ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18003EB18
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180042800 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180046420 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180173BE4 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003E460 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180043BD0 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 */

__int64 __fastcall CDefView::_ShowHideListView(CDefView *this)
{
  int v2; // eax
  bool v3; // zf
  __int16 ViewFlags; // ax
  int v6; // eax
  HWND v7; // rcx

  if ( !*((_DWORD *)this + 186) && !(unsigned int)IsAppCompatModeEnabled(3LL)
    || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173)) & 0x1000) != 0
    || (v2 = *((_DWORD *)this + 222), (v2 & 0x400) != 0) )
  {
    v6 = *((_DWORD *)this + 222);
    if ( (v6 & 0x40000) != 0 )
    {
      v7 = (HWND)*((_QWORD *)this + 91);
      *((_DWORD *)this + 222) = v6 & 0xFFFBFFFF;
      if ( v7 )
        ShowWindow(v7, 0);
    }
  }
  else
  {
    if ( (v2 & 0x40000) == 0 )
    {
      v3 = *((_QWORD *)this + 91) == 0LL;
      *((_DWORD *)this + 222) = v2 | 0x40000;
      if ( !v3 )
      {
        ViewFlags = CDefView::_GetViewFlags(this);
        SetWindowPos(*((HWND *)this + 91), 0LL, 0, 0, 0, 0, (ViewFlags & 0x400) != 0 ? 83 : 67);
      }
    }
    CDefView::_SelectDelaySelectedItems(this, 1);
  }
  return 0LL;
}
