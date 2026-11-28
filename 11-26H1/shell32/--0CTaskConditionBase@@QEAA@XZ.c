/*
 * XREFs of ??0CTaskConditionBase@@QEAA@XZ @ 0x180238098
 * Callers:
 *     CTaskCondition_CreateInstance @ 0x1801BF640 (CTaskCondition_CreateInstance.c)
 *     CTaskConditionCombiner_CreateInstance @ 0x18040A490 (CTaskConditionCombiner_CreateInstance.c)
 * Callees:
 *     <none>
 */

CTaskConditionBase *__fastcall CTaskConditionBase::CTaskConditionBase(CTaskConditionBase *this)
{
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  return this;
}
