/*
 * XREFs of NtfsCheckSecurityFragmentation @ 0x14028BD00
 * Callers:
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetAttributeListSize @ 0x1401D1900 (NtfsGetAttributeListSize.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 */

char __fastcall NtfsCheckSecurityFragmentation(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rdx
  __int64 AttributeListSize; // rax
  unsigned __int16 v7; // r14

  v4 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    v5 = *(_QWORD *)(a2 + 104);
    if ( v5 )
    {
      AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v5 + 184));
      if ( AttributeListSize > 0 )
        v7 = AttributeListSize < 0x40000 ? (100 * AttributeListSize + 0x20000) / 0x40000 : 100;
      else
        v7 = 0;
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7328));
      v4 = 1;
      if ( v7 >= *(_WORD *)(a2 + 7386) )
      {
        *(_WORD *)(a2 + 7384) = v7;
        *(_WORD *)(a2 + 7386) = 5 * (v7 / 5u + 1);
        NtfsPostSpecial(a1, *(_QWORD *)(a1 + 104), NtfsSdsCompactionWorker, 0LL, 20);
      }
    }
  }
  if ( v4 )
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7328));
  return 0;
}
