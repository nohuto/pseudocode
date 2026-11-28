/*
 * XREFs of TxfFsctlRollforwardUndo @ 0x14010153C
 * Callers:
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1401E73DC (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 */

__int64 __fastcall TxfFsctlRollforwardUndo(__int64 a1, __int64 a2)
{
  const CLFS_LSN *v3; // rsi
  unsigned int RmLive; // edi
  unsigned int v5; // r8d
  int v6; // ebx
  unsigned int v7; // eax
  CLFS_LSN v9; // [rsp+98h] [rbp+10h] BYREF
  CLFS_LSN plsn1; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(const CLFS_LSN **)(a2 + 320);
  plsn1.ullOffset = 0LL;
  v9.ullOffset = 0LL;
  v11 = CLFS_LSN_NULL_EXT;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290E9Au);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v3[3].ullOffset + 912), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&v3[16].offset.cidContainer, 4, 4) == 1 )
  {
    if ( (v3[16].offset.idxRecord & 8) == 0 )
    {
      RmLive = -1073741436;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_22;
      v5 = 2690753;
      goto LABEL_7;
    }
    TxfComputeTargetLsnsForCheckpoint(v3, 1LL, &v11, &v9);
    v6 = *(_DWORD *)(a1 + 4) & 0x200;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v7 = TxfRollforwardUndo(v3);
    RmLive = v7;
    if ( !v6 )
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( !v7 )
    {
      v3[16].offset.idxRecord &= ~2u;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)&v3[16].offset.cidContainer, 4, 4) != 3 )
      {
        RmLive = TxfMakeRmLive(a1);
        if ( !RmLive )
        {
          TxfComputeTargetLsnsForCheckpoint(v3, 2LL, &plsn1, &v9);
          if ( ClfsLsnGreater(&plsn1, v3 + 51) || ClfsLsnGreater(&v9, v3 + 52) )
            TxfTransMgrCheckpoint(a1, 0LL, 0, 0LL, 1, 0, 0);
        }
      }
    }
  }
  else
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)&v3[16].offset.cidContainer, 4, 4) != 2 )
    {
      RmLive = -1072103419;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_22;
      v5 = 2690742;
      goto LABEL_7;
    }
    RmLive = 1075380276;
    if ( NtfsStatusDebugFlags )
    {
      v5 = 2690737;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, RmLive, v5);
    }
  }
LABEL_22:
  ExReleaseResourceLite((PERESOURCE)(v3[3].ullOffset + 912));
  return RmLive;
}
