/*
 * XREFs of EQoSStopUnifiedProvider @ 0x14025BD30
 * Callers:
 *     EQoSStopModules @ 0x14025B5A4 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x14028DC54 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_140231400);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_140231400);
  return result;
}
