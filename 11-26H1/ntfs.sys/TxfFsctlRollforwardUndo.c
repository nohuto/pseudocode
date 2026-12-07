/*
 * XREFs of TxfFsctlRollforwardUndo
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfMakeRmLive
 *     TxfRollforwardUndo
 *     TxfTransMgrCheckpoint
 */

__int64 __fastcall TxfFsctlRollforwardUndo(__int64 a1, __int64 a2)
{
  ULONGLONG v3; // rsi
  unsigned int RmLive; // edi
  unsigned int v5; // r8d
  int v6; // ebx
  unsigned int v7; // eax
  CLFS_LSN v9; // [rsp+98h] [rbp+10h] BYREF
  CLFS_LSN plsn1; // [rsp+A0h] [rbp+18h] BYREF
  CLFS_LSN v11; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a2 + 320);
  plsn1.Internal = 0LL;
  v9.Internal = 0LL;
  v11.Internal = CLFS_LSN_NULL_EXT;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290E9Au);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 1 )
  {
    if ( (*(_DWORD *)(v3 + 128) & 8) == 0 )
    {
      RmLive = -1073741436;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_22;
      }
      v5 = 2690753;
      goto LABEL_7;
    }
    TxfComputeTargetLsnsForCheckpoint(v3, 1, &v11, &v9);
    v6 = *(_DWORD *)(a1 + 4) & 0x200;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v7 = TxfRollforwardUndo(v3);
    RmLive = v7;
    if ( !v6 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    if ( !v7 )
    {
      *(_DWORD *)(v3 + 128) &= ~2u;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) != 3 )
      {
        RmLive = TxfMakeRmLive((_QWORD *)a1, v3);
        if ( !RmLive )
        {
          TxfComputeTargetLsnsForCheckpoint(v3, 2, &plsn1, &v9);
          if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v3 + 408)) || ClfsLsnGreater(&v9, (const CLFS_LSN *)(v3 + 416)) )
          {
            TxfTransMgrCheckpoint(a1, v3, &plsn1, 0LL, 0LL, 0, 0LL, 1, 0, 0);
          }
        }
      }
    }
  }
  else
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) != 2 )
    {
      RmLive = -1072103419;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_22;
      }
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
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
  return RmLive;
}
