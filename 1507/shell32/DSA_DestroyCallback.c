/*
 * XREFs of DSA_DestroyCallback @ 0x1800AB5A0
 * Callers:
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18003DC18 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800768F4 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x1800769B8 (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800868B8 (--1CDefView@@EEAA@XZ.c)
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x18008BE30 (-DestroyCallback@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z.c)
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180094CAC (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z @ 0x180095C34 (-DestroyCallback@-$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UVIEW_ITEM_ENTRY@@@@QEAAXP6AHPEAUVIEW_ITEM_ENTRY@@PEAX@Z1@Z @ 0x1800B93D4 (-DestroyCallback@-$CDSA_Base@UVIEW_ITEM_ENTRY@@@@QEAAXP6AHPEAUVIEW_ITEM_ENTRY@@PEAX@Z1@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UTOPVIEWENTRY@@@@QEAAXP6AHPEAUTOPVIEWENTRY@@PEAX@Z1@Z @ 0x1800BDFFC (-DestroyCallback@-$CDSA_Base@UTOPVIEWENTRY@@@@QEAAXP6AHPEAUTOPVIEWENTRY@@PEAX@Z1@Z.c)
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x1800C3F6C (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ??1CLocalInterruptSource@@MEAA@XZ @ 0x1800CCA34 (--1CLocalInterruptSource@@MEAA@XZ.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800F7328 (--1CPinList@@QEAA@XZ.c)
 *     ??_GCACLMulti@@IEAAPEAXI@Z @ 0x180103E2C (--_GCACLMulti@@IEAAPEAXI@Z.c)
 *     ??1CACLHistory@@IEAA@XZ @ 0x180104748 (--1CACLHistory@@IEAA@XZ.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x18010993C (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x180109C58 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z @ 0x18010A974 (-DestroyCallback@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180145C70 (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z @ 0x18014F8A4 (-DestroyCallback@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z.c)
 *     ??_GCSelectionManager@@AEAAPEAXI@Z @ 0x180151310 (--_GCSelectionManager@@AEAAPEAXI@Z.c)
 *     ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x180220718 (--_GCCategoryProvider@@AEAAPEAXI@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z1@Z @ 0x180220D74 (-DestroyCallback@-$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180251550 (--1CChangeNotify@@QEAA@XZ.c)
 *     ??_GCTLTStore@@AEAAPEAXI@Z @ 0x180266C5C (--_GCTLTStore@@AEAAPEAXI@Z.c)
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x1802AD174 (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 *     ?DestroyCallback@?$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@CItemThumbnail@@PEAX@Z1@Z @ 0x1802AD774 (-DestroyCallback@-$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@C.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1802AFF34 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ??1CAppSuggestedLocationsFolderEnum@@EEAA@XZ @ 0x1802B1900 (--1CAppSuggestedLocationsFolderEnum@@EEAA@XZ.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802BAC10 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ??_GCItemStore@@AEAAPEAXI@Z @ 0x1802CA554 (--_GCItemStore@@AEAAPEAXI@Z.c)
 *     ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x180354CBC (--_GCItemHandlerCache@@AEAAPEAXI@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UHANDLERINFO@@@@QEAAXP6AHPEAUHANDLERINFO@@PEAX@Z1@Z @ 0x180355004 (-DestroyCallback@-$CDSA_Base@UHANDLERINFO@@@@QEAAXP6AHPEAUHANDLERINFO@@PEAX@Z1@Z.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x18036F2C0 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     ?DestroyCallback@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z @ 0x18037016C (-DestroyCallback@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x18038E2B4 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18045ECAC (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18049C8EC (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800AB700 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800AB780 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x180109EB0 (-_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DestroyTaskIdsCB@CControlPanelTasks@@CAHPEAUTASKWITHOVERRIDE@@PEAX@Z @ 0x18011E6E0 (-_DestroyTaskIdsCB@CControlPanelTasks@@CAHPEAUTASKWITHOVERRIDE@@PEAX@Z.c)
 *     ?_s_ReleaseOverlay@CFSIconOverlayManager@@CAHPEAUFSIconOverlay@@PEAX@Z @ 0x18014E4E0 (-_s_ReleaseOverlay@CFSIconOverlayManager@@CAHPEAUFSIconOverlay@@PEAX@Z.c)
 *     HRESULTFromLastErrorError @ 0x1805581E4 (HRESULTFromLastErrorError.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // eax
  int i; // ebp
  HANDLE ProcessHeap; // rax
  __int64 v9; // rcx
  HANDLE v10; // rax
  __int64 v11; // rcx
  void *v12; // rdi
  int v13; // eax
  int ErrorError; // eax

  if ( pfnCB )
  {
    if ( !hdsa )
      return;
    v6 = *(_DWORD *)hdsa;
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      v12 = 0LL;
      if ( i >= 0 && i < v6 )
        v12 = (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5)));
      if ( pfnCB == CListViewHost::s_ClearViewItemEntry )
      {
        v13 = CListViewHost::s_ClearViewItemEntry(v12, pData);
      }
      else if ( pfnCB == CControlPanelTasks::_DestroyTaskIdsCB )
      {
        v13 = CControlPanelTasks::_DestroyTaskIdsCB(v12, pData);
      }
      else if ( (char *)pfnCB == (char *)CControlPanelTasks::_DestroyTaskCB )
      {
        v13 = CControlPanelTasks::_DestroyTaskCB((struct CONTROLPANELTASK *)v12, pData);
      }
      else if ( pfnCB == CRegistryVerbArray::_ReleaseItem )
      {
        v13 = CRegistryVerbArray::_ReleaseItem(v12, pData);
      }
      else if ( pfnCB == CFSIconOverlayManager::_s_ReleaseOverlay )
      {
        v13 = CFSIconOverlayManager::_s_ReleaseOverlay(v12, pData);
      }
      else
      {
        v13 = ((__int64 (__fastcall *)(void *, void *))pfnCB)(v12, pData);
      }
      if ( !v13 )
        break;
      v6 = *(_DWORD *)hdsa;
    }
  }
  if ( hdsa )
  {
    if ( !*((_QWORD *)hdsa + 1)
      || (v10 = GetProcessHeap(), HeapFree(v10, 0, *((LPVOID *)hdsa + 1)))
      || (ErrorError = HRESULTFromLastErrorError(v11), ErrorError >= 0) )
    {
      ProcessHeap = GetProcessHeap();
      if ( !HeapFree(ProcessHeap, 0, hdsa) )
        HRESULTFromLastErrorError(v9);
    }
  }
}
