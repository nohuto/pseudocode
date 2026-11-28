/*
 * XREFs of ??1CAccessibleWrapperBase@@UEAA@XZ @ 0x18053CFE4
 * Callers:
 *     ??1RunDlgEditAccessible@@UEAA@XZ @ 0x18030F100 (--1RunDlgEditAccessible@@UEAA@XZ.c)
 *     ??_ECAccessibleExWrapperBase@@UEAAPEAXI@Z @ 0x18030F5B0 (--_ECAccessibleExWrapperBase@@UEAAPEAXI@Z.c)
 *     ??_GCAccessibleWrapperBase@@UEAAPEAXI@Z @ 0x18053D050 (--_GCAccessibleWrapperBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
