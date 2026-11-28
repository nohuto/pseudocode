/*
 * XREFs of ??1CElementWithSite@@MEAA@XZ @ 0x1800972C0
 * Callers:
 *     ??_GCStatusBarModule@@UEAAPEAXI@Z @ 0x18001A2D0 (--_GCStatusBarModule@@UEAAPEAXI@Z.c)
 *     ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x18001AF50 (--_ECPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x18001B480 (--_GCPreviewTitleArea@@MEAAPEAXI@Z.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x1800202C0 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x180020BAC (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x180023370 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x180024124 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18002BE9C (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x180095274 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x1800957C0 (--_GCInfoPaneInner@@MEAAPEAXI@Z.c)
 *     ??_GCInfoPane@@UEAAPEAXI@Z @ 0x1800958D0 (--_GCInfoPane@@UEAAPEAXI@Z.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180096B70 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x180097030 (--_ECInfoBarHostModuleInner@@UEAAPEAXI@Z.c)
 *     ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x180099090 (--_GCProperTreeModule@@UEAAPEAXI@Z.c)
 *     ??_GCInfoBarHostModule@@UEAAPEAXI@Z @ 0x180099190 (--_GCInfoBarHostModule@@UEAAPEAXI@Z.c)
 *     ??_GCCommandModule@@UEAAPEAXI@Z @ 0x1800992D0 (--_GCCommandModule@@UEAAPEAXI@Z.c)
 *     ??_GViewControl@@UEAAPEAXI@Z @ 0x1800FD9B0 (--_GViewControl@@UEAAPEAXI@Z.c)
 *     ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x1800FE440 (--_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18010DB50 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_ECSplitButton@@UEAAPEAXI@Z @ 0x18010EEF0 (--_ECSplitButton@@UEAAPEAXI@Z.c)
 *     ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x180127450 (--_ECControlPanelCategoryModule@@MEAAPEAXI@Z.c)
 *     ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x1801EF3F0 (--_GCControlPanelNavModule@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x180387370 (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 *     ??_GCControlPanelPage@@UEAAPEAXI@Z @ 0x1803874F0 (--_GCControlPanelPage@@UEAAPEAXI@Z.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x1803E0610 (--1CXElementModuleInner@@MEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1803EAC3C (--1CSearchPageText@@EEAA@XZ.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x1803EB770 (--1CBarrierPage@@MEAA@XZ.c)
 *     ??_GCOtherUsersBarrierPage@@UEAAPEAXI@Z @ 0x1803EC9B0 (--_GCOtherUsersBarrierPage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CElementWithSite::~CElementWithSite(CElementWithSite *this)
{
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
