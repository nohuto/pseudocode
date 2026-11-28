/*
 * XREFs of ??_GCSelectionManager@@AEAAPEAXI@Z @ 0x180151310
 * Callers:
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x18014FCB0 (-Release@CSelectionManager@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 */

CSelectionManager *__fastcall CSelectionManager::`scalar deleting destructor'(CSelectionManager *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CSelectionManager::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CSelectionManager::s_ClearCheckedItemEntry, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  SafeRelease<IShellFolder3>((__int64 *)this + 4);
  SafeRelease<IShellFolder3>((__int64 *)this + 6);
  CZeroInitNew::operator delete(this);
  return this;
}
