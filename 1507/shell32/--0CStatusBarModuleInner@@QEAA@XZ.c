/*
 * XREFs of ??0CStatusBarModuleInner@@QEAA@XZ @ 0x180023494
 * Callers:
 *     ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001BAF8 (--$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAP.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002CCBC (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800972F4 (--0CElementWithSite@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x180163E34 (IsComCtl32Present.c)
 */

CStatusBarModuleInner *__fastcall CStatusBarModuleInner::CStatusBarModuleInner(CStatusBarModuleInner *this)
{
  char v2; // al
  CStatusBarModuleInner *result; // rax

  CElementWithSite::CElementWithSite(this);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 60) = -2147024875;
  *((_DWORD *)this + 61) = 2;
  *((_DWORD *)this + 62) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 60) = CDUIResourceManager::InitThread(&g_resmgrStatusBarDUI, 2LL, v2 == 0 ? 2 : 0);
  *(_QWORD *)this = &CStatusBarModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CStatusBarModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CStatusBarModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CStatusBarModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CStatusBarModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = &CStatusBarModuleInner::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = -1;
  *((_QWORD *)this + 34) = 0LL;
  *((_DWORD *)this + 70) = -1;
  result = this;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  *((_QWORD *)this + 39) = 0LL;
  *((_WORD *)this + 160) = 0;
  *((_QWORD *)this + 41) = 0LL;
  return result;
}
