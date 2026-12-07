/*
 * XREFs of TcpSystemAbortTcb
 * Callers:
 *     TcpDeleteTcbWithSource
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpSystemAbortTcbWrapper
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 */

void __fastcall TcpSystemAbortTcb(_DWORD *SpinLock, char a2)
{
  KIRQL v4; // bl
  int v5; // eax
  KSPIN_LOCK *v6; // rcx
  __int64 *v7; // r12
  int v8; // ebx
  ADDRESS_FAMILY v9; // di
  ADDRESS_FAMILY v10; // r13
  unsigned __int8 v11; // al
  _KPROCESS *v12; // rcx
  char v13; // bl
  char ProcessStartKey; // al
  __int64 v15; // rdx
  char ProcessId; // r14
  IN_ADDR *v17; // rsi
  int v18; // edi
  UCHAR v19; // al
  char v20; // dl
  int v21; // ebx
  IN_ADDR *v22; // rax
  __int64 v23; // rdx
  int v24; // [rsp+38h] [rbp-A0h]
  int v25; // [rsp+48h] [rbp-90h]
  KIRQL v26; // [rsp+70h] [rbp-68h]
  unsigned __int128 v28; // [rsp+78h] [rbp-60h] BYREF

  v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v4 = v26;
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
    {
      goto LABEL_5;
    }
    v28 = 0LL;
    if ( (unk_140236821 & 0x20) == 0 )
    {
      goto LABEL_5;
    }
    v7 = (__int64 *)(SpinLock + 6);
    v8 = SpinLock[30] & 8;
    if ( v8 )
    {
      v10 = 23;
      v9 = 23;
    }
    else
    {
      v9 = *(_WORD *)(*v7 + 24);
      v10 = v9;
    }
    ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
    v17 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*v7 + 24),
            v8 != 0,
            1,
            *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
            *(SCOPE_ID *)(*((_QWORD *)SpinLock + 4) + 8LL),
            *((_WORD *)SpinLock + 59));
    v28 = (unsigned __int64)SpinLock;
    v18 = SOCKADDR_SIZE(v9);
    v19 = SOCKADDR_SIZE(v10);
    v20 = v8 != 0;
    v21 = v19;
    v22 = InetFormatLocalSockAddrAtDispatchLevel(*v7, v20, **((_QWORD **)SpinLock + 4), *((_WORD *)SpinLock + 58));
    McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v23,
      (const GUID *)&v28,
      v21,
      (__int64)v22,
      v18,
      (__int64)v17,
      v24,
      ProcessId,
      v25,
      (char)SpinLock,
      0,
      a2);
  }
  else
  {
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
    {
      goto LABEL_5;
    }
    v28 = 0LL;
    if ( (unk_140236821 & 0x20) == 0 )
    {
      goto LABEL_5;
    }
    v11 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
    v12 = (_KPROCESS *)*((_QWORD *)SpinLock + 106);
    v13 = v11;
    v28 = (unsigned __int64)SpinLock;
    ProcessStartKey = PsGetProcessStartKey(v12);
    McTemplateK0qbr0qbr2qqqpxq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v15,
      (const GUID *)&v28,
      0,
      0LL,
      0,
      0LL,
      v24,
      v13,
      v25,
      (char)SpinLock,
      ProcessStartKey,
      a2);
  }
  v4 = v26;
LABEL_5:
  v5 = SpinLock[30];
  v6 = (KSPIN_LOCK *)SpinLock;
  if ( (v5 & 2) != 0 )
  {
    SpinLock[30] = v5 | 0x200;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    v6 = (KSPIN_LOCK *)SpinLock;
  }
  KeReleaseSpinLock(v6, v4);
}
