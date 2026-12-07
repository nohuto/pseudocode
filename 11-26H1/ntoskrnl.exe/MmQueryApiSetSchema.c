/*
 * XREFs of MmQueryApiSetSchema
 * Callers:
 *     KiMarkBugCheckRegions
 *     NtQueryInformationJobObject
 *     PsQueryCurrentApiSetSchema
 *     sub_140C95040
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall MmQueryApiSetSchema(_KDPC ***a1, unsigned __int16 **a2)
{
  unsigned __int16 *result; // rax

  *a1 = &stru_140E2D510.Timer.Dpc;
  result = &stru_140E2D510.Timer.Processor;
  *a2 = &stru_140E2D510.Timer.Processor;
  return result;
}
