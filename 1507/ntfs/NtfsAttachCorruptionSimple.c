/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x1C0168EF8
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C00031CC (NtfsSendUnusedClustersHint.c)
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsAllocateMftRecord @ 0x1C00AE62C (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B395C (NtfsUpdateFileNameInParent.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B816C (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C00B8524 (NtfsAddCachedRun.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     NtfsReadFileRecord @ 0x1C00C5220 (NtfsReadFileRecord.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C00DBA30 (NtfsRestartChangeAttributeSize.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsInitializeQuotaFile @ 0x1C0106D3C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0106DC8 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0106E5C (NtfsInitializeReparseFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     InitializeRestartState @ 0x1C011F094 (InitializeRestartState.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0161860 (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C016AB44 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     AnalysisPass @ 0x1C0195CB8 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C0196580 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C0196D10 (ReadRestartTable.c)
 *     RedoPass @ 0x1C0196F34 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C016AFB8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C016C888 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1C017023C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0170A5C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, unsigned int a2, unsigned __int16 a3, int a4, int a5)
{
  unsigned __int16 v5; // di
  __int64 v8; // rcx
  char v9; // dl
  unsigned int v11; // r15d
  int v12; // r9d
  unsigned int v13; // esi
  char v14; // [rsp+30h] [rbp-58h]
  __int64 v17; // [rsp+C0h] [rbp+38h]

  v5 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v17 = v8;
  v9 = 0;
  v14 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a3 & 2) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v5 = a3 | 0x800;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v5 = a3 | 0x900;
  }
  if ( (*(_DWORD *)(a1 + 336) & 1) != 0 )
  {
    v11 = -1073741823;
    goto LABEL_13;
  }
  v11 = NtfsBuildCorruptionSimple(a1 + 328, a2, v5);
  if ( (v11 & 0x80000000) != 0 )
    goto LABEL_12;
  v9 = 1;
  v14 = 1;
  if ( (v5 & 2) != 0 || a2 <= 2 )
  {
    NtfsBuildCorruptionCtx_CallStack(a1 + 328, a4, a5 + 1, v12);
    NtfsTestCorruptionLru(v17, a1 + 328);
LABEL_12:
    v9 = v14;
  }
LABEL_13:
  if ( (v11 & 0x80000000) == 0 )
    return v11;
  if ( v9 )
    NtfsUninitializeCorruptionReference(a1 + 328);
  if ( a2 <= 2 )
  {
    v13 = a2 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        return v11;
      if ( (v5 & 0x100) == 0 )
      {
LABEL_26:
        *(_DWORD *)(a1 + 12) |= 0x2000u;
        return v11;
      }
    }
    goto LABEL_27;
  }
  if ( (v5 & 2) == 0 )
    return v11;
  if ( (v5 & 0x100) != 0 || (v5 & 0x800) != 0 && (*(_DWORD *)(v17 + 6920) & 0x400) != 0 )
  {
LABEL_27:
    *(_DWORD *)(a1 + 12) |= 0x1000u;
    return v11;
  }
  if ( (v5 & 0x1000) == 0 )
    goto LABEL_26;
  return v11;
}
