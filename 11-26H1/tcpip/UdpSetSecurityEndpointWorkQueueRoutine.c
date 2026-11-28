/*
 * XREFs of UdpSetSecurityEndpointWorkQueueRoutine @ 0x14016CEB0
 * Callers:
 *     UdpSetSecurityEndpoint @ 0x14016CDF0 (UdpSetSecurityEndpoint.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall UdpSetSecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  PVOID *v3; // r15
  char *v4; // rbx
  PVOID v5; // rcx
  __int64 v6; // rbp

  do
  {
    v2 = P;
    v3 = P;
    P = (PVOID *)*P;
    v4 = (char *)v2[1];
    KeWaitForSingleObject(v4 + 328, Executive, 0, 0, 0LL);
    v5 = v2[4];
    v6 = *((_QWORD *)v4 + 8);
    *((_QWORD *)v4 + 8) = v5;
    if ( v5 )
      ObReferenceSecurityDescriptor(v5, 1LL);
    KeReleaseSemaphore((PRKSEMAPHORE)(v4 + 328), 0, 1, 0);
    if ( v6 )
      ObDereferenceSecurityDescriptor(v6, 1LL);
    ((void (__fastcall *)(PVOID, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    UdpDereferenceEndpoint((__int64)v2[1]);
    ExFreePoolWithTag(v3, 0x57456455u);
  }
  while ( P );
}
