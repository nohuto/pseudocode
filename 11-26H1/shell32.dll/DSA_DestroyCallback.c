/*
 * XREFs of DSA_DestroyCallback
 * Callers:
 *     ??1CACLHistory@@IEAA@XZ
 *     ??1CACLMulti@@IEAA@XZ
 *     ??1CAppSuggestedLocationsFolderEnum@@EEAA@XZ
 *     ??1CControlPanelFolder@@MEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CFrameTaskManager@@EEAA@XZ
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ
 *     ??1CPinList@@QEAA@XZ
 *     ??1CRegistryVerbArray@@QEAA@XZ
 *     ??1CSelectionManager@@AEAA@XZ
 *     ??1CTLTStore@@AEAA@XZ
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?DestroyCallback@?$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@CItemThumbnail@@PEAX@Z1@Z
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z
 *     ?DestroyCallback@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z
 *     ?DestroyCallback@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z
 *     ?DestroyCallback@?$CDSA_Base@UVIEW_ITEM_ENTRY@@@@QEAAXP6AHPEAUVIEW_ITEM_ENTRY@@PEAX@Z1@Z
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?InitNew@CAutomationCM@@UEAAJXZ
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Destroy
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // edi
  __int64 v7; // rcx

  if ( pfnCB )
  {
    if ( hdsa )
    {
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        v7 = 0LL;
        if ( i >= 0 )
        {
          v7 = *((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i);
        }
        if ( !((unsigned int (__fastcall *)(__int64, void *))pfnCB)(v7, pData) )
        {
          break;
        }
      }
    }
  }
  DSA_Destroy(hdsa);
}
