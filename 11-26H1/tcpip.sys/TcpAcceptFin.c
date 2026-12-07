/*
 * XREFs of TcpAcceptFin
 * Callers:
 *     TcpAllowFin
 *     TcpDeliverInput
 *     TcpDeliverReceive
 *     TcpInjectReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     TcpCreateTimeWaitTcb
 *     TcpTcbDelay
 *     TcpTcbHeaderSend
 *     TcpTcbSignalNotificationChannelEvent
 */

void __fastcall TcpAcceptFin(LARGE_INTEGER *SpinLock, __int64 a2)
{
  char v3; // al
  ULONG LowPart; // ecx
  ULONG v5; // ecx
  bool v6; // zf
  char HighPart; // [rsp+28h] [rbp-80h]
  char v8; // [rsp+28h] [rbp-80h]
  _QWORD v9[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v10; // [rsp+50h] [rbp-58h]
  __int128 v11; // [rsp+60h] [rbp-48h]
  __int128 v12; // [rsp+70h] [rbp-38h]
  GUID v13; // [rsp+80h] [rbp-28h] BYREF

  SpinLock[15].LowPart |= 0x40u;
  ++SpinLock[66].LowPart;
  if ( SpinLock[5].QuadPart )
  {
    TcpTcbSignalNotificationChannelEvent((unsigned __int64)SpinLock, 1u, 0, 0);
    v9[0] = SpinLock[5].QuadPart;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v9[1] = 0LL;
    NetioNcmTlObjectRequest((__int64)v9, 2LL);
    a2 = v12;
    v3 = *(_BYTE *)(v12 + 32);
    if ( (v3 & 1) == 0 )
    {
      *(_QWORD *)(v12 + 40) = 0LL;
      *(_BYTE *)(a2 + 32) = v3 | 1;
      if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
      {
        __fastfail(0xEu);
      }
      NetioInsertWorkQueue((__int64)&TcpNotificationChannelTcbWorkQueue, a2);
    }
  }
  LowPart = SpinLock[14].LowPart;
  if ( LowPart == 4 )
  {
    if ( dword_14022C424
      && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
      && (unk_140236821 & 0x40) != 0 )
    {
      HighPart = SpinLock[17].HighPart;
      *(_QWORD *)v13.Data4 = 0LL;
      *(_QWORD *)&v13.Data1 = SpinLock;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v13, 4, 7, HighPart, (char)SpinLock);
    }
    v6 = (SpinLock[99].QuadPart & 0x10000000) == 0;
    SpinLock[14].LowPart = 7;
    if ( v6 )
    {
      SpinLock[15].LowPart |= 0x1000u;
      TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    }
    KeQuerySystemTimePrecise(SpinLock + 111);
  }
  else
  {
    v5 = LowPart - 5;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        TcpCreateTimeWaitTcb((__int64)SpinLock, a2);
        TcpTcbHeaderSend((PKSPIN_LOCK)&SpinLock->QuadPart, 16, 2u);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
      }
    }
    else
    {
      if ( dword_14022C424
        && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
        && (unk_140236821 & 0x40) != 0 )
      {
        v8 = SpinLock[17].HighPart;
        *(_QWORD *)v13.Data4 = 0LL;
        *(_QWORD *)&v13.Data1 = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v13, 5, 8, v8, (char)SpinLock);
      }
      SpinLock[14].LowPart = 8;
      KeQuerySystemTimePrecise(SpinLock + 111);
      SpinLock[15].LowPart |= 0x1000u;
      TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    }
  }
}
