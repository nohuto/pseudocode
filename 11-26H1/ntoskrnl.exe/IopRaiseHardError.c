/*
 * XREFs of IopRaiseHardError
 * Callers:
 *     IopApcHardError
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseHardError
 *     IofCompleteRequest
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObQueryNameStringMode
 *     RtlInitUnicodeString
 */

void __fastcall IopRaiseHardError(PIRP Irp, __int64 a2, volatile signed __int64 *a3)
{
  struct _LIST_ENTRY *Pool2; // rax
  struct _LIST_ENTRY *v7; // r14
  NTSTATUS v8; // esi
  char v9; // si
  _KPROCESS *Process; // rcx
  NTSTATUS Status; // r10d
  unsigned int v12; // r11d
  int v13; // r8d
  int v14; // edi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v16; // [rsp+30h] [rbp-39h] BYREF
  unsigned int NumberOfBytes[5]; // [rsp+34h] [rbp-35h] BYREF
  unsigned int *v18; // [rsp+48h] [rbp-21h] BYREF
  struct _LIST_ENTRY *v19; // [rsp+50h] [rbp-19h]
  struct _LIST_ENTRY *Flink; // [rsp+58h] [rbp-11h]
  _OWORD v21[3]; // [rsp+60h] [rbp-9h] BYREF

  v16 = 0;
  memset(NumberOfBytes, 0, sizeof(NumberOfBytes));
  memset(v21, 0, sizeof(v21));
  ObQueryNameStringMode(a3, 0LL, 0, NumberOfBytes, 0);
  Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], '  oI');
  v7 = Pool2;
  if ( !Pool2 )
  {
    v8 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_36:
    Irp->IoStatus.Status = v8;
LABEL_17:
    Irp->IoStatus.Information = 0LL;
LABEL_18:
    IofCompleteRequest(Irp, 1);
    return;
  }
  v8 = ObQueryNameStringMode(a3, (__int64)Pool2, NumberOfBytes[0], &v16, 0);
  if ( v8 < 0 )
  {
    ExFreePoolWithTag(v7, 0);
    goto LABEL_36;
  }
  v9 = 0;
  if ( a2 && (*(_BYTE *)(a2 + 4) & 1) != 0 )
  {
    HIWORD(NumberOfBytes[1]) = 64;
    *(_QWORD *)&NumberOfBytes[3] = a2 + 32;
    LOWORD(NumberOfBytes[1]) = *(_WORD *)(a2 + 6);
  }
  else
  {
    RtlInitUnicodeString((PUNICODE_STRING)&NumberOfBytes[1], 0LL);
  }
  Process = Irp->Tail.Overlay.Thread->Process;
  if ( Process != KeGetCurrentThread()->ApcState.Process )
  {
    KiStackAttachProcess(Process, 0, (__int64)v21);
    v9 = 1;
  }
  Status = Irp->IoStatus.Status;
  switch ( Status )
  {
    case -1073741806:
      goto LABEL_8;
    case -1073741804:
    case -1073741805:
      goto LABEL_20;
    case -1073741662:
LABEL_8:
      v19 = v7;
      v18 = &NumberOfBytes[1];
      v12 = 3;
      v13 = 3;
      Flink = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
      break;
    case -1073741661:
    case -1073741643:
LABEL_20:
      v12 = 2;
      v18 = (unsigned int *)v7;
      Flink = 0LL;
      v13 = 1;
      v19 = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
      break;
    default:
      v12 = 0;
      v13 = 0;
      break;
  }
  if ( ExReadyForErrors )
  {
    v14 = ExRaiseHardError(Status, v12, v13, &v18, 8, &v16);
  }
  else
  {
    v14 = -1073741823;
    v16 = 0;
  }
  if ( v9 )
  {
    KiUnstackDetachProcess((__int64)v21, 0);
  }
  ExFreePoolWithTag(v7, 0);
  if ( v14 < 0 || v16 != 9 )
  {
    if ( v16 == 3 )
    {
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      if ( CurrentStackLocation->MajorFunction == 13 && CurrentStackLocation->MinorFunction == 1 )
      {
        Irp->IoStatus.Information = 1LL;
      }
      else
      {
        Irp->IoStatus.Status = STATUS_REQUEST_ABORTED;
      }
    }
    if ( (Irp->Flags & 0x40) == 0 )
    {
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  guard_dispatch_icall_no_overrides((__int64)Irp->Tail.Overlay.CurrentStackLocation->DeviceObject, Irp);
}
