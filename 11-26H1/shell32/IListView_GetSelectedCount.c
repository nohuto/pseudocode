/*
 * XREFs of IListView_GetSelectedCount @ 0x18016B3EC
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x18016B364 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z @ 0x180279FC4 (-SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IListView_GetSelectedCount(__int64 a1)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 624LL))(a1, &v2) >= 0 )
    return v2;
  else
    return 0LL;
}
