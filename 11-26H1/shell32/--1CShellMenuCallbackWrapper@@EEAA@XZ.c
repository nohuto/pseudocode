/*
 * XREFs of ??1CShellMenuCallbackWrapper@@EEAA@XZ @ 0x18055D298
 * Callers:
 *     ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z @ 0x18055D370 (--_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellMenuCallbackWrapper::~CShellMenuCallbackWrapper(CShellMenuCallbackWrapper *this)
{
  *(_QWORD *)this = &CShellMenuCallbackWrapper::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CShellMenuCallbackWrapper::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
}
