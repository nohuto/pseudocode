/*
 * XREFs of RtlpHpLfhThreadDataInitializeSet
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpReallocMove
 * Callees:
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpGetCurrentProcessorNumber
 */

unsigned __int64 __fastcall RtlpHpLfhThreadDataInitializeSet(__int64 a1)
{
  char CurrentProcessorNumber; // dl
  unsigned int v3; // eax
  unsigned int v4; // edx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h]

  CurrentProcessorNumber = RtlpHpGetCurrentProcessorNumber();
  v3 = *(unsigned __int8 *)(a1 + 64);
  v4 = CurrentProcessorNumber & 0x3F;
  if ( v4 >= v3 )
  {
    if ( v4 == v3 || (_BYTE)v3 == 1 )
    {
      v4 = 0;
    }
    else
    {
      v4 = *(unsigned __int8 *)(v4 - v3 - 1 + *(_QWORD *)(a1 + 56));
    }
  }
  v6 = (unsigned __int16)((((unsigned __int64)v4 << 8) + 1472) >> 6);
  WORD1(v6) = 3;
  RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), (void *)v6);
  return v6;
}
