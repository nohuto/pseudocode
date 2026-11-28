/*
 * XREFs of NtfsPurgeSharedSecurity @ 0x1400E9D30
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1402A06E0 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x140177E70 (NtOfsPurgeSecurityCache.c)
 *     NtfsGetNextFcbTableEntry @ 0x140178650 (NtfsGetNextFcbTableEntry.c)
 */

__int64 __fastcall NtfsPurgeSharedSecurity(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v3; // rdi
  __int64 v4; // rbx
  __int64 NextFcbTableEntry; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  NtOfsPurgeSecurityCache(a2, 0LL);
  ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
  while ( 1 )
  {
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, &v7);
    if ( !NextFcbTableEntry )
      break;
    v3 = (volatile signed __int32 **)(NextFcbTableEntry + 208);
    if ( *(_QWORD *)(NextFcbTableEntry + 208) )
    {
      v4 = NextFcbTableEntry + 216;
      ExAcquirePushLockExclusiveEx(NextFcbTableEntry + 216, 0LL);
      NtfsDereferenceSharedSecurity(v3);
      ExReleasePushLockEx(v4, 0LL);
    }
  }
  return ExReleasePushLockEx(a2 + 656, 0LL);
}
