/*
 * XREFs of ??0COfflineMachinePage@@QEAA@XZ @ 0x1803EB67C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803EB484 (--$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPE.c)
 * Callees:
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803EB59C (--0CBarrierPage@@QEAA@XZ.c)
 */

COfflineMachinePage *__fastcall COfflineMachinePage::COfflineMachinePage(COfflineMachinePage *this)
{
  CBarrierPage::CBarrierPage(this);
  *((_QWORD *)this + 34) = 0LL;
  *(_QWORD *)this = &COfflineMachinePage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &COfflineMachinePage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &COfflineMachinePage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 29) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 33) = &COfflineMachinePage::`vftable';
  return this;
}
