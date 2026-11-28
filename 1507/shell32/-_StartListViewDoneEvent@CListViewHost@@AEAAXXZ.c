/*
 * XREFs of ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18003DEB4
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18003D0F0 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x18012E874 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x18012E958 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18041F17C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_StartListViewDoneEvent(HWND *this)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( ((_DWORD)this[35] & 0x4000) == 0 )
  {
    GetClientRect(this[33], &Rect);
    if ( Rect.right != Rect.left && Rect.bottom != Rect.top && (GetWindowLongW(this[33], -16) & 0x10000000) != 0 )
    {
      *((_DWORD *)this + 70) |= 0x4000u;
      TrackOperation(this[1], L"ViewPaintDone", 1LL);
    }
  }
}
