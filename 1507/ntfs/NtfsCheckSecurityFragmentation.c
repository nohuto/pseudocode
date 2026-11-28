/*
 * XREFs of NtfsCheckSecurityFragmentation @ 0x1C0108750
 * Callers:
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetAttributeListSize @ 0x1C00DDD18 (NtfsGetAttributeListSize.c)
 *     NtfsPostSpecial @ 0x1C012CB58 (NtfsPostSpecial.c)
 */

char __fastcall NtfsCheckSecurityFragmentation(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rdx
  __int64 AttributeListSize; // rax
  unsigned __int16 v7; // r15

  v4 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    v5 = *(_QWORD *)(a2 + 104);
    if ( v5 )
    {
      AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v5 + 168));
      if ( AttributeListSize > 0 )
        v7 = AttributeListSize >= 0x40000 ? 100 : (100 * AttributeListSize + 0x20000) / 0x40000;
      else
        v7 = 0;
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7344));
      v4 = 1;
      if ( v7 >= *(_WORD *)(a2 + 7402) )
      {
        *(_WORD *)(a2 + 7400) = v7;
        *(_WORD *)(a2 + 7402) = v7 - v7 % 5 + 5;
        NtfsPostSpecial(a1, *(_QWORD *)(a1 + 64), (unsigned int)NtfsSdsCompactionWorker, 0, 20);
      }
    }
  }
  if ( v4 )
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7344));
  return 0;
}
