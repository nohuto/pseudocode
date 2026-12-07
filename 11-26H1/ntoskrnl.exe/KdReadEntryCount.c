/*
 * XREFs of KdReadEntryCount
 * Callers:
 *     KdEnterDebugger
 * Callees:
 *     <none>
 */

__int64 KdReadEntryCount()
{
  return (unsigned int)KdDebuggerEnteredCount;
}
