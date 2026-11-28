/*
 * XREFs of ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x18049A950
 * Callers:
 *     ??1CSharePointView@@EEAA@XZ @ 0x18049A660 (--1CSharePointView@@EEAA@XZ.c)
 *     ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18049A840 (-CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@P.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z @ 0x18027B45C (-DestroyCallback@-$CDPA@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUT.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x18049C140 (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x18049D970 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 */

__int64 __fastcall CSharePointView::DestroyViewWindow(CSharePointView *this)
{
  __int64 v2; // rcx

  CSharePointView::_SyncDocEvents(this, 0);
  ConnectToConnectionPoint(
    (IUnknown *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL)),
    &DIID_DWebBrowserEvents2,
    0,
    *((IUnknown **)this + 234),
    (DWORD *)this + 465,
    0LL);
  CSharePointView::_DestroyWebControl(this);
  v2 = *((_QWORD *)this + 237);
  if ( v2 && *((_DWORD *)this + 23) )
    IUnknown_ProfferService(v2, &IID_IFolderView, 0LL, (char *)this + 92);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 237);
  if ( *((_QWORD *)this + 238) )
    CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback((struct _DPA **)this + 238);
  CoTaskMemFree(*((LPVOID *)this + 236));
  *((_QWORD *)this + 236) = 0LL;
  return 0LL;
}
