/*
 * XREFs of ??1CPinList@@QEAA@XZ
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$3
 *     _CPinnedList::InternalModify_::_1_::dtor$5
 *     _CPinnedList::IsPinned_::_1_::dtor$0
 *     _CPinnedList::ItemChangeNotify_::_1_::dtor$0
 *     _CPinnedList::PinShellLink_::_1_::dtor$3
 *     _CPinnedList::Resolve_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     DSA_DestroyCallback
 */

void __fastcall CPinList::~CPinList(CPinList *this)
{
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
  if ( *(_QWORD *)this )
  {
    DSA_DestroyCallback(*(HDSA *)this, (PFNDAENUMCALLBACK)PINENTRY::DestroyCallback, 0LL);
    *(_QWORD *)this = 0LL;
  }
}
