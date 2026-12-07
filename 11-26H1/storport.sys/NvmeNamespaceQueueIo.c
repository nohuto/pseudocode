/*
 * XREFs of NvmeNamespaceQueueIo
 * Callers:
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeNamespaceQueueRequest
 *     NvmeProcessIoForResetRecovery
 *     NvmeProcessIoIrp
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeSendSplitIo
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 * Callees:
 *     __security_check_cookie
 *     StorPushRequestToDeviceQueue
 */

char __fastcall NvmeNamespaceQueueIo(__int64 a1, _IRP *a2, unsigned int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v6; // rbp
  _IO_STACK_LOCATION *v7; // rax
  PVOID v8; // rdi
  signed __int32 v9; // eax
  __int64 v10; // r8
  signed __int32 *v11; // rax
  __int64 v12; // rcx
  signed __int32 v14[8]; // [rsp+0h] [rbp-88h] BYREF
  PVOID IoAttributionHandle; // [rsp+20h] [rbp-68h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+30h] [rbp-58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  IoAttributionHandle = 0LL;
  CurrentStackLocation->Control |= 1u;
  v6 = a3;
  if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) >= 0 )
  {
    v7 = a2->Tail.Overlay.CurrentStackLocation;
    v8 = IoAttributionHandle;
    memset(&AttributionInformation, 0, sizeof(AttributionInformation));
    AttributionInformation.Version = 1;
    AttributionInformation.Flags.AllFlags = v7->MajorFunction | 0x300;
    AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
    IoRecordIoAttribution(v8, &AttributionInformation);
  }
  StorPushRequestToDeviceQueue(*(_QWORD *)(a1 + 256), v6, (signed __int64)a2);
  _InterlockedOr(v14, 0);
  v9 = _InterlockedCompareExchange(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 256) + 8 * v6 + 24), 1, 0);
  if ( !v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 952LL));
    v10 = *(_QWORD *)(a1 + 16);
    v11 = *(signed __int32 **)(v10 + 1288);
    if ( !v11 || (v9 = *v11) == 0 )
    {
      v9 = _InterlockedCompareExchange(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 1104) + 8 * v6) + 128LL),
             1,
             0);
      if ( !v9 )
      {
        v12 = *(_QWORD *)(*(_QWORD *)(v10 + 1104) + 8 * v6);
        LOBYTE(v9) = KeSetTimer(*(PKTIMER *)(v12 + 16), (LARGE_INTEGER)-600LL, *(PKDPC *)(v12 + 8));
      }
    }
  }
  return v9;
}
