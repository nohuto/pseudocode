/*
 * XREFs of DSA_DeleteAllItems @ 0x180071FCC
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180026D54 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180038100 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003B1B0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x180046CFC (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     HDXA_DeleteAll @ 0x180071F50 (HDXA_DeleteAll.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800E7930 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800E7B08 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800E7D64 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800E8DF4 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18017B9F4 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1802E25C0 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180347808 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1803DE1B0 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18043A930 (-InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800E986C (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DSA_DeleteAllItems(HDSA hdsa)
{
  void *v1; // rdi
  BOOL result; // eax
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)hdsa + 1);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    if ( CCv6s_HeapFree(ProcessHeap, v1) < 0 )
      return 0;
  }
  *((_QWORD *)hdsa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdsa + 4) = 0;
  *(_DWORD *)hdsa = 0;
  return result;
}
