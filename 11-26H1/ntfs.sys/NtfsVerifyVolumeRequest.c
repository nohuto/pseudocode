/*
 * XREFs of NtfsVerifyVolumeRequest
 * Callers:
 *     NtfsFsdFileSystemControl
 * Callees:
 *     ClearFlagInterlocked
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsDeviceIoControlAsync
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformVerifyOperation
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsSendBeginDismountEvent
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfSurpriseShutdownVolume
 */

__int64 __fastcall NtfsVerifyVolumeRequest(unsigned int *a1, _IRP *a2)
{
  PUNICODE_STRING v4; // rbx
  int v5; // edi
  __int64 v6; // rcx
  unsigned int v7; // edi
  unsigned int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // edx
  unsigned int v14; // r8d
  __int64 v15; // rcx
  int Buffer_high; // [rsp+78h] [rbp+10h] BYREF
  PUNICODE_STRING v18; // [rsp+80h] [rbp+18h]

  Buffer_high = 0;
  v4 = a2->Tail.Overlay.CurrentStackLocation->Parameters.QueryDirectory.FileName + 24;
  v18 = v4;
  NtfsAcquireCheckpointSynchronization((__int64)a1, (__int64)v4, 82);
  NtfsAcquireExclusiveVcb((GUID *)a1, (__int64)v4, 1);
  NtfsVerifyVcbState = *(_DWORD *)(&v4->MaximumLength + 1);
  v5 = -8;
  NtfsVerifyStatus = -8;
  NtfsAbortTxfSurpriseShutdownReason = 0;
  if ( (*(_DWORD *)(&v4->MaximumLength + 1) & 1) != 0
    && (v5 = NtfsPerformVerifyOperation((__int64)a1, (__int64)v4, &Buffer_high), NtfsVerifyStatus = v5, v5 >= 0) )
  {
    Buffer_high = HIDWORD(v4[152].Buffer);
    if ( (int)NtfsDeviceIoControlAsync(
                (__int64)a1,
                *(_DEVICE_OBJECT **)&v4[14].Length,
                0x74800u,
                (_IRP *)&Buffer_high,
                4u) >= 0 )
    {
      HIDWORD(v4[152].Buffer) = Buffer_high;
    }
    v6 = *((_QWORD *)v4[15].Buffer + 2);
    *(_DWORD *)(v6 + 48) &= ~2u;
    *(_DWORD *)(*(_QWORD *)&v4[14].Length + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v7 = 0;
  }
  else
  {
    v8 = Buffer_high;
    NtfsAbortTxfSurpriseShutdownReason = Buffer_high;
    NtfsSetIrpContextVcb((__int64)a1, (__int64)v4);
    NtfsSendBeginDismountEvent(v10, v9, v11, 5);
    v13 = *(_DWORD *)(&v4->MaximumLength + 1);
    if ( (v13 & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v12,
        v5,
        v8,
        (__int64)"NtfsVerifyVolumeRequest - NtfsPerformVerifyOperation failed");
    }
    else
    {
      v14 = *(_DWORD *)(&v4[402].MaximumLength + 1);
      if ( (v14 & 2) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v12,
          v13,
          v14,
          (__int64)"NtfsVerifyVolumeRequest - Volume not mounted; will call TxfSurpriseShutdownVolume()");
      }
    }
    if ( (*(_DWORD *)(&v4[402].MaximumLength + 1) & 2) != 0 )
    {
      NtfsReleaseVcb((__int64)a1, (__int64)v4);
      NtfsReleaseCheckpointSynchronization(v15, (__int64)v4, 18);
      TxfSurpriseShutdownVolume((__int64)a1, (__int64)v4);
      NtfsAcquireCheckpointSynchronization((__int64)a1, (__int64)v4, 18);
      NtfsAcquireExclusiveVcb((GUID *)a1, (__int64)v4, 1);
    }
    NtfsFlushVolume(a1, (__int64)v4, 0xEu);
    SetFlagInterlocked((unsigned int *)(&v4->MaximumLength + 1), 0x8000000u);
    ClearFlagInterlocked((unsigned int *)(&v4->MaximumLength + 1), 0x10000);
    NtfsPerformDismountOnVcb(a1, (__int64)v4, 1, 0, 5, 0LL);
    ClearFlagInterlocked((unsigned int *)(&v4->MaximumLength + 1), 1);
    v7 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v6, (__int64)v4, 18);
  NtfsReleaseVcbCheckDelete((__int64)a1, (__int64)v4);
  if ( NtfsStatusDebugFlags && v7 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v7, 0x230142u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, v7, a2 != 0LL, (v7 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v7 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v7, 0x230143u);
  }
  return v7;
}
