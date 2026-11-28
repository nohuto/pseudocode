/*
 * XREFs of ??1SearchHistoryResultItem@CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x18013A0A8
 * Callers:
 *     _CThumbnailLookupTable::_CreateAggregateImageList_::_1_::dtor$0 @ 0x1805CDB12 (_CThumbnailLookupTable--_CreateAggregateImageList_--_1_--dtor$0.c)
 *     _CreatePerfectIconList_::_1_::dtor$3 @ 0x1805CDB24 (_CreatePerfectIconList_--_1_--dtor$3.c)
 *     _CThumbnailLookupTable::_CreateAndSetPerfectCallback_::_1_::dtor$0 @ 0x1805CDB36 (_CThumbnailLookupTable--_CreateAndSetPerfectCallback_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_ResetImage_::_1_::dtor$0 @ 0x1805CDB48 (_CThumbnailLookupTable--_ResetImage_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_ReplaceAggregated_::_1_::dtor$0 @ 0x1805CE1FF (_CThumbnailLookupTable--_ReplaceAggregated_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_RemoveThumbnailCallbackFromAggregateIL_::_1_::dtor$0 @ 0x1805CE211 (_CThumbnailLookupTable--_RemoveThumbnailCallbackFromAggregateIL_--_1_--dtor$0.c)
 *     _CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval_::_1_::dtor$0 @ 0x1805D29E9 (_CMtPtLocal--_TryLowPrivilegeDeviceSafeRemoval_--_1_--dtor$0.c)
 *     _CRunDlg::CRunDlg_::_1_::dtor$2 @ 0x1805D4547 (_CRunDlg--CRunDlg_--_1_--dtor$2.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$4 @ 0x1805D9908 (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$4.c)
 *     _CMountPoint::_NotifyPreparingEject_::_1_::dtor$0 @ 0x1805D9C68 (_CMountPoint--_NotifyPreparingEject_--_1_--dtor$0.c)
 *     _CMountPoint::_EnumVolumes_::_1_::dtor$0 @ 0x1805D9C7A (_CMountPoint--_EnumVolumes_--_1_--dtor$0.c)
 *     _CMountPoint::_RegisterThreadProc_::_1_::dtor$0 @ 0x1805D9C8C (_CMountPoint--_RegisterThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSearchHistorySuggestionsTask::SearchHistoryResultItem::~SearchHistoryResultItem(__int64 *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(this);
}
