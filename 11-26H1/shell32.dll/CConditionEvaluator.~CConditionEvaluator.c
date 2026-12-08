/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ
 * Callers:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CConditionEvaluator::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
  v2 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 5);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>((HDPA *)this + 11);
  CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>((HDPA *)this + 10);
}
