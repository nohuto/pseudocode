/*
 * XREFs of _MuiRegAllocArray_0
 * Callers:
 *     RtlpCleanupRegistryKeys
 * Callees:
 *     RtlAllocateHeap_0
 */

PVOID __fastcall MuiRegAllocArray_0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax

  v2 = 0LL;
  v3 = 8LL * a2;
  if ( v3 <= 0xFFFFFFFF && (_DWORD)v3 )
  {
    return RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v3);
  }
  return (PVOID)v2;
}
