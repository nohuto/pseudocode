/*
 * XREFs of IopPerfCompleteRequest
 * Callers:
 *     IofCompleteRequest
 *     IovCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     IopfCompleteRequest
 *     IopFreeIrpExtension
 *     IopIrpHasExtensionType
 *     IopProcessIoTracking
 */

void __fastcall IopPerfCompleteRequest(PIRP BugCheckParameter1, unsigned __int8 a2)
{
  bool v2; // zf
  CHAR StackCount; // cl
  CHAR CurrentLocation; // dl
  PIO_COMPLETION_ROUTINE CompletionRoutine; // r14
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  struct _DRIVER_OBJECT *DriverObject; // rcx
  signed __int32 v10; // esi
  bool v11; // sf
  char Control; // al
  __int64 MajorFunction; // rax
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h]
  PIRP v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  PIRP *v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]
  signed __int32 v20; // [rsp+70h] [rbp-10h]

  v2 = BugCheckParameter1->Type == 6;
  v14 = 0LL;
  v15 = 0LL;
  if ( !v2 )
  {
    goto LABEL_8;
  }
  StackCount = BugCheckParameter1->StackCount;
  CurrentLocation = BugCheckParameter1->CurrentLocation;
  if ( CurrentLocation > (char)(StackCount + 1) )
  {
    goto LABEL_8;
  }
  CompletionRoutine = 0LL;
  CurrentStackLocation = 0LL;
  if ( CurrentLocation <= StackCount )
  {
    CurrentStackLocation = BugCheckParameter1->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->DeviceObject )
    {
      if ( (IopPerfStatus & 2) != 0
        && IopIrpHasExtensionType(BugCheckParameter1, 1u)
        && !IopIrpHasExtensionType(BugCheckParameter1, 4u) )
      {
        IopProcessIoTracking(
          *(_QWORD *)&SharedUserData.SystemTime.LowPart
        - *(_QWORD *)(*((_QWORD *)&BugCheckParameter1->Tail.CompletionKey + 10) + 40LL),
          CurrentStackLocation->DeviceObject->DeviceType);
        IopFreeIrpExtension((__int64)BugCheckParameter1, 1, 1);
      }
      DriverObject = CurrentStackLocation->DeviceObject->DriverObject;
      if ( DriverObject )
      {
        MajorFunction = CurrentStackLocation->MajorFunction;
        if ( (unsigned __int8)MajorFunction <= 0x1Bu )
        {
          CompletionRoutine = (PIO_COMPLETION_ROUTINE)DriverObject->MajorFunction[MajorFunction];
        }
      }
    }
    else
    {
      CompletionRoutine = CurrentStackLocation->CompletionRoutine;
    }
  }
  if ( (IopPerfStatus & 1) == 0 )
  {
LABEL_8:
    IopfCompleteRequest(BugCheckParameter1, a2);
    return;
  }
  v18 = (PIRP *)CompletionRoutine;
  v19 = (__int64)BugCheckParameter1;
  v10 = _InterlockedIncrement(&IopPerfDriverUniqueMatchId);
  v20 = v10;
  v16 = (PIRP)&v18;
  v17 = 20LL;
  EtwTraceKernelEvent((__int64)&v16, 1u, 0x20000010u, 308, 0x501802u);
  if ( CurrentStackLocation )
  {
    v11 = BugCheckParameter1->IoStatus.Status < 0;
    *(_QWORD *)&v15 = 0LL;
    *((_QWORD *)&v14 + 1) = CurrentStackLocation->Context;
    *(_QWORD *)&v14 = CurrentStackLocation;
    DWORD2(v15) = v10;
    BYTE12(v15) = CurrentStackLocation->Control;
    Control = CurrentStackLocation->Control;
    if ( v11 )
    {
      if ( Control < 0 )
      {
        goto LABEL_14;
      }
    }
    else if ( (Control & 0x40) != 0 )
    {
      goto LABEL_14;
    }
    if ( !BugCheckParameter1->Cancel || (Control & 0x20) == 0 )
    {
      CurrentStackLocation->Control = Control | 0xC0;
      goto LABEL_18;
    }
LABEL_14:
    *(_QWORD *)&v15 = CurrentStackLocation->CompletionRoutine;
    *((_QWORD *)&v14 + 1) = CurrentStackLocation->Context;
LABEL_18:
    CurrentStackLocation->CompletionRoutine = (PIO_COMPLETION_ROUTINE)IopPerfCompletionRoutine;
    CurrentStackLocation->Context = &v14;
  }
  IopfCompleteRequest(BugCheckParameter1, a2);
  v16 = BugCheckParameter1;
  v18 = &v16;
  LODWORD(v17) = v10;
  v19 = 12LL;
  EtwTraceKernelEvent((__int64)&v18, 1u, 0x20000010u, 309, 0x501802u);
}
