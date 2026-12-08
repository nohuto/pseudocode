/*
 * XREFs of SmProcessDeleteNotification
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     KeSetEvent
 *     SmCompressionProcessHoldsPartitionReference
 *     SmpGetProcessPartition
 *     SmpKeyedStoreDeleteInitiate
 */

void __fastcall SmProcessDeleteNotification(__int64 a1)
{
  __int64 ProcessPartition; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9

  ProcessPartition = SmpGetProcessPartition(a1);
  if ( (*(_DWORD *)(v2 + 1532) & 0x40000000) != 0 )
  {
    if ( !SmCompressionProcessHoldsPartitionReference(v2) )
    {
      KeSetEvent((PRKEVENT)(v4 + 2288), 0, 0);
    }
  }
  else
  {
    SmpKeyedStoreDeleteInitiate(ProcessPartition + 2344, ProcessPartition, v3);
  }
}
