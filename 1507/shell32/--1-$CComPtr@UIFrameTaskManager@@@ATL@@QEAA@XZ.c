/*
 * XREFs of ??1?$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ @ 0x18001EAAC
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18002202C (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x1803D60A8 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x1803D6830 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x1803DDEDC (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1803DDFC8 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x180094840 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall ATL::CComPtr<IFrameTaskManager>::~CComPtr<IFrameTaskManager>(CFrameTaskManager **a1)
{
  unsigned int (__fastcall *v1)(CFrameTaskManager *__hidden); // rdi
  unsigned int result; // eax

  if ( *a1 )
  {
    v1 = *(unsigned int (__fastcall **)(CFrameTaskManager *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CFrameTaskManager::Release )
      return CFrameTaskManager::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
