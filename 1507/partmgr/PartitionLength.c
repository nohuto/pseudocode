/*
 * XREFs of PartitionLength @ 0x1C0001FA4
 * Callers:
 *     PmGivePartition @ 0x1C00042AC (PmGivePartition.c)
 *     PmTakePartition @ 0x1C0009540 (PmTakePartition.c)
 *     PmStitchPartition @ 0x1C000A424 (PmStitchPartition.c)
 *     PartitionIoctlDsm @ 0x1C0013380 (PartitionIoctlDsm.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00137EC (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlBandmgmt @ 0x1C00154CC (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C00157E4 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0017618 (PartitionIoctlGetPartitionInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionLength(__int64 a1, char a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx

  result = 0LL;
  if ( a2 )
    v3 = (_QWORD *)(a1 + 256);
  else
    v3 = (_QWORD *)(a1 + 272);
  if ( (_QWORD *)*v3 != v3 )
    return *(_QWORD *)(v3[1] + 16LL) + *(_QWORD *)(v3[1] + 32LL);
  return result;
}
