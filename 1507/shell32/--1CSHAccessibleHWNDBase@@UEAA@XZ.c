/*
 * XREFs of ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x18000AF2C
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18000A01C (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803698F4 (--1CRatingsControl@@EEAA@XZ.c)
 *     ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x1803699F0 (--_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(CSHAccessibleHWNDBase *this)
{
  *(_QWORD *)this = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  CSHAccessibleBase::~CSHAccessibleBase(this);
}
