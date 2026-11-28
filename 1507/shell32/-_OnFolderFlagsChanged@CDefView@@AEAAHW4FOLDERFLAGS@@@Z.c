/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18012FCBC
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18012FBA0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180082404 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x180084844 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180085EE8 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800862DC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 */

_BOOL8 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, enum FOLDERFLAGS a2)
{
  __int32 v3; // ebx
  bool v4; // zf
  int v5; // ebx
  BOOL v6; // edi

  v3 = *((_DWORD *)this + 182) ^ a2;
  *((_DWORD *)this + 182) = a2;
  if ( (v3 & 0x100) != 0 )
    CDefView::_SetViewColors((struct IViewSettings **)this);
  if ( (v3 & 0x1000) != 0 )
    CDefView::_ShowHideListView(this);
  if ( (v3 & 0x20000) != 0 )
    CDefView::_FireEvent(this, 205, 0LL);
  v4 = (v3 & 0x80u) == 0;
  v5 = *((_DWORD *)this + 162);
  v6 = !v4;
  CDefView::_SetUpMenus(this, v5);
  *((_DWORD *)this + 162) = v5;
  return v6;
}
