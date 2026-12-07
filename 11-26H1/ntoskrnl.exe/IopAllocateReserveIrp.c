/*
 * XREFs of IopAllocateReserveIrp
 * Callers:
 *     IoAsynchronousPageWrite
 *     IoPageReadEx
 *     IopAllocateIrpMustSucceed
 *     IoSynchronousPageWriteEx
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 * Callees:
 *     IoInitializeIrp
 *     IopInitActivityIdIrp
 *     IopIsActivityTracingEnabled
 *     KeWaitForSingleObject
 */

PIRP __fastcall IopAllocateReserveIrp(LARGE_INTEGER a1, char a2, int a3)
{
  CCHAR v3; // di
  PIRP v5; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PIRP v7; // rcx
  struct _IO_STACK_LOCATION *v8; // rax
  PIRP v9; // rcx
  struct _IO_STACK_LOCATION *v10; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  Timeout = a1;
  if ( a2 > byte_140F868A0 )
  {
    return 0LL;
  }
  v3 = a2 + 2;
  if ( !a3 )
  {
    while ( _InterlockedExchange(&dword_140F867C8, 1) == 1 )
    {
      KeWaitForSingleObject(&word_140F867D0, Executive, 0, 0, 0LL);
    }
    IoInitializeIrp(IopReserveIrps, 72 * v3 + 208, v3);
    IopReserveIrps->AllocationFlags = 33;
    v5 = IopReserveIrps;
    IopReserveIrps->Tail.Overlay.CurrentStackLocation -= 2;
    CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
    v5->CurrentLocation -= 2;
    v5->StackCount -= 2;
    *((_QWORD *)&v5->Tail.CompletionKey + 10) = CurrentStackLocation;
    if ( IopIsActivityTracingEnabled() )
    {
      IopInitActivityIdIrp(IopReserveIrps);
    }
    return IopReserveIrps;
  }
  if ( a3 == 1 )
  {
    while ( _InterlockedExchange(&dword_140F867F0, 1) == 1 )
    {
      KeWaitForSingleObject(&word_140F867F8, Executive, 0, 0, 0LL);
    }
    IoInitializeIrp(Irp, 72 * v3 + 208, v3);
    Irp->AllocationFlags = 33;
    v7 = Irp;
    Irp->Tail.Overlay.CurrentStackLocation -= 2;
    v8 = v7->Tail.Overlay.CurrentStackLocation;
    v7->CurrentLocation -= 2;
    v7->StackCount -= 2;
    *((_QWORD *)&v7->Tail.CompletionKey + 10) = v8;
    if ( IopIsActivityTracingEnabled() )
    {
      IopInitActivityIdIrp(Irp);
    }
    return Irp;
  }
  if ( a3 != 3 )
  {
    return 0LL;
  }
  Timeout.QuadPart = 0LL;
  while ( _InterlockedExchange(&dword_140F86818, 1) == 1 )
  {
    Timeout.QuadPart = -50000000LL;
    if ( KeWaitForSingleObject(&stru_140F86820, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
    {
      return 0LL;
    }
  }
  IoInitializeIrp(qword_140F86810, 72 * v3 + 208, v3);
  qword_140F86810->AllocationFlags = 33;
  v9 = qword_140F86810;
  qword_140F86810->Tail.Overlay.CurrentStackLocation -= 2;
  v10 = v9->Tail.Overlay.CurrentStackLocation;
  v9->CurrentLocation -= 2;
  v9->StackCount -= 2;
  *((_QWORD *)&v9->Tail.CompletionKey + 10) = v10;
  if ( IopIsActivityTracingEnabled() )
  {
    IopInitActivityIdIrp(qword_140F86810);
  }
  return qword_140F86810;
}
