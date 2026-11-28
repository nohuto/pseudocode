/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x14000B308
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1401D9FC0 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     TxfSurpriseShutdownVolume @ 0x14005358C (TxfSurpriseShutdownVolume.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x14005A020 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformVerifyOperation @ 0x140261568 (NtfsPerformVerifyOperation.c)
 *     NtfsDeviceIoControlAsync @ 0x140261CC8 (NtfsDeviceIoControlAsync.c)
 *     NtfsSendBeginDismountEvent @ 0x14028FFC4 (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(void *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // edi
  unsigned int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  int v19; // [rsp+78h] [rbp+10h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h]

  v19 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL) + 384LL;
  v20 = v4;
  NtfsAcquireCheckpointSynchronization(a1, v4, 82LL);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, v5);
  NtfsVerifyVcbState = *(_DWORD *)(v4 + 4);
  v6 = -8;
  NtfsVerifyStatus = -8;
  NtfsAbortTxfSurpriseShutdownReason = 0;
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (v6 = NtfsPerformVerifyOperation((int)a1), NtfsVerifyStatus = v6, v6 >= 0) )
  {
    v19 = *(_DWORD *)(v4 + 2444);
    if ( (int)NtfsDeviceIoControlAsync(a1, *(_QWORD *)(v4 + 224), 477184LL, &v19, 4) >= 0 )
      *(_DWORD *)(v4 + 2444) = v19;
    v7 = *(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL);
    *(_DWORD *)(v7 + 48) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 224) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v8 = 0;
  }
  else
  {
    v9 = v19;
    NtfsAbortTxfSurpriseShutdownReason = v19;
    NtfsSetIrpContextVcb(a1, v4);
    NtfsSendBeginDismountEvent(v11, v10, v12, 5LL);
    v14 = *(unsigned int *)(v4 + 4);
    if ( (v14 & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v13,
        (unsigned int)v6,
        v9,
        "NtfsVerifyVolumeRequest - NtfsPerformVerifyOperation failed");
    }
    else
    {
      v15 = *(unsigned int *)(v4 + 6436);
      if ( (v15 & 2) != 0 )
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v13,
          v14,
          v15,
          "NtfsVerifyVolumeRequest - Volume not mounted; will call TxfSurpriseShutdownVolume()");
    }
    if ( (*(_DWORD *)(v4 + 6436) & 2) != 0 )
    {
      NtfsReleaseVcb(a1, v4);
      NtfsReleaseCheckpointSynchronization(v16, v4, 18LL);
      TxfSurpriseShutdownVolume(a1, v4);
      NtfsAcquireCheckpointSynchronization(a1, v4, 18LL);
      LOBYTE(v17) = 1;
      NtfsAcquireExclusiveVcb(a1, v4, v17);
    }
    NtfsFlushVolume((_DWORD)a1);
    SetFlagInterlocked(v4 + 4, 0x8000000LL);
    ClearFlagInterlocked(v4 + 4, 0x10000LL);
    NtfsPerformDismountOnVcb(a1, 5, 0LL);
    ClearFlagInterlocked(v4 + 4, 1LL);
    v8 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v7, v4, 18LL);
  NtfsReleaseVcbCheckDelete(a1, v4);
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal((__int64)a1, v8, 0x230142u);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v8, a2 != 0, (v8 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0x230143u);
  return v8;
}
