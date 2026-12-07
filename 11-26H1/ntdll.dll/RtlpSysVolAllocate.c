/*
 * XREFs of RtlpSysVolAllocate
 * Callers:
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 * Callees:
 *     RtlAllocateHeap_0
 */

PVOID __fastcall RtlpSysVolAllocate(SIZE_T Size)
{
  return RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
}
