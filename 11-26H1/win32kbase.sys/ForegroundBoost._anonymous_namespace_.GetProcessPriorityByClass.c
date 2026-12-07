/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass
 * Callers:
 *     ?SyncBoostAllProcesses@ForegroundBoost@@YAXXZ
 *     ?UpdateProcessPriorityForSpinning@ForegroundBoost@@YAXPEAUtagTHREADINFO@@@Z
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 *     ForegroundBoost::_anonymous_namespace_::IsProcessForegroundBoostedNoSpin
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::HasBoostSource
 */

__int64 __fastcall ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  LOBYTE(a2) = 1;
  if ( ForegroundBoost::_anonymous_namespace_::HasBoostSource(a1, a2, a3) )
  {
    return (unsigned int)((*(_DWORD *)(a1 + 12) & 0x800) != 0) + 1;
  }
  else
  {
    return 0LL;
  }
}
