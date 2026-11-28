/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x18012EAA4
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors_::_1_::dtor$0 @ 0x1805CC1DC (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--SetColors_--_1_--dtor$0.c)
 *     _CListViewHost::_GetDisplayInfo_::_1_::dtor$7 @ 0x1805CD720 (_CListViewHost--_GetDisplayInfo_--_1_--dtor$7.c)
 *     _CAutoComplete::_OnListViewCreate_::_1_::dtor$0 @ 0x1805CE008 (_CAutoComplete--_OnListViewCreate_--_1_--dtor$0.c)
 *     _CListViewHost::FinishAndSaveBatchPositionChanges_::_1_::dtor$0 @ 0x1805CEED6 (_CListViewHost--FinishAndSaveBatchPositionChanges_--_1_--dtor$0.c)
 *     _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$2 @ 0x1805CF36E (_CListViewHost--_OnIdealImageUnavailable_--_1_--dtor$2.c)
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$4 @ 0x1805D0880 (_CListViewHost--ResizeImageListsPerWorkArea_--_1_--dtor$4.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$4 @ 0x1805D08FA (_CListViewHost--SetItemCollection_--_1_--dtor$4.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$8 @ 0x1805D0BBB (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$8.c)
 *     _CListViewHost::_OnFolderFlagsChanged_::_1_::dtor$0 @ 0x1805D103C (_CListViewHost--_OnFolderFlagsChanged_--_1_--dtor$0.c)
 *     _GetPreviewerCLSID_::_1_::dtor$3 @ 0x1805D152C (_GetPreviewerCLSID_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
