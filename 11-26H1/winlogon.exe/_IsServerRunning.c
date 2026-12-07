/*
 * XREFs of _IsServerRunning
 * Callers:
 *     WluiAbort
 * Callees:
 *     <none>
 */

_BOOL8 IsServerRunning()
{
  return Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258;
}
