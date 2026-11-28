/*
 * XREFs of ??1CEnumChildIDListArray@@UEAA@XZ @ 0x180331FC0
 * Callers:
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x180333380 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x180332000 (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumChildIDListArray::~CEnumChildIDListArray(CEnumChildIDListArray *this)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase((CEnumChildIDListArray *)((char *)this + 32));
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
