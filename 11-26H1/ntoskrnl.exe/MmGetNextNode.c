/*
 * XREFs of MmGetNextNode
 * Callers:
 *     ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     ExpEnumerateNextActiveWorkSubQueue
 *     KeInitializeProcess
 *     MmAllocateMemoryRanges
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetNextNode(int a1, int *a2)
{
  int v2; // r9d
  int v3; // eax
  int v4; // r8d

  v2 = *a2;
  v3 = (unsigned __int16)KeNumberNodes;
  v4 = *a2 + 1;
  *a2 = v4;
  if ( v4 == v3 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return *(unsigned int *)(qword_140E2DA50 + 4LL * (unsigned int)(v2 + v3 * a1 + 1));
  }
}
