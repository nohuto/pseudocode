/*
 * XREFs of _ProcessPriorityClassBoostWithTimeout::StartPriorityBoost_::_1_::dtor$3 @ 0x180163EC9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ProcessPriorityClassBoostWithTimeout::StartPriorityBoost_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<ProcessPriorityClassBoost,wistd::default_delete<ProcessPriorityClassBoost>>::~unique_ptr<ProcessPriorityClassBoost,wistd::default_delete<ProcessPriorityClassBoost>>(a2 + 32);
}
