/*
 * XREFs of PopResolveWatchdogParam
 * Callers:
 *     PopWatchdogWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall PopResolveWatchdogParam(__int64 a1, char a2)
{
  if ( a2 )
  {
    return *(_QWORD *)a1;
  }
  else
  {
    return a1;
  }
}
