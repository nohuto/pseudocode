/*
 * XREFs of IppNotifyMfeChangeWorker @ 0x14012E2D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppNotifyMfeChangeWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  _QWORD *v5; // r14
  int v6; // ecx
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  _QWORD v10[8]; // [rsp+20h] [rbp-40h] BYREF

  memset(v10, 0, sizeof(v10));
  v3 = (_QWORD *)Context[1];
  v4 = v3[5];
  v5 = *(_QWORD **)(v4 + 19528);
  IoFreeWorkItem((PIO_WORKITEM)*Context);
  v10[0] = *v5;
  LOWORD(v10[1]) = 23;
  v6 = *((_DWORD *)Context + 4);
  v10[5] = Context + 2;
  LODWORD(v10[3]) = 0;
  LODWORD(v10[4]) = 1;
  HIDWORD(v10[6]) = 0;
  if ( (int *)v4 == &Ipv4Global )
  {
    LODWORD(v10[6]) = 328;
    if ( v6 != 1 )
      goto LABEL_4;
    v7 = *((_DWORD *)Context + 5);
    if ( v7 <= 0x14 )
      goto LABEL_4;
    v8 = (16 * v7) | 8;
LABEL_9:
    LODWORD(v10[6]) = v8;
    goto LABEL_4;
  }
  LODWORD(v10[6]) = 808;
  if ( v6 == 1 )
  {
    v9 = *((_DWORD *)Context + 5);
    if ( v9 > 0x14 )
    {
      v8 = 40 * v9 + 8;
      goto LABEL_9;
    }
  }
LABEL_4:
  LODWORD(v10[7]) = *(_DWORD *)v3;
  (*(void (__fastcall **)(_QWORD *))(v5[1] + 8LL))(v10);
  IppDereferenceNsiClientContext(v4);
  IppDereferenceCompartment(v3);
  ExFreePoolWithTag(Context, 0);
}
