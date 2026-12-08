/*
 * XREFs of NtfsSyncPagingFileCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     FsLibGetOriginatingProcessId
 *     NtfsGetVcbFromDeviceObject
 *     NtfsIoFailurePostFileObjectError
 *     NtfsPostHotFix
 */

__int64 __fastcall NtfsSyncPagingFileCompletionRoutine(__int64 a1, _IRP *a2, __int64 a3)
{
  int v4; // ebx
  int v7; // eax
  NTSTATUS Status; // ecx
  char v9; // si
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int OriginatingProcessId; // eax
  __int64 v13; // rbp
  _WORD *VcbFromDeviceObject; // rax
  __int64 v15; // r8
  LARGE_INTEGER v16; // r9
  unsigned int v17; // [rsp+68h] [rbp+10h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF
  __int64 Options; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a3 + 24);
  v18 = *(_DWORD *)(a3 + 32);
  v7 = IoSetGenericIrpExtension((__int64)a2, (__int64)&v18, 4LL, 0LL);
  Status = a2->IoStatus.Status;
  v9 = v4 | 4;
  v17 = 0;
  if ( v7 < 0 )
  {
    v9 = v4;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( Status < 0 )
  {
LABEL_7:
    if ( Status == STATUS_INSUFFICIENT_RESOURCES )
    {
      ++NtfsFailedHandedOffPagingFileOps;
    }
    goto LABEL_9;
  }
  if ( Status != STATUS_FT_READ_RECOVERY_FROM_BACKUP )
  {
    if ( Status != STATUS_FT_WRITE_RECOVERY )
    {
      goto LABEL_6;
    }
    goto LABEL_7;
  }
LABEL_9:
  if ( !FsRtlIsTotalDeviceFailure(Status) && a2->IoStatus.Status != STATUS_VERIFY_REQUIRED && (v9 & 2) == 0 )
  {
    if ( (v9 & 4) != 0 && (int)IoGetGenericIrpExtension((__int64)a2, (__int64)&v17, 4LL) >= 0 )
    {
      OriginatingProcessId = v17;
    }
    else
    {
      OriginatingProcessId = (unsigned int)FsLibGetOriginatingProcessId(a2);
      v17 = OriginatingProcessId;
    }
    Options = CurrentStackLocation->Parameters.Create.Options;
    v13 = OriginatingProcessId;
    VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(a1);
    NtfsIoFailurePostFileObjectError((__int64)VcbFromDeviceObject, a2, (unsigned int)v13, v16, v15, a2->IoStatus.Status);
    if ( a2->IoStatus.Status == STATUS_FT_READ_RECOVERY_FROM_BACKUP )
    {
      a2->IoStatus.Status = 0;
    }
    if ( CurrentStackLocation->MajorFunction != 3 )
    {
      NtfsPostHotFix(
        a2,
        v13,
        &Options,
        CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart,
        CurrentStackLocation->Parameters.Read.Length);
    }
  }
  if ( (v9 & 1) != 0 )
  {
    *(_OWORD *)&a2->AssociatedIrp.MasterIrp->IoStatus.Status = *(_OWORD *)&a2->IoStatus.Status;
  }
LABEL_6:
  KeSetEvent((PRKEVENT)a3, 1, 0);
  return 3221225494LL;
}
