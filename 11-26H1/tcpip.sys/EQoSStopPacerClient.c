/*
 * XREFs of EQoSStopPacerClient
 * Callers:
 *     EQoSStartModules
 *     EQoSStopModules
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(qword_140233008);
  result = NmrWaitForClientDeregisterComplete(qword_140233008);
  qword_140233008 = 0LL;
  return result;
}
