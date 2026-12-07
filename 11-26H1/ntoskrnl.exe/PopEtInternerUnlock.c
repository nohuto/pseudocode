/*
 * XREFs of PopEtInternerUnlock
 * Callers:
 *     <none>
 * Callees:
 *     PopReleaseRwLock
 */

_QWORD *PopEtInternerUnlock()
{
  return PopReleaseRwLock((signed __int64 *)(PopEtGlobals + 40));
}
