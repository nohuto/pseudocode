/*
 * XREFs of ??1CFilterControl@@EEAA@XZ @ 0x18045C9F4
 * Callers:
 *     ??_GCFilterControl@@EEAAPEAXI@Z @ 0x18045CA90 (--_GCFilterControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilterControl::~CFilterControl(CFilterControl *this)
{
  *(_QWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_QWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
