/*
 * XREFs of PciCrashdumpFunctions_Reference @ 0x1C00085C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PciCrashdumpFunctions_Reference()
{
  _InterlockedIncrement(&PciCrashdumpFunctionsReferenceCount);
}
