/*
 * XREFs of TcpNotifyRetransmitTimeoutAtPassive
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     _InetDereferenceCompartmentAf
 *     InetDereferenceTransport
 *     InetTransportDereferenceNsiClientContext
 *     memset
 */

void __fastcall TcpNotifyRetransmitTimeoutAtPassive(_QWORD *P)
{
  _QWORD *v2; // r8
  volatile signed __int64 *v3; // rsi
  unsigned __int16 *v4; // rbx
  _DWORD *v5; // rdi
  _QWORD *v6; // r9
  _QWORD v7[13]; // [rsp+20h] [rbp-68h] BYREF

  memset(v7, 0, 0x40uLL);
  v2 = (_QWORD *)P[2];
  v3 = (volatile signed __int64 *)*v2;
  v4 = (unsigned __int16 *)(v2 + 2);
  v5 = (_DWORD *)v2[1];
  v6 = *(_QWORD **)(*v2 + 680LL);
  v7[0] = *v6;
  LOWORD(v7[1]) = 32;
  HIDWORD(v7[1]) = 0;
  v7[2] = v2 + 2;
  LODWORD(v7[3]) = 56;
  LODWORD(v7[7]) = *v5;
  (*(void (__fastcall **)(_QWORD *))(v6[1] + 8LL))(v7);
  InetTransportDereferenceNsiClientContext((__int64)v3);
  InetDereferenceCompartmentAf(v3[*v4 + 44], (__int64)v5);
  InetDereferenceTransport(v3);
  ExFreePoolWithTag(P, 0);
}
