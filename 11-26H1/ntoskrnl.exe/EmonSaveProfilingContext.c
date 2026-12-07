/*
 * XREFs of EmonSaveProfilingContext
 * Callers:
 *     <none>
 * Callees:
 *     EmonSaveProfilingContextInternal
 */

__int64 EmonSaveProfilingContext()
{
  unsigned int Number; // ebx

  Number = KeGetPcr()->Prcb.Number;
  EmonSaveProfilingContextInternal(0, Number);
  return EmonSaveProfilingContextInternal(1, Number);
}
