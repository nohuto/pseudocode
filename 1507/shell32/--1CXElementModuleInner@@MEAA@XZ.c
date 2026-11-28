/*
 * XREFs of ??1CXElementModuleInner@@MEAA@XZ @ 0x1803E0610
 * Callers:
 *     ??_GCXElementModuleInner@@MEAAPEAXI@Z @ 0x1801EF460 (--_GCXElementModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CXElementModuleInner::~CXElementModuleInner(CXElementModuleInner *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CXElementModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CXElementModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CXElementModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CXElementModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CXElementModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = &CXElementModuleInner::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 30) = &CXElementModuleInner::`vftable'{for `IInputObject'};
  v2 = *((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUnknown>((ElementWrapper **)this + 32);
  CElementWithSite::~CElementWithSite(this);
}
