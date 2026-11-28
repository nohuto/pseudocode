/*
 * XREFs of ??1CPinList@@QEAA@XZ @ 0x1801E1D4C
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1802A82A0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804C4D70 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804C5760 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804C62F0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     _CPinnedList::IsPinned_::_1_::dtor$0 @ 0x1805CF691 (_CPinnedList--IsPinned_--_1_--dtor$0.c)
 *     _CPinnedList::Resolve_::_1_::dtor$0 @ 0x1805CF6A3 (_CPinnedList--Resolve_--_1_--dtor$0.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$5 @ 0x1805D1E6A (_CPinnedList--InternalModify_--_1_--dtor$5.c)
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$3 @ 0x1805D2AE5 (_CPinnedList--ApplyInPlaceTaskbarLayout_--_1_--dtor$3.c)
 *     _CPinnedList::ItemChangeNotify_::_1_::dtor$0 @ 0x1805D8664 (_CPinnedList--ItemChangeNotify_--_1_--dtor$0.c)
 *     _CPinnedList::PinShellLink_::_1_::dtor$3 @ 0x1805D869A (_CPinnedList--PinShellLink_--_1_--dtor$3.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 */

void __fastcall CPinList::~CPinList(CPinList *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
  if ( *(_QWORD *)this )
  {
    DSA_DestroyCallback(*(HDSA *)this, (PFNDAENUMCALLBACK)PINENTRY::DestroyCallback, 0LL);
    *(_QWORD *)this = 0LL;
  }
}
