/*
 * XREFs of ??0CControlPanelPage@@QEAA@XZ @ 0x1803A2E30
 * Callers:
 *     ??0CControlPanelCategoryModuleInner@@QEAA@XZ @ 0x1803A2C84 (--0CControlPanelCategoryModuleInner@@QEAA@XZ.c)
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x1803A64D4 (--0CControlPanelNavModuleInner@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18011326C (--0CElementWithSite@@QEAA@XZ.c)
 */

CControlPanelPage *__fastcall CControlPanelPage::CControlPanelPage(CControlPanelPage *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CControlPanelPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  *((_QWORD *)this + 28) = &CControlPanelPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  return this;
}
