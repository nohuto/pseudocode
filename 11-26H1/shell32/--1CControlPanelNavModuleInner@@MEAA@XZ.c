/*
 * XREFs of ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x1803A65B4
 * Callers:
 *     ??_ECControlPanelNavModuleInner@@MEAAPEAXI@Z @ 0x1803A66D0 (--_ECControlPanelNavModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z @ 0x1803A647C (--$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z.c)
 */

void __fastcall CControlPanelNavModuleInner::~CControlPanelNavModuleInner(CControlPanelNavModuleInner *this)
{
  DirectUI::DUIXmlParser *v2; // rcx

  *(_QWORD *)this = &CControlPanelNavModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelNavModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelNavModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelNavModuleInner::`vftable'{for `IFrameNotificationClient'};
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 44);
  if ( v2 )
  {
    DirectUI::DUIXmlParser::Destroy(v2);
    *((_QWORD *)this + 44) = 0LL;
  }
  SafeRelease<CAnimationCallback>((CAnimationCallback **)this + 45);
  SafeRelease<CAnimationCallback>((CAnimationCallback **)this + 46);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
