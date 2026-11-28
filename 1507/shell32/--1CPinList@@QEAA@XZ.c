/*
 * XREFs of ??1CPinList@@QEAA@XZ @ 0x1800F7328
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1800F7180 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180461820 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804618B0 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180461F90 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180461FF0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 */

void __fastcall CPinList::~CPinList(CPinList *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
  if ( *(_QWORD *)this )
  {
    g_pfn_DSA_DestroyCallback(*(HDSA *)this, PINENTRY::DestroyCallback, 0LL);
    *(_QWORD *)this = 0LL;
  }
}
