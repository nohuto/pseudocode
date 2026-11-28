/*
 * XREFs of TxfDeleteTxfRmcb @ 0x1C01AEEC0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C00249E0 (TxfDelayedWorkItemRoutine.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0041F00 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C00421E0 (TxfThawRmsWorker.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00A63F8 (TxfCreateTxfFcb.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00C1DBC (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D1FC8 (NtfsProcessRollbackStruct.c)
 *     TxfCheckpointTimerWork @ 0x1C00EADAC (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00EAF10 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfSeekNextRm @ 0x1C00EB194 (TxfSeekNextRm.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E804 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01137BC (TxfTransMgrSearchAddTrans.c)
 *     TxfCriticalRmWorkItem @ 0x1C0127AC0 (TxfCriticalRmWorkItem.c)
 *     TxfCreateTxfRmcb @ 0x1C0129B40 (TxfCreateTxfRmcb.c)
 *     NtfsCreateRootFcb @ 0x1C012AB38 (NtfsCreateRootFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012DCE0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 *     TxfDeleteTxfFcb @ 0x1C01AECBC (TxfDeleteTxfFcb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C01B5C7C (TxfSetUpNtfsPtrs.c)
 *     TxfShutdownVolume @ 0x1C01B7110 (TxfShutdownVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01B9968 (TxfFsctlCreateSecondaryRm.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfDeleteTxfRmcb(char *P)
{
  __int64 v1; // rdi
  PVOID *v3; // rax
  _QWORD *v4; // rdx
  PVOID *v5; // rax
  __int64 **v6; // rdi
  __int64 *v7; // rsi
  __int64 v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  __int64 Buffer; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]

  v1 = *((_QWORD *)P + 2);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v1 + 6320));
  Buffer = *((_QWORD *)P + 11);
  v12 = 1;
  v3 = (PVOID *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5824), &Buffer);
  if ( v3 && *v3 == P )
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5824), v3);
  v4 = *(_QWORD **)P;
  v5 = (PVOID *)*((_QWORD *)P + 1);
  if ( *(char **)(*(_QWORD *)P + 8LL) != P || *v5 != P )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  if ( P == *(char **)(v1 + 6312) )
    *(_QWORD *)(v1 + 6312) = 0LL;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 6320));
  ExDeleteResourceLite(*((PERESOURCE *)P + 20));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1176LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 320LL));
  v6 = (__int64 **)(P + 104);
  while ( *v6 != (__int64 *)v6 )
  {
    v7 = *v6;
    v8 = **v6;
    if ( (__int64 **)(*v6)[1] != v6 || *(__int64 **)(v8 + 8) != v7 )
      __fastfail(3u);
    *v6 = (__int64 *)v8;
    *(_QWORD *)(v8 + 8) = v6;
    v9 = (void *)v7[4];
    if ( v9 )
      TxfDereferenceTxfFcb(v9);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v7);
  }
  v10 = (void *)*((_QWORD *)P + 3);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *((_QWORD *)P + 3) = 0LL;
  }
  ExFreePoolWithTag(P, 0);
}
