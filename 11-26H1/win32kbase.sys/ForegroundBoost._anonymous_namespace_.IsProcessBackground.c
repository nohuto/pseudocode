/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 * Callers:
 *     ?OnProcessDestroyed@ForegroundBoost@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?UpdateProcessPriorityForSpinning@ForegroundBoost@@YAXPEAUtagTHREADINFO@@@Z
 *     ForegroundBoost::_anonymous_namespace_::AddProcessBoostSource
 *     ForegroundBoost::_anonymous_namespace_::RemoveProcessBoostSource
 *     ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass
 */

bool __fastcall ForegroundBoost::_anonymous_namespace_::IsProcessBackground(__int64 a1, __int64 a2, __int64 a3)
{
  return (unsigned int)ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(a1, a2, a3) == 0;
}
