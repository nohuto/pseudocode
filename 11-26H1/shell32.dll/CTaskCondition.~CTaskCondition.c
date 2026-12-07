/*
 * XREFs of ??1CTaskCondition@@UEAA@XZ
 * Callers:
 *     ??_ECTaskCondition@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CTaskCondition::~CTaskCondition(CTaskCondition *this)
{
  *(_QWORD *)this = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
  *((_QWORD *)this + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
}
