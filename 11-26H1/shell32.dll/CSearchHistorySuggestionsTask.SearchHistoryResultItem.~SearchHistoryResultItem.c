/*
 * XREFs of ??1SearchHistoryResultItem@CSearchHistorySuggestionsTask@@QEAA@XZ
 * Callers:
 *     _CMountPoint::_EnumVolumes_::_1_::dtor$0
 *     _CMountPoint::_NotifyPreparingEject_::_1_::dtor$0
 *     _CMountPoint::_RegisterThreadProc_::_1_::dtor$0
 *     _CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval_::_1_::dtor$0
 *     _CreatePerfectIconList_::_1_::dtor$3
 *     _CRunDlg::CRunDlg_::_1_::dtor$2
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$4
 *     _CThumbnailLookupTable::_CreateAggregateImageList_::_1_::dtor$0
 *     _CThumbnailLookupTable::_CreateAndSetPerfectCallback_::_1_::dtor$0
 *     _CThumbnailLookupTable::_RemoveThumbnailCallbackFromAggregateIL_::_1_::dtor$0
 *     _CThumbnailLookupTable::_ReplaceAggregated_::_1_::dtor$0
 *     _CThumbnailLookupTable::_ResetImage_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

// attributes: thunk
void __fastcall CSearchHistorySuggestionsTask::SearchHistoryResultItem::~SearchHistoryResultItem(__int64 *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(this);
}
