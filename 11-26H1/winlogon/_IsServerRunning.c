/*
 * XREFs of _IsServerRunning @ 0x140035C90
 * Callers:
 *     WluiAbort @ 0x140035BEC (WluiAbort.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsServerRunning()
{
  return Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258;
}
