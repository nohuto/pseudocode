/*
 * XREFs of TcpNotifyRetransmitTimeoutAtPassive @ 0x1C012BC50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetDereferenceTransport @ 0x1C012BAB8 (InetDereferenceTransport.c)
 *     InetTransportDereferenceNsiClientContext @ 0x1C012BAD8 (InetTransportDereferenceNsiClientContext.c)
 */

void __fastcall TcpNotifyRetransmitTimeoutAtPassive(_QWORD *P)
{
  volatile signed __int32 **v1; // rbx
  volatile signed __int32 *v3; // rdi
  __int64 *v4; // rsi
  __int64 v5; // rax
  _QWORD v6[8]; // [rsp+20h] [rbp-48h] BYREF

  v1 = (volatile signed __int32 **)P[2];
  v3 = *v1;
  v4 = (__int64 *)*((_QWORD *)*v1 + 100);
  memset(v6, 0, 0x38uLL);
  v5 = *v4;
  HIDWORD(v6[1]) = 0;
  v6[0] = v5;
  LOWORD(v6[1]) = 32;
  v6[2] = v1 + 1;
  LODWORD(v6[3]) = 56;
  (*(void (__fastcall **)(_QWORD *))(v4[1] + 8))(v6);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 10, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)v4 + 2, 0, 0);
  InetTransportDereferenceNsiClientContext((__int64)v3);
  InetDereferenceTransport(v3);
  ExFreePoolWithTag(P, 0);
}
