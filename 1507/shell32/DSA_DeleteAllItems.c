/*
 * XREFs of DSA_DeleteAllItems @ 0x180039130
 * Callers:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800398C4 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180071640 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180072014 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x18007937C (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180079584 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     HDXA_DeleteAll @ 0x1800B6A04 (HDXA_DeleteAll.c)
 *     ?Flush@CLocalInterruptSource@@UEAAJXZ @ 0x1800CC120 (-Flush@CLocalInterruptSource@@UEAAJXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18011CAEC (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x180137234 (-RemoveAllIcons@IconLayout@@QEAAJXZ.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840 (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV-$CSimpleArra.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1801512D8 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x180219420 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18027FC2C (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x1802CA720 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18050C3F0 (-InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     HRESULTFromLastErrorError @ 0x1805581E4 (HRESULTFromLastErrorError.c)
 */

BOOL __stdcall DSA_DeleteAllItems(HDSA hdsa)
{
  BOOL result; // eax
  HANDLE ProcessHeap; // rax

  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && (int)HRESULTFromLastErrorError() < 0 )
      return 0;
  }
  *((_QWORD *)hdsa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdsa + 4) = 0;
  *(_DWORD *)hdsa = 0;
  return result;
}
