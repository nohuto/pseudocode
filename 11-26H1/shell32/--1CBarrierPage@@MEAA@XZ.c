/*
 * XREFs of ??1CBarrierPage@@MEAA@XZ @ 0x1803C7664
 * Callers:
 *     ??_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z @ 0x1803C76D0 (--_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBarrierPage::~CBarrierPage(CBarrierPage *this)
{
  *((_QWORD *)this + 28) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CBarrierPage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 30) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
