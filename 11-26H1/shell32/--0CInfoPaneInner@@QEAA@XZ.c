/*
 * XREFs of ??0CInfoPaneInner@@QEAA@XZ @ 0x1803A8980
 * Callers:
 *     ??$FrameModule_CreateImpl@VCInfoPaneInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180114A80 (--$FrameModule_CreateImpl@VCInfoPaneInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18011326C (--0CElementWithSite@@QEAA@XZ.c)
 */

CInfoPaneInner *__fastcall CInfoPaneInner::CInfoPaneInner(CInfoPaneInner *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CInfoPaneInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CInfoPaneInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CInfoPaneInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CInfoPaneInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CInfoPaneInner::`vftable'{for `IFrameShellViewClient'};
  return this;
}
