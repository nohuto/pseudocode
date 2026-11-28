/*
 * XREFs of TcpCloseLoopbackTcb @ 0x1C00B2FB0
 * Callers:
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C003E7F0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     InetTraceBasicData @ 0x1C006C780 (InetTraceBasicData.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 */

__int64 __fastcall TcpCloseLoopbackTcb(unsigned __int16 *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  KIRQL v5; // r15
  char **v6; // r8
  ADDRESS_FAMILY v8; // bp
  int v9; // ecx
  ADDRESS_FAMILY v10; // bx
  bool v11; // r14
  __int64 v12; // rdi
  UCHAR v13; // al
  __int64 v14; // rdx
  int v15; // ebx
  UCHAR v16; // al
  __int64 v17; // rdx
  int v18; // ecx
  _QWORD v19[2]; // [rsp+60h] [rbp-38h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  *((_QWORD *)SpinLock + 57) = *a2;
  v5 = v4;
  *((_QWORD *)SpinLock + 58) = a2[1];
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100) != 0 )
  {
    v8 = 23;
    v9 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    if ( v9 )
      v10 = 23;
    else
      v10 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v11 = v9 != 0;
    if ( !v9 )
      v8 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v12 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v19[0] = SpinLock;
    v19[1] = 0LL;
    v13 = SOCKADDR_SIZE(v10);
    LOBYTE(v14) = v11;
    v15 = v13;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v14, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v16 = SOCKADDR_SIZE(v8);
    Template_qbqbqqqp(
      v18,
      (unsigned int)&TCP_CLOSE_TCB_REQUEST,
      (unsigned int)v19,
      v16,
      v17,
      v15,
      v12,
      0,
      0,
      0,
      (char)SpinLock);
  }
  if ( (SpinLock[60] & 2) == 0 )
    TcpShutdownLoopbackTcb(SpinLock, 0xC0000241, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v5);
  v6 = (char **)*((_QWORD *)SpinLock + 3);
  if ( v6 )
    InetTraceBasicData(
      (__int64)&TcpInetTransport,
      0x60Du,
      *((struct _KPROCESS **)SpinLock + 75),
      0,
      SpinLock[293],
      **((char ***)*v6 + 2),
      v6[2],
      SpinLock[56],
      SpinLock[57]);
  return TcpDereferenceTcb((__int64)SpinLock);
}
