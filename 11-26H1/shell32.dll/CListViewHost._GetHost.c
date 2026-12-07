/*
 * XREFs of ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 * Callers:
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::_GetHost(CListViewHost *this, struct IListControlHost **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IListControlHost **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListControlHost **))*((_QWORD *)this + 19);
  if ( v2 )
  {
    return (**v2)(v2, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
