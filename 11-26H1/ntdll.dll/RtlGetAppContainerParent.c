/*
 * XREFs of RtlGetAppContainerParent
 * Callers:
 *     RtlDefaultNpAcl
 *     RtlpGetTokenNamedObjectPath
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlCompareMemory
 */

NTSTATUS RtlGetAppContainerParent(PSID AppContainerSid, PSID *AppContainerSidParent)
{
  char *Heap_0; // rax
  __int64 v6; // rcx

  *AppContainerSidParent = 0LL;
  if ( *((_BYTE *)AppContainerSid + 1) < 2u
    || *(_BYTE *)AppContainerSid != 1
    || RtlCompareMemory((char *)AppContainerSid + 2, &RtlpAppPackageAuthority, 6uLL) != 6
    || *((_DWORD *)AppContainerSid + 2) != 2
    || *((_BYTE *)AppContainerSid + 1) != 12 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, 0x28uLL);
  if ( !Heap_0 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *(_WORD *)Heap_0 = 2049;
  v6 = 0LL;
  *(_SID_IDENTIFIER_AUTHORITY *)(Heap_0 + 2) = RtlpAppPackageAuthority;
  do
  {
    *(_DWORD *)&Heap_0[4 * v6 + 8] = *((_DWORD *)AppContainerSid + v6 + 2);
    ++v6;
  }
  while ( v6 != 8 );
  *AppContainerSidParent = Heap_0;
  return 0;
}
