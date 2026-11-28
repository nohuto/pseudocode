/*
 * XREFs of ??1CXElementModuleInner@@MEAA@XZ @ 0x1803AB36C
 * Callers:
 *     ??_GCXElementModuleInner@@MEAAPEAXI@Z @ 0x1802BF790 (--_GCXElementModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CXElementModuleInner::~CXElementModuleInner(CXElementModuleInner *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CXElementModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CXElementModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CXElementModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CXElementModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CXElementModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 30) = &CXElementModuleInner::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 31) = &CXElementModuleInner::`vftable'{for `IInputObject'};
  v2 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 33);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
