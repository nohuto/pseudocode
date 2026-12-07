/*
 * XREFs of ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 */

void __fastcall CListViewHost::_StartListViewDoneEvent(CListViewHost *this)
{
  HWND v2; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( (*((_DWORD *)this + 222) & 0x1000) == 0 )
  {
    v2 = (HWND)*((_QWORD *)this + 109);
    Rect = 0LL;
    GetClientRect(v2, &Rect);
    if ( Rect.right != Rect.left
      && Rect.bottom != Rect.top
      && (GetWindowLongW(*((HWND *)this + 109), -16) & 0x10000000) != 0 )
    {
      *((_DWORD *)this + 222) |= 0x1000u;
      TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewPaintDone", 1u, 0);
    }
  }
}
