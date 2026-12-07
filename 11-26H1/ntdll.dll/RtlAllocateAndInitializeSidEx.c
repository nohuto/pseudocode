/*
 * XREFs of RtlAllocateAndInitializeSidEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlLengthRequiredSid
 */

NTSTATUS RtlAllocateAndInitializeSidEx(
        PSID_IDENTIFIER_AUTHORITY IdentifierAuthority,
        UCHAR SubAuthorityCount,
        PULONG SubAuthorities,
        PSID *Sid)
{
  ULONG v9; // eax
  char *Heap_0; // rax
  UCHAR v11; // r8
  __int64 v12; // rcx

  if ( SubAuthorityCount > 0xFu )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = RtlLengthRequiredSid(SubAuthorityCount);
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, v9);
  if ( !Heap_0 )
  {
    return STATUS_NO_MEMORY;
  }
  *Heap_0 = 1;
  v11 = 0;
  *(_DWORD *)(Heap_0 + 2) = *(_DWORD *)IdentifierAuthority->Value;
  *((_WORD *)Heap_0 + 3) = *(_WORD *)&IdentifierAuthority->Value[4];
  for ( Heap_0[1] = SubAuthorityCount; v11 < SubAuthorityCount; *(_DWORD *)&Heap_0[4 * v12 + 8] = SubAuthorities[v12] )
  {
    v12 = v11++;
  }
  *Sid = Heap_0;
  return 0;
}
