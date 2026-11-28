/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C01E92F4
 * Callers:
 *     EQoSStopModules @ 0x1C01E8DBC (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0214048 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C01C78E0);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C01C78E0);
  return result;
}
