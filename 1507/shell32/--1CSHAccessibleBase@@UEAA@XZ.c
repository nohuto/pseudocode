/*
 * XREFs of ??1CSHAccessibleBase@@UEAA@XZ @ 0x18000AF58
 * Callers:
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x18000AF2C (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ??_ECSHAccessibleBase@@UEAAPEAXI@Z @ 0x180508430 (--_ECSHAccessibleBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSHAccessibleBase::~CSHAccessibleBase(CSHAccessibleBase *this)
{
  *(_QWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  SafeRelease<IUpdatableItemSet>((char *)this + 32);
}
