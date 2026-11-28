/*
 * XREFs of ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x18003DDA4
 * Callers:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18003D2B4 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18003DE3C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x18012E714 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x18012E958 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18012F400 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x18012F5E4 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18014A428 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180150D60 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18041DF60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18041F17C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18047F17C (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CListViewHost::_SetRedraw(CListViewHost *this, int a2)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this + 33);
  if ( v3 )
  {
    if ( a2 )
    {
      if ( (*((_DWORD *)this + 96))-- == 1 )
      {
        SendMessageW(v3, 0xBu, 1uLL, 0LL);
        if ( (*((_BYTE *)this + 356) & 0x20) == 0 && (*((_DWORD *)this + 70) & 0x400) == 0 )
          InvalidateRect(*((HWND *)this + 33), 0LL, 1);
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 96) )
        SendMessageW(v3, 0xBu, 0LL, 0LL);
      ++*((_DWORD *)this + 96);
    }
  }
}
