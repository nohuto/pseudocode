/*
 * XREFs of NtfsPurgeSharedSecurity
 * Callers:
 *     NtfsGlobalSdUpdate
 * Callees:
 *     NtfsDereferenceSharedSecurity
 *     NtfsGetNextFcbTableEntry
 *     NtOfsPurgeSecurityCache
 */

__int64 __fastcall NtfsPurgeSharedSecurity(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v3; // rdi
  __int64 v4; // rbx
  unsigned __int64 NextFcbTableEntry; // rax
  _IO_STATUS_BLOCK v7; // [rsp+30h] [rbp+8h] BYREF

  v7.Pointer = 0LL;
  NtOfsPurgeSecurityCache(a2, 0);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 656), 0);
  while ( 1 )
  {
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, &v7);
    if ( !NextFcbTableEntry )
    {
      break;
    }
    v3 = (volatile signed __int32 **)(NextFcbTableEntry + 208);
    if ( *(_QWORD *)(NextFcbTableEntry + 208) )
    {
      v4 = NextFcbTableEntry + 216;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(NextFcbTableEntry + 216), 0);
      NtfsDereferenceSharedSecurity(v3);
      ExReleasePushLockEx(v4, 0LL);
    }
  }
  return ExReleasePushLockEx(a2 + 656, 0LL);
}
