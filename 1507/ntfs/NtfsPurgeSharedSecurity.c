/*
 * XREFs of NtfsPurgeSharedSecurity @ 0x1C01980E4
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C0197860 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00142FC (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C0104980 (NtfsGetNextFcbTableEntry.c)
 *     NtOfsPurgeSecurityCache @ 0x1C01977A0 (NtOfsPurgeSecurityCache.c)
 */

void __fastcall NtfsPurgeSharedSecurity(__int64 a1, struct _FAST_MUTEX *a2)
{
  _QWORD *NextFcbTableEntry; // rax
  PVOID v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  NtOfsPurgeSecurityCache(a2, 0);
  KeAcquireGuardedMutex(a2 + 11);
  while ( 1 )
  {
    NextFcbTableEntry = NtfsGetNextFcbTableEntry((_RTL_AVL_TABLE *)a2, &v4);
    if ( !NextFcbTableEntry )
      break;
    if ( NextFcbTableEntry[24] )
      RemoveReferenceSharedSecurityUnsafe((_DWORD **)NextFcbTableEntry + 24);
  }
  KeReleaseGuardedMutex(a2 + 11);
}
