/*
 * XREFs of ??1CSelectionManager@@AEAA@XZ
 * Callers:
 *     ?Release@CSelectionManager@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     DSA_DestroyCallback
 */

void __fastcall CSelectionManager::~CSelectionManager(CSelectionManager *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CSelectionManager::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CSelectionManager::s_ClearCheckedItemEntry, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
}
