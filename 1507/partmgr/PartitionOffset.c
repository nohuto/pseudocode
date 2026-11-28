/*
 * XREFs of PartitionOffset @ 0x1C0004284
 * Callers:
 *     PmPartitionRedirect @ 0x1C0008A28 (PmPartitionRedirect.c)
 *     PmGrowPartition @ 0x1C000A0C4 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000A424 (PmStitchPartition.c)
 *     PartitionIoctlQueryProperty @ 0x1C0013750 (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlBandmgmt @ 0x1C00154CC (PartitionIoctlBandmgmt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionOffset(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = 0LL;
  v3 = a1 + 256;
  if ( !a2 )
    v3 = a1 + 272;
  if ( *(_QWORD *)v3 != v3 )
    return *(_QWORD *)(*(_QWORD *)v3 + 24LL);
  return v2;
}
