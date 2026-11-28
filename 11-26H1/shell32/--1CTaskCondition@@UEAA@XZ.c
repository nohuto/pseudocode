/*
 * XREFs of ??1CTaskCondition@@UEAA@XZ @ 0x18022FF08
 * Callers:
 *     ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x1801D1D20 (--_ECTaskCondition@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CTaskCondition::~CTaskCondition(CTaskCondition *this)
{
  *(_QWORD *)this = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
  *((_QWORD *)this + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
}
