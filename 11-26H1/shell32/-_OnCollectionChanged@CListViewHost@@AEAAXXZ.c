/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18006A844
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x18006A750 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18048FE9C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005B94C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800BE498 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x18048FC14 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_OnCollectionChanged(CListViewHost *this)
{
  __int16 v2; // r8

  CListViewHost::_SyncSelectionIndices(this);
  if ( (*((_DWORD *)this + 222) & 1) == 0 )
  {
    if ( !(unsigned int)CListViewHost::_IsPositionedView(this)
      || (*((_BYTE *)this + 1032) & 1) != 0
      || (v2 & 0x200) != 0 )
    {
      if ( (v2 & 0x200) != 0 || (*((_BYTE *)this + 1032) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 424LL))(*((_QWORD *)this + 114), 0LL);
    }
    else
    {
      SHSetWindowBits(*((_QWORD *)this + 109), 4294967280LL, 256LL);
      if ( (*((_BYTE *)this + 1032) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 424LL))(*((_QWORD *)this + 114), 0LL);
      SHSetWindowBits(*((_QWORD *)this + 109), 4294967280LL, 256LL);
    }
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
