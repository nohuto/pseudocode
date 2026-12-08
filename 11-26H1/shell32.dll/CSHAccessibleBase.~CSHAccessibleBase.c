/*
 * XREFs of ??1CSHAccessibleBase@@UEAA@XZ
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     ??1CRatingsControl@@EEAA@XZ
 *     ??_ECSHAccessibleBase@@UEAAPEAXI@Z
 *     ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CSHAccessibleBase::~CSHAccessibleBase(CSHAccessibleBase *this)
{
  *(_QWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
}
