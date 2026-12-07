/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ
 * Callers:
 *     _CAutoComplete::_OnListViewCreate_::_1_::dtor$0
 *     _CListViewHost::_GetDisplayInfo_::_1_::dtor$7
 *     _CListViewHost::_OnFolderFlagsChanged_::_1_::dtor$0
 *     _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$2
 *     _CListViewHost::FinishAndSaveBatchPositionChanges_::_1_::dtor$0
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$8
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$4
 *     _CListViewHost::SetItemCollection_::_1_::dtor$4
 *     _GetPreviewerCLSID_::_1_::dtor$3
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
  {
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
  }
}
