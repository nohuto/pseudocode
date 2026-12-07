/*
 * XREFs of ??0CTaskConditionBase@@QEAA@XZ
 * Callers:
 *     CTaskCondition_CreateInstance
 *     CTaskConditionCombiner_CreateInstance
 * Callees:
 *     <none>
 */

CTaskConditionBase *__fastcall CTaskConditionBase::CTaskConditionBase(CTaskConditionBase *this)
{
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  return this;
}
