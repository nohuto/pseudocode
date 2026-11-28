/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180173BE4
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180173930 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18003EB18 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18003F77C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180042B04 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 */

_BOOL8 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, enum FOLDERFLAGS a2)
{
  __int32 v3; // esi
  int v4; // ebx

  v3 = *((_DWORD *)this + 206) ^ a2;
  *((_DWORD *)this + 206) = a2;
  if ( (v3 & 0x100) != 0 )
    CDefView::_SetViewColors(this);
  if ( (v3 & 0x1000) != 0 )
    CDefView::_ShowHideListView(this);
  v4 = *((_DWORD *)this + 186);
  CDefView::_SetUpMenus(this, v4);
  *((_DWORD *)this + 186) = v4;
  return (v3 & 0x80u) != 0;
}
