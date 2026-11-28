/*
 * XREFs of UdpQuerySecurityEndpointWorkQueueRoutine @ 0x14009E1B0
 * Callers:
 *     UdpQuerySecurityEndpoint @ 0x14009E0E8 (UdpQuerySecurityEndpoint.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall UdpQuerySecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  PVOID *v3; // r15
  PVOID *v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rcx

  do
  {
    v2 = P;
    v3 = P;
    v4 = P;
    P = (PVOID *)*P;
    v5 = (__int64)v2[1];
    KeWaitForSingleObject((PVOID)(v5 + 328), Executive, 0, 0, 0LL);
    v6 = *(_QWORD *)(v5 + 64);
    if ( v6 )
    {
      ObReferenceSecurityDescriptor(v6, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v5 + 64);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 328), 0, 1, 0);
    ((void (__fastcall *)(PVOID, _QWORD, __int64))v4[2])(v4[3], 0LL, 8LL);
    UdpDereferenceEndpoint(v5);
    ExFreePoolWithTag(v3, 0x57456455u);
  }
  while ( P );
}
