/*
 * XREFs of TxfTransFreeze
 * Callers:
 *     TxfClearAllSavepoints
 *     TxfClearSavepoint
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfFreezeRmForSnapshot
 *     TxfRollbackToSavepoint
 *     TxfSetSavepoint
 *     TxfSetupForDeferredAbortPriv
 *     TxfShutdownRm
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransMgrSearchAddTrans
 *     TxfTransSwitchLoggingMode
 * Callees:
 *     <none>
 */

bool __fastcall TxfTransFreeze(__int64 a1, char a2)
{
  __int64 v2; // r14
  __int16 v5; // bp
  _WORD *v6; // rsi
  __int64 v8; // rcx

  v2 = a1 + 24;
  v5 = a2 & 0x10;
  if ( (a2 & 0x10) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v2 + 80LL), 1u);
  }
  v6 = (_WORD *)(a1 + 8);
  if ( (a2 & 8) != 0 && *v6 )
  {
    if ( !v5 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v2 + 80LL));
    }
    return 0;
  }
  KeResetEvent((PRKEVENT)(*(_QWORD *)v2 + 8LL));
  if ( (a2 & 0x20) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      if ( (a2 & 0x20) != 0 )
      {
        goto LABEL_15;
      }
      goto LABEL_13;
    }
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x200u);
    if ( (a2 & 4) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40000000u);
LABEL_13:
      ++*v6;
      ++*(_DWORD *)(a1 + 4);
      goto LABEL_15;
    }
  }
  if ( (a2 & 0x20) == 0 )
  {
    v6 = (_WORD *)(a1 + 8);
    if ( *(_WORD *)(a1 + 8) )
    {
      do
      {
        if ( (a2 & 3) == 1 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 2u);
        }
        v8 = *(_QWORD *)(a1 + 24);
        ++*(_WORD *)(a1 + 10);
        ExReleaseResourceLite((PERESOURCE)(v8 + 80));
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 24) + 32LL), Executive, 0, 0, 0LL);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
        --*(_WORD *)(a1 + 10);
      }
      while ( *v6 );
      v6 = (_WORD *)(a1 + 8);
    }
    KeResetEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 32LL));
    goto LABEL_13;
  }
LABEL_15:
  if ( (a2 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x82u);
  }
  if ( (a2 & 0x10) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  return (a2 & 0x20) == 0;
}
