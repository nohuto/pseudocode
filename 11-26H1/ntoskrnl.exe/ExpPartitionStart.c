/*
 * XREFs of ExpPartitionStart
 * Callers:
 *     ExpWorkerInitialization
 *     PspAllocatePartition
 * Callees:
 *     ExpWorkQueueManagerStart
 *     KeIsNodeInitialized
 *     KeQueryNodeActiveAffinity
 */

__int64 __fastcall ExpPartitionStart(__int64 a1)
{
  unsigned __int16 i; // bx
  USHORT *v3; // rcx
  USHORT v4; // cx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    if ( KeIsNodeInitialized(i) )
    {
      v3 = (USHORT *)KeNodeBlock[i];
    }
    else
    {
      v3 = 0LL;
    }
    v4 = *v3;
    Affinity = 0LL;
    KeQueryNodeActiveAffinity(v4, &Affinity, 0LL);
    if ( Affinity.Mask )
    {
      result = ExpWorkQueueManagerStart(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * i), v5, v6, v7);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
  }
  return 0LL;
}
