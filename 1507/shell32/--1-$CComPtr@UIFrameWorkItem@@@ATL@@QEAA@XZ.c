/*
 * XREFs of ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18002D1C4
 * Callers:
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x180020BAC (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18002202C (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x180023370 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x180024124 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??1CReadingPaneModuleHost@@EEAA@XZ @ 0x18002C768 (--1CReadingPaneModuleHost@@EEAA@XZ.c)
 *     ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x1802B00AC (-_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x1803D60A8 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x1803D6830 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x1803DDEDC (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1803DDFC8 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x180094FC0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(CFrameWorkItem **a1)
{
  unsigned int (*v1)(CFrameWorkItem *__hidden); // rdi
  unsigned int result; // eax

  if ( *a1 )
  {
    v1 = *(unsigned int (**)(CFrameWorkItem *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CFrameWorkItem::Release )
      return CFrameWorkItem::Release(*a1);
    else
      return ((__int64 (__fastcall *)(CFrameWorkItem *))v1)(*a1);
  }
  return result;
}
