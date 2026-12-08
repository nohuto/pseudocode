/*
 * XREFs of NtfsAttachCorruptionSimple
 * Callers:
 *     AnalysisPass
 *     DeleteFromIndex
 *     DeleteSimple
 *     InitializeRestartState
 *     NtfsAbortTransaction
 *     NtfsAddCachedRun
 *     NtfsAddCachedRunMult
 *     NtfsAddIndexEntry
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateMftRecord
 *     NtfsAllocateRecord
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsChangeVolumeSize
 *     NtfsCreateLcb
 *     NtfsDeallocateRecord
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeReparseFile
 *     NtfsIsTransactionCommitted
 *     NtfsReadAheadCachedBitmap
 *     NtfsReadFileRecord
 *     NtfsRemoveLink
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsScanEntireBitmap
 *     NtfsSendUnusedClustersHint
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInParent
 *     NtfsWalkUpTree
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 *     PageUpdateAnalysis
 *     PinAttributeForRestart
 *     ReadIndexBuffer
 *     ReadRestartTable
 *     RedoPass
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionSimple
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, unsigned int a2, __int16 a3, __int64 a4, int a5)
{
  __int16 v5; // bx
  __int64 *v8; // r13
  unsigned int v9; // r14d
  char v10; // al
  unsigned int v11; // esi
  unsigned __int64 v12; // rax
  char v14; // [rsp+30h] [rbp-58h]
  __int64 v16; // [rsp+C0h] [rbp+38h]

  v5 = a3;
  v16 = *(_QWORD *)(a1 + 104);
  v14 = 0;
  v8 = (__int64 *)(a1 + 368);
  if ( (*(_DWORD *)(v16 + 4) & 0x10000000) == 0 )
  {
    v5 = a3 | 0x800;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v5 = a3 | 0x900;
    }
  }
  if ( (*(_DWORD *)(a1 + 376) & 1) != 0 )
  {
    v9 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421777u);
    }
    goto LABEL_12;
  }
  v9 = NtfsBuildCorruptionSimple((__int64 *)(a1 + 368), a2, v5);
  if ( (v9 & 0x80000000) != 0 )
  {
LABEL_12:
    v10 = v14;
    goto LABEL_13;
  }
  v10 = 1;
  v14 = 1;
  if ( (v5 & 2) != 0 || a2 <= 2 )
  {
    NtfsBuildCorruptionCtx_CallStack(v8, a4, a5 + 1);
    NtfsTestCorruptionLru(v16, (_DWORD **)v8);
    goto LABEL_12;
  }
LABEL_13:
  if ( (v9 & 0x80000000) == 0 )
  {
    return v9;
  }
  if ( v10 )
  {
    NtfsUninitializeCorruptionReference((__int64)v8);
  }
  if ( a2 <= 2 )
  {
    v11 = a2 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        return v9;
      }
      v12 = (-(__int64)((v5 & 0x100) != 0) & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
LABEL_27:
      *(_QWORD *)(a1 + 16) |= v12;
      return v9;
    }
LABEL_26:
    v12 = 4096LL;
    goto LABEL_27;
  }
  if ( (v5 & 2) == 0 )
  {
    return v9;
  }
  if ( (v5 & 0x100) != 0 || (v5 & 0x800) != 0 && (*(_DWORD *)(v16 + 6904) & 0x400) != 0 )
  {
    goto LABEL_26;
  }
  if ( (v5 & 0x1000) == 0 )
  {
    *(_QWORD *)(a1 + 16) |= 0x2000uLL;
  }
  return v9;
}
