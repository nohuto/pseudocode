/*
 * XREFs of TxfFsctlRollforwardRedo
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCleanTxfDir
 *     TxfRollforwardRedo
 */

__int64 __fastcall TxfFsctlRollforwardRedo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v7; // rdi
  unsigned int v8; // ebx
  unsigned int v10; // r8d
  int v11; // edx
  CLFS_LSN *v12; // rbx
  CLFS_LSN *v13; // r14

  v7 = *(_QWORD *)(a2 + 320);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290DE6u);
  }
  if ( a3 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) == 1 )
    {
      v11 = *(_DWORD *)(a3 + 24);
      if ( (v11 & 0xFFFFFFFC) != 0 )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_40;
        }
        v10 = 2690574;
        goto LABEL_11;
      }
      v12 = (CLFS_LSN *)((a3 + 8) & -(__int64)((v11 & 1) != 0));
      v13 = (CLFS_LSN *)(a3 & -(__int64)((v11 & 2) != 0));
      if ( v13 )
      {
        if ( v12 )
        {
          v8 = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_40;
          }
          v10 = 2690590;
          goto LABEL_11;
        }
      }
      else if ( v12 && ClfsLsnLess(v12, (const CLFS_LSN *)(v7 + 408)) )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_40;
        }
        v10 = 2690601;
        goto LABEL_11;
      }
      if ( v13
        && (ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432)) || (signed __int64)v13->Internal < *(_QWORD *)(v7 + 440)) )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_40;
        }
        v10 = 2690615;
        goto LABEL_11;
      }
      if ( !v12 || !ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432)) && !ClfsLsnLess(v12, (const CLFS_LSN *)(v7 + 432)) )
      {
        if ( (*(_DWORD *)(v7 + 128) & 8) == 0 )
        {
          TxfCleanTxfDir(a1, v7);
        }
        *(_DWORD *)(v7 + 128) |= 8u;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v8 = TxfRollforwardRedo(v7, v12, v13);
        if ( !v8 )
        {
          *(_QWORD *)(a3 + 16) = *(_QWORD *)(v7 + 448);
          *a4 = 32;
        }
        goto LABEL_40;
      }
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2690629;
        goto LABEL_11;
      }
    }
    else
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
      {
        v8 = -1072103419;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_40;
        }
        v10 = 2690562;
        goto LABEL_11;
      }
      v8 = 1075380276;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2690557;
LABEL_11:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
      }
    }
LABEL_40:
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
    return v8;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x290DEAu);
  }
  return v8;
}
