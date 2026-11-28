/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C0003018
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0002930 (WfpAlepEndpointCleanup.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0144BC4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C014D6F4 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAleFreeCredentialInformation @ 0x1C00037DC (WfpAleFreeCredentialInformation.c)
 */

__int64 __fastcall WfpAleReleaseCredentialInformation(volatile signed __int32 *ListEntry)
{
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  result = (unsigned int)_InterlockedExchangeAdd(ListEntry, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
    if ( !*ListEntry )
    {
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(ListEntry + 16), 0LL);
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(ListEntry + 22), 0LL);
      WfpAleFreeCredentialInformation((PSLIST_ENTRY)ListEntry);
    }
    return WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
  }
  return result;
}
