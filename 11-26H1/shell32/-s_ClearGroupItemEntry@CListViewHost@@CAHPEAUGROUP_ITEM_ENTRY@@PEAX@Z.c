/*
 * XREFs of ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180490D10
 * Callers:
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180162C48 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x18048ECA8 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18048FB04 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x1804901A8 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CViewGroup@@UEAAKXZ @ 0x18048D4E0 (-Release@CViewGroup@@UEAAKXZ.c)
 *     ?_UnadviseItem@CViewGroup@@AEAAXXZ @ 0x180490554 (-_UnadviseItem@CViewGroup@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::s_ClearGroupItemEntry(CViewGroup **p, void *pData)
{
  CViewGroup *v3; // rdi
  __int64 v4; // rcx
  CViewGroup *v5; // rcx
  CViewGroup *v6; // rcx

  if ( p )
  {
    v3 = *p;
    if ( *p )
    {
      v4 = *((_QWORD *)v3 + 5);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 120LL))(v4, *((unsigned int *)v3 + 13));
        *((_DWORD *)v3 + 13) = 0;
        SafeRelease<IUpdatableItemSet>((__int64 *)v3 + 5);
      }
      CViewGroup::_UnadviseItem(v3);
      v5 = *p;
      *p = 0LL;
      if ( v5 )
        CViewGroup::Release(v5);
    }
    v6 = p[1];
    if ( v6 )
    {
      (*(void (__fastcall **)(CViewGroup *, _QWORD))(*(_QWORD *)v6 + 104LL))(v6, *((unsigned int *)p + 4));
      (*(void (__fastcall **)(CViewGroup *))(*(_QWORD *)p[1] + 16LL))(p[1]);
    }
    *(_OWORD *)p = 0LL;
    p[2] = 0LL;
  }
  return 1LL;
}
