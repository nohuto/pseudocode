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
  int Status; // edx
  __int64 v8; // rcx
  NTSTATUS v9; // ecx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r8
  _WORD *VcbFromDeviceObject; // rax
  unsigned int v15; // r8d
  signed int v16; // r14d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  if ( Status == -1073741670 && (*(_DWORD *)a3 & 2) != 0 && CurrentStackLocation->MajorFunction == 3 )
  {
    ++NtfsFailedHandedOffPagingReads;
  }
  v8 = *(_QWORD *)(a3 + 32);
  if ( v8 && CurrentStackLocation->MajorFunction == 3 && (Status >= 1073741836 || (unsigned int)Status <= 0x40000009) )
  {
    v16 = NtfsCopyAlignedMdlDataForRead(v8);
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v16 < 0xFFFFFFED
        && v16 != -1073741802
        && v16 != -1073741807
        && (unsigned int)(v16 + 2147483643) > 1
        && v16 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v16, 0xC3D9Bu);
      }
      a2->IoStatus.Status = v16;
    }
  }
  v9 = a2->IoStatus.Status;
  if ( (v9 < 0 || (unsigned int)(v9 - 1073741834) <= 1)
    && (CurrentStackLocation->MajorFunction == 4 || CurrentStackLocation->MajorFunction == 3)
    && !FsRtlIsTotalDeviceFailure(v9) )
  {
    v13 = (unsigned int)a2->IoStatus.Status;
    if ( (_DWORD)v13 != -2147483626 && !a2->AssociatedIrp.IrpCount )
    {
      VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(a1, v11, v13, v12);
      NtfsIoFailurePostFileObjectError((__int64)VcbFromDeviceObject, a2, *(_QWORD *)(a3 + 88), 0LL, 0LL, v15);
    }
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
  return 3221225494LL;
}
