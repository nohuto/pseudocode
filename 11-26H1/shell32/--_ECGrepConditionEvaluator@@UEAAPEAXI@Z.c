/*
 * XREFs of ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x18058B750
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18022D0BC (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 */

CGrepConditionEvaluator *__fastcall CGrepConditionEvaluator::`vector deleting destructor'(
        CGrepConditionEvaluator *this,
        char a2)
{
  CGrepConditionEvaluator::~CGrepConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
