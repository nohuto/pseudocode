/*
 * XREFs of ?Destroy@CListViewHost@@UEAAJXZ @ 0x180150E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18003DC18 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
 *     ?Release@CImageServicesSink@@UEAAKXZ @ 0x1800BB990 (-Release@CImageServicesSink@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x18012E41C (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18012ED54 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?DestroyCallback@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z @ 0x18014F8A4 (-DestroyCallback@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x180150E00 (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1801512D8 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::Destroy(CListViewHost *this)
{
  int v1; // eax
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rsi
  HWND v6; // rcx
  HWND v7; // rax
  HWND v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  CImageServicesSink *v11; // rcx

  v1 = *((_DWORD *)this + 52);
  if ( (v1 & 0x400) == 0 )
  {
    *((_DWORD *)this + 52) = v1 | 0x400;
    CListViewHost::_UnregisterViewSettings((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseImageServices((CListViewHost *)((char *)this - 72));
    CDSA_Base<GROUP_ITEM_ENTRY>::DestroyCallback((struct _DSA **)this + 13);
    v3 = *((_QWORD *)this + 27);
    IUnknown_Set((IUnknown **)(v3 + 32), 0LL);
    *(_DWORD *)(v3 + 40) = -1;
    v4 = *((_QWORD *)this + 27);
    IUnknown_Set((IUnknown **)(v4 + 48), 0LL);
    *(_DWORD *)(v4 + 56) = -1;
    CSelectionManager::ClearSelection(*((CSelectionManager **)this + 27));
    v5 = *((_QWORD *)this + 47);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, const GUID *, int))(*(_QWORD *)v5 + 72LL))(
        v5,
        *((_QWORD *)this + 24),
        4294967292LL,
        0LL,
        &PROPID_ACC_NAME,
        1);
      SafeRelease<IShellFolder3>((__int64 *)this + 47);
    }
    v6 = (HWND)*((_QWORD *)this + 24);
    if ( v6 )
    {
      v7 = (HWND)SendMessageW(v6, 0x101Fu, 0LL, 0LL);
      if ( v7 )
        RemoveWindowSubclass(v7, (SUBCLASSPROC)CListViewHost::s_HeaderSubclassWndProc, 0LL);
      RemoveWindowSubclass(*((HWND *)this + 24), (SUBCLASSPROC)CListViewHost::s_ListViewSubclassWndProc, 0LL);
    }
    v8 = (HWND)*((_QWORD *)this + 23);
    if ( v8 )
      RemoveWindowSubclass(v8, (SUBCLASSPROC)CListViewHost::s_ViewSubclassWndProc, 0LL);
    v9 = *((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = *((_QWORD *)this + 48);
    if ( v10 )
    {
      *(_QWORD *)(v10 + 16) = 0LL;
      IUnknown_Set((IUnknown **)(v10 + 32), 0LL);
      v11 = (CImageServicesSink *)*((_QWORD *)this + 48);
      *((_QWORD *)this + 48) = 0LL;
      if ( v11 )
        CImageServicesSink::Release(v11);
    }
  }
  return 0LL;
}
