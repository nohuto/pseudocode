/*
 * XREFs of ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18006B21C
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x18006A750 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BD880 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BDAF0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x1801EF7E0 (-_IsMultiValueGrouped@CListViewHost@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_EnableGroupView(CListViewHost *this)
{
  int v1; // eax
  bool v3; // zf

  v1 = *((_DWORD *)this + 222);
  if ( (v1 & 0x200) == 0 )
  {
    v3 = *((_QWORD *)this + 114) == 0LL;
    *((_DWORD *)this + 222) = v1 & 0xFFFFFDFE | 0x200;
    if ( !v3 )
    {
      SHSetWindowBits(*((_QWORD *)this + 109), 4294967280LL, 256LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 768LL))(*((_QWORD *)this + 114), 1LL);
    }
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 140);
  if ( (unsigned int)CListViewHost::_IsMultiValueGrouped(this) )
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 117))(
      *((_QWORD *)this + 117),
      &GUID_ed7333e1_ea7b_48d5_b5ad_55712f6a5e14,
      (char *)this + 1120);
}
