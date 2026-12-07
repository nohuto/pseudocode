/*
 * XREFs of RtlpMuiRegFreeStringPool
 * Callers:
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegResizeStringPool
 * Callees:
 *     RtlFreeHeap_0
 */

LOGICAL __fastcall RtlpMuiRegFreeStringPool(PVOID BaseAddress)
{
  LOGICAL result; // eax

  if ( BaseAddress )
  {
    return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  return result;
}
