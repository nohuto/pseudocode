/*
 * XREFs of NtfsMasterIrpSyncCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCopyAlignedMdlDataForRead
 *     NtfsGetVcbFromDeviceObject
 *     NtfsIoFailurePostFileObjectError
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsMasterIrpSyncCompletionRoutine(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  NTSTATUS Status; // edx
  __int64 v8; // rcx
  int v9; // ecx
  _WORD *VcbFromDeviceObject; // rax
  unsigned int v12; // r8d
  int v13; // r14d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  if ( Status == STATUS_INSUFFICIENT_RESOURCES && (*(_DWORD *)a3 & 2) != 0 && CurrentStackLocation->MajorFunction == 3 )
  {
    ++NtfsFailedHandedOffPagingReads;
  }
  v8 = *(_QWORD *)(a3 + 32);
  if ( v8 && CurrentStackLocation->MajorFunction == 3 && (Status >= 1073741836 || (unsigned int)Status <= 0x40000009) )
  {
    v13 = NtfsCopyAlignedMdlDataForRead(v8);
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 != -1073741807
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v13, 0xC3D9Bu);
      }
      a2->IoStatus.Status = v13;
    }
  }
  v9 = a2->IoStatus.Status;
  if ( (v9 < 0 || (unsigned int)(v9 - 1073741834) <= 1)
    && (CurrentStackLocation->MajorFunction == 4 || CurrentStackLocation->MajorFunction == 3)
    && !FsRtlIsTotalDeviceFailure(v9)
    && a2->IoStatus.Status != STATUS_VERIFY_REQUIRED
    && !a2->AssociatedIrp.IrpCount )
  {
    VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(a1);
    NtfsIoFailurePostFileObjectError((__int64)VcbFromDeviceObject, a2, *(_QWORD *)(a3 + 88), 0LL, 0LL, v12);
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
  return 3221225494LL;
}
