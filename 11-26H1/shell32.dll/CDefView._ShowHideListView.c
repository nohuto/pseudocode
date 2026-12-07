/*
 * XREFs of ?_ShowHideListView@CDefView@@AEAAJXZ
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z
 *     ?UIActivate@CDefView@@UEAAJI@Z
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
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
      {
        ShowWindow(v7, 0);
      }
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
        ViewFlags = CDefView::_GetViewFlags((__int64)this);
        SetWindowPos(*((HWND *)this + 91), 0LL, 0, 0, 0, 0, (ViewFlags & 0x400) != 0 ? 83 : 67);
      }
    }
    CDefView::_SelectDelaySelectedItems(this, 1);
  }
  return 0LL;
}
