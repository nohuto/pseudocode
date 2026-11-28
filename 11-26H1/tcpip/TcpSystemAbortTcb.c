/*
 * XREFs of TcpSystemAbortTcb @ 0x140115CF0
 * Callers:
 *     TcpDeleteTcbWithSource @ 0x140115B20 (TcpDeleteTcbWithSource.c)
 *     TcpSystemAbortTcbWrapper @ 0x140165910 (TcpSystemAbortTcbWrapper.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140166ECC (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer @ 0x1401641E4 (McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpSystemAbortTcb(_DWORD *SpinLock)
{
  KIRQL v2; // bl
  int v3; // eax
  KSPIN_LOCK *v4; // rcx
  __int64 *v5; // r12
  int v6; // ebx
  ADDRESS_FAMILY v7; // di
  ADDRESS_FAMILY v8; // r13
  KSPIN_LOCK v9; // rcx
  int v10; // edx
  char *v11; // rsi
  int v12; // edi
  UCHAR v13; // al
  char v14; // dl
  int v15; // ebx
  char *v16; // rax
  int v17; // edx
  KIRQL v18; // [rsp+70h] [rbp-68h]
  __int128 v19; // [rsp+78h] [rbp-60h] BYREF

  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v2 = v18;
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
      goto LABEL_5;
    v19 = 0LL;
    if ( (byte_140236821 & 0x20) == 0 )
      goto LABEL_5;
    v5 = (__int64 *)(SpinLock + 6);
    v6 = SpinLock[30] & 8;
    if ( v6 )
    {
      v8 = 23;
      v7 = 23;
    }
    else
    {
      v7 = *(_WORD *)(*v5 + 24);
      v8 = v7;
    }
    PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
    v11 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*v5 + 24),
            v6 != 0,
            1,
            *(_BYTE **)(*((_QWORD *)SpinLock + 4) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
            *((_WORD *)SpinLock + 59));
    v19 = (unsigned __int64)SpinLock;
    v12 = SOCKADDR_SIZE(v7);
    v13 = SOCKADDR_SIZE(v8);
    v14 = v6 != 0;
    v15 = v13;
    v16 = InetFormatLocalSockAddrAtDispatchLevel(*v5, v14, **((_QWORD **)SpinLock + 4), *((_WORD *)SpinLock + 58));
    McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v17,
      (unsigned int)&v19,
      v15,
      (__int64)v16,
      v12,
      (__int64)v11);
  }
  else
  {
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
      goto LABEL_5;
    v19 = 0LL;
    if ( (byte_140236821 & 0x20) == 0 )
      goto LABEL_5;
    PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
    v9 = *((_QWORD *)SpinLock + 106);
    v19 = (unsigned __int64)SpinLock;
    PsGetProcessStartKey(v9);
    McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v10,
      (unsigned int)&v19,
      0,
      0LL,
      0,
      0LL);
  }
  v2 = v18;
LABEL_5:
  v3 = SpinLock[30];
  v4 = (KSPIN_LOCK *)SpinLock;
  if ( (v3 & 2) != 0 )
  {
    SpinLock[30] = v3 | 0x200;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    v4 = (KSPIN_LOCK *)SpinLock;
  }
  KeReleaseSpinLock(v4, v2);
}
