/*
 * XREFs of MiAdjustCachedStacks
 * Callers:
 *     MiDefragmentSlabWorker
 *     MiDeletePartitionResources
 *     MiFindContiguousPagesInOptimizedCandidates
 *     MiFindContiguousPagesNode
 *     MiPartitionPeriodicTick
 *     MiScrubNode
 *     MiWorkingSetManager
 *     MmRelocatePfnList
 * Callees:
 *     KeGetPrcb
 *     MiAdjustCachedStackList
 *     MiDeleteCachedKernelShadowStack
 *     MiDeleteCachedKernelStack
 *     MiPruneCachedStackList
 */

char __fastcall MiAdjustCachedStacks(_SLIST_HEADER *a1, char a2)
{
  char result; // al
  unsigned int v5; // r14d
  unsigned int i; // edi
  __int64 Prcb; // rax
  __int64 v8; // rbx
  unsigned int v9; // ebx
  int v10; // r14d
  int v11; // ebp
  unsigned int v12; // edi
  unsigned __int64 v13; // r15
  _SLIST_HEADER *v14; // rdx
  __int64 v15; // rdx
  int v16; // r9d
  unsigned __int64 v17; // rdx

  result = a2 & 3;
  if ( (a2 & 3) != 1 || (byte_140E2DA49 & 1) == 0 )
  {
    if ( a1 == (_SLIST_HEADER *)&MiSystemPartition )
    {
      v5 = KeNumberProcessors_0;
      for ( i = 0; i < v5; ++i )
      {
        Prcb = KeGetPrcb(i);
        v8 = Prcb;
        if ( *(_QWORD *)(Prcb + 34736) )
        {
          v15 = _InterlockedExchange64((volatile __int64 *)(Prcb + 34736), 0LL);
          if ( v15 )
          {
            MiDeleteCachedKernelStack((int)a1, v15);
          }
        }
        if ( *(_QWORD *)(v8 + 34744) )
        {
          v17 = _InterlockedExchange64((volatile __int64 *)(v8 + 34744), 0LL);
          if ( v17 )
          {
            MiDeleteCachedKernelShadowStack((int)a1, v17);
          }
        }
      }
    }
    result = KeNumberNodes;
    if ( KeNumberNodes )
    {
      v9 = 0;
      v10 = a2 & 2;
      v11 = a2 & 1;
      while ( 1 )
      {
        v12 = 0;
        v13 = 56320LL * v9 + a1[1].Alignment + 14240;
        while ( 1 )
        {
          v14 = (_SLIST_HEADER *)(v13 + ((unsigned __int64)v12 << 6));
          if ( v11 )
          {
            break;
          }
          MiAdjustCachedStackList(a1, (__int64)v14, v12, v9);
LABEL_12:
          if ( (int)++v12 >= 8 )
          {
            goto LABEL_13;
          }
        }
        if ( v12 < 3 )
        {
          break;
        }
        if ( v10 )
        {
          v16 = 1;
LABEL_25:
          MiPruneCachedStackList(a1, v14, 0, v16);
          goto LABEL_12;
        }
LABEL_13:
        result = KeNumberNodes;
        if ( ++v9 >= (unsigned __int16)KeNumberNodes )
        {
          return result;
        }
      }
      v16 = 0;
      goto LABEL_25;
    }
  }
  return result;
}
