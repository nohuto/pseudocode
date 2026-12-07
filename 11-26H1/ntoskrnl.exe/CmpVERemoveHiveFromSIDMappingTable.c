/*
 * XREFs of CmpVERemoveHiveFromSIDMappingTable
 * Callers:
 *     CmpCompleteUnloadKey
 *     CmpDestroyHive
 *     CmShutdownSystem2
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memmove
 */

void __fastcall CmpVERemoveHiveFromSIDMappingTable(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int i; // esi
  __int64 v4; // rbx

  if ( (*(_DWORD *)(a1 + 4120) & 2) != 0 )
  {
    ExAcquireFastMutex(&CmpSIDMappingLock);
    v2 = 0;
    for ( i = 0; v2 < CmpSIDToHiveMappingCount; i = ++v2 )
    {
      if ( *((_QWORD *)CmpSIDToHiveMapping + 4 * v2 + 3) == a1 )
      {
        break;
      }
    }
    v4 = 32LL * v2;
    ExFreePoolWithTag(*(PVOID *)((char *)CmpSIDToHiveMapping + v4 + 8), 0);
    memmove(
      (char *)CmpSIDToHiveMapping + v4,
      (char *)CmpSIDToHiveMapping + 32 * v2 + 32,
      32LL * (--CmpSIDToHiveMappingCount - i));
    KeReleaseGuardedMutex(&CmpSIDMappingLock);
  }
}
