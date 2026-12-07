/*
 * XREFs of MiCheckTrimUnusedPageFileRegions
 * Callers:
 *     MiPartitionPeriodicTick
 * Callees:
 *     ExQueueWorkItemToPartition
 *     KeQueryUnbiasedInterruptTimePrecise
 *     MiNumberWsSwapPagefiles
 *     PsReferencePartitionSafe
 */

char __fastcall MiCheckTrimUnusedPageFileRegions(__int64 *a1)
{
  ULONG64 v2; // rax
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v2) = MiNumberWsSwapPagefiles((__int64)a1);
  if ( (_DWORD)v2 )
  {
    if ( !a1[154] )
    {
      _InterlockedOr(v4, 0);
      v2 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      if ( v2 - a1[155] >= 0x861C46800LL )
      {
        if ( byte_140E2F041 )
        {
          v2 -= 33000000000LL;
          a1[155] = v2;
        }
        else
        {
          LOBYTE(v2) = PsReferencePartitionSafe(a1[32]);
          if ( (_BYTE)v2 )
          {
            a1[154] = (__int64)a1;
            a1[151] = 0LL;
            a1[153] = (__int64)MiTrimUnusedPageFileRegionsWorker;
            LOBYTE(v2) = ExQueueWorkItemToPartition(a1 + 151, 3, 0xFFFFFFFF);
          }
        }
      }
    }
  }
  return v2;
}
