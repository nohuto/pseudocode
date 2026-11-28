/*
 * XREFs of ??1CStatusBarModuleInner@@UEAA@XZ @ 0x180023370
 * Callers:
 *     ??_ECStatusBarModuleInner@@UEAAPEAXI@Z @ 0x180023460 (--_ECStatusBarModuleInner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180021E70 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002CD8C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18002D1C4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CStatusBarModuleInner::~CStatusBarModuleInner(CStatusBarModuleInner *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CStatusBarModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CStatusBarModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CStatusBarModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CStatusBarModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CStatusBarModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = &CStatusBarModuleInner::`vftable'{for `IServiceProvider'};
  CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
  if ( *((_QWORD *)this + 41) )
    DeleteHandle();
  v2 = *((_QWORD *)this + 37);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*((_QWORD *)this + 37));
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((char *)this + 288);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((char *)this + 272);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((char *)this + 256);
  if ( *((int *)this + 60) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrStatusBarDUI);
    *((_DWORD *)this + 60) = -2147024875;
  }
  CElementWithSite::~CElementWithSite(this);
}
