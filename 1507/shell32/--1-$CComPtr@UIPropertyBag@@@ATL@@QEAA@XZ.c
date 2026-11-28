/*
 * XREFs of ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800647D4
 * Callers:
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x18001F4C0 (--1CCommandStateBase@@MEAA@XZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180022174 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x1800238B0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18002BE9C (--1CDetailsContainer@@UEAA@XZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18002C368 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     GetSearchDepth @ 0x180064824 (GetSearchDepth.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800965D0 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x180237390 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023E108 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x18035EF9C (-_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z.c)
 *     ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x1803DCAF0 (--_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z.c)
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x180441800 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x1805033D8 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180503748 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x180503968 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180069180 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(CCallbackPropertyBag **a1)
{
  unsigned int (__fastcall *v1)(CCallbackPropertyBag *__hidden); // rdi
  unsigned int result; // eax

  if ( *a1 )
  {
    v1 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CCallbackPropertyBag::Release )
      return CCallbackPropertyBag::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
