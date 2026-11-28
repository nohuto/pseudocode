/*
 * XREFs of IppPhysicalInterfaceRequestNotificationWorker @ 0x140196E10
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppPhysicalInterfaceRequestNotificationWorker(char *P)
{
  __int64 v2; // rbx
  char *v3; // rdi
  _QWORD *v4; // rdx
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v5, 0, 0x40uLL);
  while ( P )
  {
    v2 = *((_QWORD *)P + 1);
    v3 = P;
    P = *(char **)P;
    v4 = *(_QWORD **)(v2 + 19528);
    v5[0] = *v4;
    LOWORD(v5[1]) = 26;
    v5[2] = v3 + 16;
    v5[5] = v3 + 296;
    HIDWORD(v5[1]) = 0;
    LODWORD(v5[3]) = 280;
    LODWORD(v5[4]) = 1;
    v5[6] = 16LL;
    LODWORD(v5[7]) = 1;
    (*(void (__fastcall **)(_QWORD *))(v4[1] + 8LL))(v5);
    IppDereferenceNsiClientContext(v2);
    ExFreePoolWithTag(v3, 0);
  }
}
