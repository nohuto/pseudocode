/*
 * XREFs of ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x1803A64D4
 * Callers:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803A62B8 (--$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x1803A2E30 (--0CControlPanelPage@@QEAA@XZ.c)
 */

CControlPanelNavModuleInner *__fastcall CControlPanelNavModuleInner::CControlPanelNavModuleInner(
        CControlPanelNavModuleInner *this)
{
  unsigned __int16 *v2; // rcx

  CControlPanelPage::CControlPanelPage(this);
  *((_DWORD *)this + 70) = -1;
  *((_QWORD *)this + 32) = 0LL;
  *(_QWORD *)this = &CControlPanelNavModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelNavModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelNavModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelNavModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 33) = 0LL;
  *((_DWORD *)this + 68) = 0;
  *((_BYTE *)this + 277) = 0;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_BYTE *)this + 276) = IsBiDiLocalizedSystemEx(v2);
  return this;
}
