/*
 * XREFs of KeQueryNodeActiveAffinity
 * Callers:
 *     EtwpProcessorRundown
 *     ExAllocateCacheAwarePushLock
 *     ExpNodeCreateSystemThread
 *     ExpPartitionStart
 *     ExpQueryNumaProcessorMap
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpWorkQueueManagerInitialize
 *     KiComputeNumaCosts
 *     MiComputeMemoryNodeProcessorAssignments
 *     PnpSetDeviceAffinityThread
 * Callees:
 *     KeQueryNodeGroupAffinity
 */

void __stdcall KeQueryNodeActiveAffinity(USHORT NodeNumber, PGROUP_AFFINITY Affinity, PUSHORT Count)
{
  __int64 v4; // rcx
  unsigned __int64 NodeGroupAffinity; // rax
  _WORD *v6; // r9
  _GROUP_AFFINITY v7; // [rsp+20h] [rbp-18h]

  if ( Affinity )
  {
    *Affinity = 0LL;
  }
  if ( Count )
  {
    *Count = 0;
  }
  if ( NodeNumber < (unsigned __int16)KeNumberNodes )
  {
    _mm_lfence();
    v4 = KeNodeBlock[NodeNumber];
    if ( v4 )
    {
      *(_QWORD *)&v7.Group = *(unsigned __int8 *)(v4 + 12);
      NodeGroupAffinity = KeQueryNodeGroupAffinity(v4, *(unsigned __int8 *)(v4 + 12));
      v7.Mask = NodeGroupAffinity;
      if ( Affinity )
      {
        *Affinity = v7;
      }
      if ( v6 )
      {
        *v6 = __popcnt(NodeGroupAffinity);
      }
    }
  }
}
