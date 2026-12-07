/*
 * XREFs of ??1BatchPositionChangesHelper@@QEAA@XZ
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 *     _CDefView::SelectAndPositionItems_::_1_::dtor$0
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$0
 *     _CListViewHost::OnItemsAdded_::_1_::dtor$0
 *     _CListViewHost::SetItemCollection_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall BatchPositionChangesHelper::~BatchPositionChangesHelper(BatchPositionChangesHelper *this)
{
  BatchPositionChangesHelper *v1; // rdx
  __int64 *v2; // rbx
  __int64 v3; // rcx

  v1 = this;
  v2 = (__int64 *)((char *)this + 8);
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    LOBYTE(v1) = *(_BYTE *)v1;
    (*(void (__fastcall **)(__int64, BatchPositionChangesHelper *))(*(_QWORD *)v3 + 48LL))(v3, v1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
}
