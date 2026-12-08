/*
 * XREFs of ??1CShellMenuCallbackWrapper@@EEAA@XZ
 * Callers:
 *     ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellMenuCallbackWrapper::~CShellMenuCallbackWrapper(CShellMenuCallbackWrapper *this)
{
  *(_QWORD *)this = &CShellMenuCallbackWrapper::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CShellMenuCallbackWrapper::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
}
