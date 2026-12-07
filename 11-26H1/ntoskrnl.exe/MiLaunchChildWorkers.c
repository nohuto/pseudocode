/*
 * XREFs of MiLaunchChildWorkers
 * Callers:
 *     MiUseThreads
 * Callees:
 *     ExQueueWorkItemToPartition
 *     KeQueryPriorityThread
 *     MiGetNextAffinityWalker
 *     PsReferencePartitionSafe
 */

__int64 __fastcall MiLaunchChildWorkers(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // r12
  int v4; // edi
  __int64 *v5; // r14
  KPRIORITY PriorityThread; // r13d
  __int64 *v7; // rbx
  unsigned int i; // r15d

  v1 = *(_DWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = (__int64 *)(a1 + 544);
  PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
  v7 = v5;
  for ( i = 0; i < v1; ++i )
  {
    if ( v3 && !PsReferencePartitionSafe(v3) )
    {
      if ( !i )
      {
        *(_DWORD *)(a1 + 32) = 0;
      }
      return 0LL;
    }
    if ( (int)MiGetNextAffinityWalker(a1 + 120, (__int64)(v7 + 5)) >= 0 )
    {
      if ( !*(_DWORD *)(a1 + 132) )
      {
        *((_DWORD *)v7 + 11) = -1;
        ++v4;
      }
    }
    else
    {
      *((_DWORD *)v7 + 11) = -2;
    }
    v7[3] = (__int64)v7;
    v7[2] = (__int64)MiThreadWorker;
    *v7 = 0LL;
    v7 += 17;
  }
  if ( v4 )
  {
    v1 -= v4;
    do
    {
      ExQueueWorkItemToPartition(v5, PriorityThread + 32, (unsigned __int16)KeNumberNodes);
      v5 += 17;
      --v4;
    }
    while ( v4 );
  }
  for ( ; v1; --v1 )
  {
    ExQueueWorkItemToPartition(v5, PriorityThread + 32, *(_DWORD *)(a1 + 80));
    v5 += 17;
  }
  return 1LL;
}
