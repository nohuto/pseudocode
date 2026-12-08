/*
 * XREFs of ??1CGrepConditionEvaluator@@UEAA@XZ
 * Callers:
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CConditionEvaluator@@UEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGrepConditionEvaluator::~CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CGrepConditionEvaluator::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 23);
  v2 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CConditionEvaluator::~CConditionEvaluator(this);
}
