/*
 * XREFs of IoCsqRemoveNextIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

PIRP __stdcall IoCsqRemoveNextIrp(PIO_CSQ Csq, PVOID PeekContext)
{
  __int64 v4; // rdx
  PIO_CSQ v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  IRP *v8; // rdi
  __int64 v9; // rdx
  _QWORD *v10; // rax
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0;
  Csq->ReservePointer = 0LL;
  guard_dispatch_icall_no_overrides((__int64)Csq, &v12);
  v4 = 0LL;
  v5 = Csq;
  do
  {
    v6 = guard_dispatch_icall_no_overrides((__int64)v5, v4, PeekContext);
    v8 = (IRP *)v6;
    if ( !v6 )
    {
      LOBYTE(v7) = v12;
      guard_dispatch_icall_no_overrides((__int64)Csq, v7);
      return 0LL;
    }
    v4 = v6;
    v5 = Csq;
  }
  while ( !_InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL) );
  guard_dispatch_icall_no_overrides((__int64)Csq, v6);
  v10 = v8->Tail.Overlay.DriverContext[3];
  if ( *(_DWORD *)v10 == 1 )
  {
    v10[1] = 0LL;
  }
  v8->Tail.Overlay.DriverContext[3] = 0LL;
  LOBYTE(v9) = v12;
  guard_dispatch_icall_no_overrides((__int64)Csq, v9);
  return v8;
}
