/*
 * XREFs of EQoSStopPacerClient @ 0x1C01E9320
 * Callers:
 *     EQoSStopModules @ 0x1C01E8DBC (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0214048 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(NmrClientHandle);
  result = NmrWaitForClientDeregisterComplete(NmrClientHandle);
  NmrClientHandle = 0LL;
  return result;
}
