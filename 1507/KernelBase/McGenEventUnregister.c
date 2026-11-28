/*
 * XREFs of McGenEventUnregister @ 0x180070970
 * Callers:
 *     KernelBaseDllInitialize @ 0x18000B9C0 (KernelBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister()
{
  ULONG result; // eax

  if ( !Microsoft_Windows_Diagnosis_PCWHandle )
    return 0;
  result = EtwEventUnregister(Microsoft_Windows_Diagnosis_PCWHandle);
  Microsoft_Windows_Diagnosis_PCWHandle = 0LL;
  return result;
}
