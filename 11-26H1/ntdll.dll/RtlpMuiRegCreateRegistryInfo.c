/*
 * XREFs of RtlpMuiRegCreateRegistryInfo
 * Callers:
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 * Callees:
 *     RtlAllocateHeap_0
 */

_DWORD *RtlpMuiRegCreateRegistryInfo()
{
  _DWORD *result; // rax

  result = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xA8uLL);
  if ( result )
  {
    *result |= 0x400u;
  }
  return result;
}
