/*
 * XREFs of ??1CExecuteCommandBase@@MEAA@XZ
 * Callers:
 *     ??1CDiscImageMountVerb@@UEAA@XZ
 *     ??1COpenControlPanel@@EEAA@XZ
 *     ??1CPlayExecute@@UEAA@XZ
 *     ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z
 *     ??_GCScfFileExecute@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     Str_SetPtrW
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExecuteCommandBase::~CExecuteCommandBase(CExecuteCommandBase *this)
{
  *(_QWORD *)this = &CHelpExecute::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  Str_SetPtrW((LPWSTR *)this + 9, 0LL);
  Str_SetPtrW((LPWSTR *)this + 10, 0LL);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 13);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 11);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 12);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
