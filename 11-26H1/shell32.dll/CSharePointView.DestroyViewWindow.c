/*
 * XREFs of ?DestroyViewWindow@CSharePointView@@UEAAJXZ
 * Callers:
 *     ??1CSharePointView@@EEAA@XZ
 *     ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z
 */

__int64 __fastcall CSharePointView::DestroyViewWindow(CSharePointView *this)
{
  __int64 v2; // rcx

  CSharePointView::_SyncDocEvents(this, 0LL);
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
  {
    IUnknown_ProfferService(v2, (__int64)&IID_IFolderView, 0LL);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 237);
  if ( *((_QWORD *)this + 238) )
  {
    CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback((struct _DPA **)this + 238);
  }
  CoTaskMemFree(*((LPVOID *)this + 236));
  *((_QWORD *)this + 236) = 0LL;
  return 0LL;
}
