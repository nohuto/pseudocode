/*
 * XREFs of IoCsqInsertIrpEx
 * Callers:
 *     IoCsqInsertIrp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS __stdcall IoCsqInsertIrpEx(PIO_CSQ Csq, PIRP Irp, PIO_CSQ_IRP_CONTEXT Context, PVOID InsertContext)
{
  NTSTATUS v8; // ebp
  __int64 v9; // rdx
  PIO_CSQ v10; // rcx
  __int64 v12; // rdx
  char v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0;
  if ( Context )
  {
    Irp->Tail.Overlay.DriverContext[3] = Context;
    Context->Irp = Irp;
    Context->Csq = Csq;
    Context->Type = 1;
  }
  else
  {
    Irp->Tail.Overlay.DriverContext[3] = Csq;
  }
  Csq->ReservePointer = 0LL;
  guard_dispatch_icall_no_overrides((__int64)Csq, &v13);
  if ( Csq->Type == 3 )
  {
    v8 = guard_dispatch_icall_no_overrides((__int64)Csq, Irp, InsertContext);
    if ( v8 < 0 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v8 = 0;
    guard_dispatch_icall_no_overrides((__int64)Csq, Irp);
  }
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, (__int64)IopCsqCancelRoutine);
  if ( !Irp->Cancel )
  {
LABEL_6:
    v10 = Csq;
LABEL_7:
    LOBYTE(v9) = v13;
    guard_dispatch_icall_no_overrides((__int64)v10, v9);
    return v8;
  }
  v10 = Csq;
  if ( !_InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, 0LL) )
  {
    goto LABEL_7;
  }
  guard_dispatch_icall_no_overrides((__int64)Csq, Irp);
  if ( Context )
  {
    Context->Irp = 0LL;
  }
  LOBYTE(v12) = v13;
  Irp->Tail.Overlay.DriverContext[3] = 0LL;
  guard_dispatch_icall_no_overrides((__int64)Csq, v12);
  guard_dispatch_icall_no_overrides((__int64)Csq, Irp);
  return v8;
}
