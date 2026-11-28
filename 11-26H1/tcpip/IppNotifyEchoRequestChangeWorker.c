/*
 * XREFs of IppNotifyEchoRequestChangeWorker @ 0x1400B3200
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppNotifyEchoRequestChangeWorker(_QWORD *P)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // r8
  PVOID v4; // rsi
  __int64 v5; // rbx
  _QWORD *v6; // r9
  bool v7; // cf
  _QWORD v8[8]; // [rsp+20h] [rbp-40h] BYREF

  memset(v8, 0, sizeof(v8));
  while ( P )
  {
    v2 = (_QWORD *)P[1];
    v3 = P;
    v4 = P;
    P = (_QWORD *)*P;
    v5 = v2[5];
    v6 = *(_QWORD **)(v5 + 19528);
    v8[0] = *v6;
    LOWORD(v8[1]) = 4;
    v8[2] = v3 + 2;
    HIDWORD(v8[1]) = 0;
    LODWORD(v8[3]) = 32;
    LODWORD(v8[4]) = 1;
    v7 = *(_DWORD *)(v5 + 24) != 0;
    v8[5] = v3 + 6;
    v8[6] = v7 ? 48 : 36;
    LODWORD(v8[7]) = *(_DWORD *)v2;
    (*(void (__fastcall **)(_QWORD *))(v6[1] + 8LL))(v8);
    IppDereferenceNsiClientContext(v5);
    IppDereferenceCompartment(v2);
    ExFreePoolWithTag(v4, 0);
  }
}
