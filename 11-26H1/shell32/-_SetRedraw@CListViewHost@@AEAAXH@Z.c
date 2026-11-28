/*
 * XREFs of ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BE784
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005B94C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18006B18C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B1960 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BD880 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BDAF0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800BE498 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800BE5D4 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800BEE84 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1801963D0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18027B340 (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804D0330 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18023068C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CListViewHost::_SetRedraw(CListViewHost *this, int a2)
{
  HWND v3; // rcx
  int v4; // eax
  int v5; // eax

  v3 = (HWND)*((_QWORD *)this + 109);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 267);
    if ( a2 )
    {
      v5 = v4 - 1;
      *((_DWORD *)this + 267) = v5;
      if ( v5 < 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v3);
      if ( !*((_DWORD *)this + 267) )
      {
        if ( *((_BYTE *)this + 801) )
          CListViewHost::RedrawNow(this);
        else
          SetTimer(*((HWND *)this + 108), 0x20uLL, 0xFAu, 0LL);
      }
    }
    else
    {
      if ( !v4 )
        SendMessageW(v3, 0xBu, 0LL, 0LL);
      ++*((_DWORD *)this + 267);
    }
  }
}
