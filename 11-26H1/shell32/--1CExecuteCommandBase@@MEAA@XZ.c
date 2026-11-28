/*
 * XREFs of ??1CExecuteCommandBase@@MEAA@XZ @ 0x1802BDE90
 * Callers:
 *     ??_GCScfFileExecute@@UEAAPEAXI@Z @ 0x1802BDF30 (--_GCScfFileExecute@@UEAAPEAXI@Z.c)
 *     ??1CPlayExecute@@UEAA@XZ @ 0x1802FDFA8 (--1CPlayExecute@@UEAA@XZ.c)
 *     ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z @ 0x1802FE330 (--_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z.c)
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x180370E84 (--1COpenControlPanel@@EEAA@XZ.c)
 *     ??1CDiscImageMountVerb@@UEAA@XZ @ 0x180475798 (--1CDiscImageMountVerb@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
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
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
