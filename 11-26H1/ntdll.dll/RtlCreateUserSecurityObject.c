/*
 * XREFs of RtlCreateUserSecurityObject
 * Callers:
 *     <none>
 * Callees:
 *     RtlCreateAndSetSD
 *     RtlFreeHeap_0
 *     RtlpNewSecurityObject
 */

NTSTATUS RtlCreateUserSecurityObject(
        PRTL_ACE_DATA AceData,
        ULONG AceCount,
        PSID OwnerSid,
        PSID GroupSid,
        BOOLEAN IsDirectoryObject,
        PGENERIC_MAPPING GenericMapping,
        PSECURITY_DESCRIPTOR *NewSecurityDescriptor)
{
  void *ProcessHeap; // rdi
  NTSTATUS result; // eax
  NTSTATUS v9; // ebx
  PVOID BaseAddress; // [rsp+60h] [rbp-18h] BYREF

  BaseAddress = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  result = RtlCreateAndSetSD(AceData, AceCount, OwnerSid, GroupSid, &BaseAddress);
  if ( result >= 0 )
  {
    v9 = RtlpNewSecurityObject(
           0LL,
           (__int128 *)BaseAddress,
           (__int64 *)NewSecurityDescriptor,
           0LL,
           0,
           IsDirectoryObject,
           0,
           (HANDLE)0xFFFFFFFFFFFFFFFCLL,
           GenericMapping);
    RtlFreeHeap_0(ProcessHeap, 0, BaseAddress);
    return v9;
  }
  return result;
}
