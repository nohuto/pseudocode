/*
 * XREFs of TcpNotifyRetransmitTimeoutAtPassive @ 0x140138D00
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceTransport @ 0x140156574 (InetDereferenceTransport.c)
 *     InetTransportDereferenceNsiClientContext @ 0x140156B9C (InetTransportDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall TcpNotifyRetransmitTimeoutAtPassive(_QWORD *P)
{
  unsigned __int16 *v2; // r8
  __int64 v3; // rsi
  unsigned __int16 *v4; // rbx
  _DWORD *v5; // rdi
  _QWORD *v6; // r9
  _QWORD v7[13]; // [rsp+20h] [rbp-68h] BYREF

  memset(v7, 0, 0x40uLL);
  v2 = (unsigned __int16 *)P[2];
  v3 = *(_QWORD *)v2;
  v4 = v2 + 8;
  v5 = (_DWORD *)*((_QWORD *)v2 + 1);
  v6 = *(_QWORD **)(*(_QWORD *)v2 + 680LL);
  v7[0] = *v6;
  LOWORD(v7[1]) = 32;
  HIDWORD(v7[1]) = 0;
  v7[2] = v2 + 8;
  LODWORD(v7[3]) = 56;
  LODWORD(v7[7]) = *v5;
  (*(void (__fastcall **)(_QWORD *))(v6[1] + 8LL))(v7);
  InetTransportDereferenceNsiClientContext(v3);
  InetDereferenceCompartmentAf(*(_QWORD *)(v3 + 8LL * *v4 + 352), (__int64)v5);
  InetDereferenceTransport(v3);
  ExFreePoolWithTag(P, 0);
}
