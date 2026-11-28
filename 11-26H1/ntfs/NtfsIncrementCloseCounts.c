/*
 * XREFs of NtfsIncrementCloseCounts @ 0x14001FA60
 * Callers:
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsOpenSystemFile @ 0x1401B160C (NtfsOpenSystemFile.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsAddScbToFspClose @ 0x140202250 (NtfsAddScbToFspClose.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCloseCounts(__int64 a1, __int64 a2, char a3, char a4)
{
  volatile signed __int32 *v4; // r10
  __int64 result; // rax

  v4 = *(volatile signed __int32 **)(a2 + 192);
  if ( _InterlockedIncrement((volatile signed __int32 *)(a2 + 212)) >= 2 && (*(_DWORD *)(a2 + 200) & 0x10000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x10000000u);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 24LL));
  _InterlockedIncrement(v4 + 65);
  if ( a3 )
    _InterlockedIncrement(v4 + 67);
  if ( a4 )
    _InterlockedIncrement(v4 + 66);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 4) != 0 )
    _InterlockedIncrement(v4 + 70);
  result = *(unsigned int *)(a2 + 200);
  if ( (result & 0x200000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 200), 0xFFDFFFFF);
  return result;
}
