/*
 * XREFs of ??1CEnumChildIDListArray@@UEAA@XZ
 * Callers:
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CEnumIDListArrayBase@@MEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumChildIDListArray::~CEnumChildIDListArray(CEnumChildIDListArray *this)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase((CEnumChildIDListArray *)((char *)this + 32));
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
