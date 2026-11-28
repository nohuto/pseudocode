/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x1401546E0
 * Callers:
 *     NtfsIsTransactionCommitted @ 0x1400E90B8 (NtfsIsTransactionCommitted.c)
 *     ReadRestartTable @ 0x1400E9240 (ReadRestartTable.c)
 *     DeleteSimple @ 0x14012CE60 (DeleteSimple.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x14013C9D0 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddCachedRun @ 0x14013DB00 (NtfsAddCachedRun.c)
 *     NtfsAllocateBitmapRun @ 0x140146AE0 (NtfsAllocateBitmapRun.c)
 *     NtfsReadFileRecord @ 0x14014E9B0 (NtfsReadFileRecord.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsAllocateMftRecord @ 0x140156E20 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparseFile @ 0x140175A34 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeObjectIdFile @ 0x140175BDC (NtfsInitializeObjectIdFile.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsAddCachedRunMult @ 0x1401C74C0 (NtfsAddCachedRunMult.c)
 *     OpenAttributesForRestart @ 0x1401CED6C (OpenAttributesForRestart.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 *     NtfsSendUnusedClustersHint @ 0x14020E540 (NtfsSendUnusedClustersHint.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x140224C2C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsInitializeQuotaFile @ 0x1402914C0 (NtfsInitializeQuotaFile.c)
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x14029F664 (PageUpdateAnalysis.c)
 *     PinAttributeForRestart @ 0x14029FAFC (PinAttributeForRestart.c)
 *     RedoPass @ 0x14029FD08 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionSimple @ 0x1400B9E4C (NtfsBuildCorruptionSimple.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, unsigned int a2, __int16 a3, int a4, int a5)
{
  __int16 v5; // bx
  __int64 v8; // r13
  unsigned int v9; // r14d
  int v10; // r9d
  char v11; // al
  unsigned int v12; // esi
  unsigned __int64 v13; // rax
  char v15; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+C0h] [rbp+38h]

  v5 = a3;
  v18 = *(_QWORD *)(a1 + 104);
  v15 = 0;
  v8 = a1 + 368;
  if ( (*(_DWORD *)(v18 + 4) & 0x10000000) == 0 )
  {
    v5 = a3 | 0x800;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v5 = a3 | 0x900;
  }
  if ( (*(_DWORD *)(a1 + 376) & 1) != 0 )
  {
    v9 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421777u);
    goto LABEL_12;
  }
  v9 = NtfsBuildCorruptionSimple((__int64 *)(a1 + 368), a2, v5);
  if ( (v9 & 0x80000000) != 0 )
  {
LABEL_12:
    v11 = v15;
    goto LABEL_13;
  }
  v11 = 1;
  v15 = 1;
  if ( (v5 & 2) != 0 || a2 <= 2 )
  {
    NtfsBuildCorruptionCtx_CallStack(v8, a4, a5 + 1, v10);
    NtfsTestCorruptionLru(v18, v8);
    goto LABEL_12;
  }
LABEL_13:
  if ( (v9 & 0x80000000) == 0 )
    return v9;
  if ( v11 )
    NtfsUninitializeCorruptionReference(v8);
  if ( a2 <= 2 )
  {
    v12 = a2 - 1;
    if ( v12 )
    {
      if ( v12 != 1 )
        return v9;
      v13 = (-(__int64)((v5 & 0x100) != 0) & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
LABEL_27:
      *(_QWORD *)(a1 + 16) |= v13;
      return v9;
    }
LABEL_26:
    v13 = 4096LL;
    goto LABEL_27;
  }
  if ( (v5 & 2) == 0 )
    return v9;
  if ( (v5 & 0x100) != 0 || (v5 & 0x800) != 0 && (*(_DWORD *)(v18 + 6904) & 0x400) != 0 )
    goto LABEL_26;
  if ( (v5 & 0x1000) == 0 )
    *(_QWORD *)(a1 + 16) |= 0x2000uLL;
  return v9;
}
