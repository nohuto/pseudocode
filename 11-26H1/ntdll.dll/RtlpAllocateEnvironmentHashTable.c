/*
 * XREFs of RtlpAllocateEnvironmentHashTable
 * Callers:
 *     RtlpInsertEnvironmentHashTableEntry
 *     RtlpSetupEnvironmentHashTable
 * Callees:
 *     RtlAllocateHeap_0
 */

PVOID __fastcall RtlpAllocateEnvironmentHashTable(SIZE_T Size)
{
  if ( NtCurrentPeb()->ProcessHeap )
  {
    return RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, Size);
  }
  else
  {
    return 0LL;
  }
}
