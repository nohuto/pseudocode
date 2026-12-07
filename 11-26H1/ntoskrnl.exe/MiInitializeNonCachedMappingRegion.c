/*
 * XREFs of MiInitializeNonCachedMappingRegion
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExAllocatePoolMm
 *     MiInitializeDynamicRegion
 *     MiInitializePteInfo
 */

_BOOL8 MiInitializeNonCachedMappingRegion()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rdi
  PVOID PoolMm; // rax

  v0 = qword_140E37FE8;
  v1 = qword_140E37FE0;
  return (unsigned int)MiInitializeDynamicRegion(6, qword_140E37FE0, qword_140E37FE8)
      && (PoolMm = ExAllocatePoolMm(
                     64LL,
                     216LL * (unsigned int)(unsigned __int16)KeNumberNodes,
                     1883466061LL,
                     KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000)) != 0LL
      && (unsigned int)MiInitializePteInfo((__int64)&unk_140E34E00, 6, 0LL, 5, v1, v0, 1u, (__int64)PoolMm) != 0;
}
