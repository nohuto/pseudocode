/*
 * XREFs of ??1CBarrierPage@@MEAA@XZ @ 0x1803EB770
 * Callers:
 *     ??_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z @ 0x1803EB7D0 (--_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBarrierPage::~CBarrierPage(CBarrierPage *this)
{
  *(_QWORD *)this = &CBarrierPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 29) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  CElementWithSite::~CElementWithSite(this);
}
