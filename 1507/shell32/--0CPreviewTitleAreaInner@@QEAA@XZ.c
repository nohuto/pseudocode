/*
 * XREFs of ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x18002038C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001B648 (--$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAP.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800972F4 (--0CElementWithSite@@QEAA@XZ.c)
 */

CPreviewTitleAreaInner *__fastcall CPreviewTitleAreaInner::CPreviewTitleAreaInner(CPreviewTitleAreaInner *this)
{
  CElementWithSite::CElementWithSite(this);
  *((_DWORD *)this + 72) = -1;
  *(_QWORD *)this = &CPreviewTitleAreaInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CPreviewTitleAreaInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CPreviewTitleAreaInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  return this;
}
