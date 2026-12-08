/*
 * XREFs of ??1CAccessibleWrapperBase@@UEAA@XZ
 * Callers:
 *     ??1RunDlgEditAccessible@@UEAA@XZ
 *     ??_ECAccessibleExWrapperBase@@UEAAPEAXI@Z
 *     ??_GCAccessibleWrapperBase@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAccessibleWrapperBase::~CAccessibleWrapperBase(CAccessibleWrapperBase *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CAccessibleWrapperBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessibleWrapperBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CAccessibleWrapperBase::`vftable'{for `IEnumVARIANT'};
  v2 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
