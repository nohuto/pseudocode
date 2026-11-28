/*
 * XREFs of ?Destroy@CListViewHost@@UEAAJXZ @ 0x180046910
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180046B08 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x180046C5C (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x180046CA0 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x180046CFC (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006AD48 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?Release@CImageServicesSink@@UEAAKXZ @ 0x1801CB1A0 (-Release@CImageServicesSink@@UEAAKXZ.c)
 *     ?DestroyCallback@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z @ 0x18022F848 (-DestroyCallback@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::Destroy(CListViewHost *this)
{
  int v1; // eax
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rcx
  HWND v6; // rcx
  HWND v7; // rax
  HWND v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  CImageServicesSink *v12; // rcx

  v1 = *((_DWORD *)this + 204);
  if ( (v1 & 0x100) == 0 )
  {
    *((_DWORD *)this + 204) = v1 | 0x100;
    CListViewHost::_UnregisterViewSettings((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseImageServices((CListViewHost *)((char *)this - 72));
    CDSA_Base<GROUP_ITEM_ENTRY>::DestroyCallback((char *)this + 104);
    v3 = *((_QWORD *)this + 103);
    IUnknown_Set((IUnknown **)(v3 + 32), 0LL);
    *(_DWORD *)(v3 + 40) = -1;
    v4 = *((_QWORD *)this + 103);
    IUnknown_Set((IUnknown **)(v4 + 48), 0LL);
    *(_DWORD *)(v4 + 56) = -1;
    CSelectionManager::ClearSelection(*((CSelectionManager **)this + 103));
    v5 = *((_QWORD *)this + 132);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, const GUID *, int))(*(_QWORD *)v5 + 72LL))(
        v5,
        *((_QWORD *)this + 100),
        4294967292LL,
        0LL,
        &PROPID_ACC_NAME,
        1);
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 132);
    }
    v6 = (HWND)*((_QWORD *)this + 100);
    if ( v6 )
    {
      v7 = (HWND)SendMessageW(v6, 0x101Fu, 0LL, 0LL);
      if ( v7 )
        RemoveWindowSubclass(v7, CListViewHost::s_HeaderSubclassWndProc, 0LL);
      RemoveWindowSubclass(*((HWND *)this + 100), CListViewHost::s_ListViewSubclassWndProc, 0LL);
    }
    v8 = (HWND)*((_QWORD *)this + 99);
    if ( v8 )
      RemoveWindowSubclass(v8, CListViewHost::s_ViewSubclassWndProc, 0LL);
    v9 = *((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = *((_QWORD *)this + 133);
    if ( v10 )
    {
      *(_QWORD *)(v10 + 16) = 0LL;
      IUnknown_Set((IUnknown **)(v10 + 32), 0LL);
      v12 = (CImageServicesSink *)*((_QWORD *)this + 133);
      *((_QWORD *)this + 133) = 0LL;
      if ( v12 )
        CImageServicesSink::Release(v12);
    }
  }
  return 0LL;
}
