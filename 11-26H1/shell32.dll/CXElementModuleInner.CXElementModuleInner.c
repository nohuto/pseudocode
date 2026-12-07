/*
 * XREFs of ??0CXElementModuleInner@@QEAA@XZ
 * Callers:
 *     ??$FrameModule_CreateImpl@VCXElementModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
 */

CXElementModuleInner *__fastcall CXElementModuleInner::CXElementModuleInner(CXElementModuleInner *this)
{
  CXElementModuleInner *result; // rax

  CElementWithSite::CElementWithSite(this);
  *((_QWORD *)this + 33) = 0LL;
  *(_QWORD *)this = &CXElementModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CXElementModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CXElementModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CXElementModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CXElementModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 30) = &CXElementModuleInner::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 31) = &CXElementModuleInner::`vftable'{for `IInputObject'};
  result = this;
  *((_QWORD *)this + 34) = 0LL;
  return result;
}
