/*
 * XREFs of NtfsInitializeCorruptionRecordHeader @ 0x1400B8640
 * Callers:
 *     NtfsBuildCorruptionSimple @ 0x1400B9E4C (NtfsBuildCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1400C8BB4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C8DCC (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1400C8FD0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14026E128 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14026E32C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14027C908 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruption_Connect @ 0x14028DACC (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsInitializeCorruptionRecordHeader(__int64 *a1, __int16 a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int128 v4; // [rsp+0h] [rbp-18h]

  v2 = *a1;
  *(_WORD *)v2 = 1;
  *(_WORD *)(v2 + 2) = a2;
  *(_DWORD *)(v2 + 4) = 32;
  LODWORD(v4) = OSVersionInfo.dwBuildNumber;
  WORD2(v4) = (LOWORD(OSVersionInfo.dwMajorVersion) << 8) | LOBYTE(OSVersionInfo.dwMinorVersion);
  WORD3(v4) = _InterlockedIncrement16(&GuidCounter);
  *((_QWORD *)&v4 + 1) = MEMORY[0xFFFFF78000000014];
  result = 0LL;
  *(_DWORD *)(v2 + 24) = 0;
  *(_DWORD *)(v2 + 28) = 8;
  *(_OWORD *)(v2 + 8) = v4;
  return result;
}
