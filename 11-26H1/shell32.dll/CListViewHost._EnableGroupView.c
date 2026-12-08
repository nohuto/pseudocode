/*
 * XREFs of ?_EnableGroupView@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
      SHSetWindowBits(*((_QWORD *)this + 109), 4294967280LL, 256LL, 256LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 768LL))(*((_QWORD *)this + 114), 1LL);
    }
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 140);
  if ( (unsigned int)CListViewHost::_IsMultiValueGrouped(this) )
  {
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 117))(
      *((_QWORD *)this + 117),
      &GUID_ed7333e1_ea7b_48d5_b5ad_55712f6a5e14,
      (char *)this + 1120);
  }
}
