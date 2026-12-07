/*
 * XREFs of EQoSStopUnifiedProvider
 * Callers:
 *     EQoSStartModules
 *     EQoSStopModules
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_140231400);
  if ( result == STATUS_PENDING )
  {
    return NmrWaitForProviderDeregisterComplete(qword_140231400);
  }
  return result;
}
