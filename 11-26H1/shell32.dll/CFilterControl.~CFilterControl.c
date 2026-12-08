/*
 * XREFs of ??1CFilterControl@@EEAA@XZ
 * Callers:
 *     ??_GCFilterControl@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilterControl::~CFilterControl(CFilterControl *this)
{
  *(_QWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_QWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 8);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 12);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 13);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 17);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 7);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
}
