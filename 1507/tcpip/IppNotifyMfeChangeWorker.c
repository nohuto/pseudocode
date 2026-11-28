/*
 * XREFs of IppNotifyMfeChangeWorker @ 0x1C0169A50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall IppNotifyMfeChangeWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v3; // rsi
  __int64 *v4; // rbx
  __int64 v5; // rax
  _DWORD *v6; // rax
  bool v7; // zf
  unsigned int v8; // eax
  unsigned int v9; // eax
  _QWORD v10[8]; // [rsp+20h] [rbp-40h] BYREF

  memset(v10, 0, 56);
  v3 = Context[1];
  v4 = *(__int64 **)(v3 + 20360);
  IoFreeWorkItem((PIO_WORKITEM)*Context);
  v5 = *v4;
  LODWORD(v10[3]) = 0;
  HIDWORD(v10[6]) = 0;
  v10[0] = v5;
  LOWORD(v10[1]) = 23;
  v6 = Context + 2;
  v10[5] = Context + 2;
  LODWORD(v10[4]) = 1;
  if ( (int *)v3 == &Ipv4Global )
  {
    v7 = *v6 == 1;
    LODWORD(v10[6]) = 328;
    if ( v7 )
    {
      v8 = *((_DWORD *)Context + 5);
      if ( v8 > 0x14 )
        LODWORD(v10[6]) = 16 * (v8 - 20) + 328;
    }
  }
  else
  {
    v7 = *v6 == 1;
    LODWORD(v10[6]) = 808;
    if ( v7 )
    {
      v9 = *((_DWORD *)Context + 5);
      if ( v9 > 0x14 )
        LODWORD(v10[6]) = 40 * (v9 - 20) + 808;
    }
  }
  (*(void (__fastcall **)(_QWORD *))(v4[1] + 8))(v10);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 52, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)v4 + 9, 0, 0);
  IppDereferenceNsiClientContext(v3);
  ExFreePoolWithTag(Context, 0);
}
