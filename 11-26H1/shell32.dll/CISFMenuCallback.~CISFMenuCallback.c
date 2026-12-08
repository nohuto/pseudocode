/*
 * XREFs of ??1CISFMenuCallback@@EEAA@XZ
 * Callers:
 *     ??_GCISFMenuCallback@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CISFMenuCallback::~CISFMenuCallback(CISFMenuCallback *this)
{
  *(_QWORD *)this = &CISFMenuCallback::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CISFMenuCallback::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 6));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
}
