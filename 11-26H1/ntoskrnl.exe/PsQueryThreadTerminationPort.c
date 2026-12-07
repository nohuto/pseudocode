/*
 * XREFs of PsQueryThreadTerminationPort
 * Callers:
 *     sub_140729000
 * Callees:
 *     <none>
 */

void **PsQueryThreadTerminationPort()
{
  return &KeGetCurrentPrcb()->CurrentThread[1].InitialStack;
}
