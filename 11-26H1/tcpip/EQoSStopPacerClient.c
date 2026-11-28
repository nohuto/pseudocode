/*
 * XREFs of EQoSStopPacerClient @ 0x14025BD70
 * Callers:
 *     EQoSStopModules @ 0x14025B5A4 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x14028DC54 (EQoSStartModules.c)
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
