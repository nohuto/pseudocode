/*
 * XREFs of TcpAcceptFin @ 0x1400C2C90
 * Callers:
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x14002CF30 (TcpInjectReceive.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpAllowFin @ 0x1400C2C00 (TcpAllowFin.c)
 * Callees:
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1400C1E10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1400C33B4 (TcpTcbSignalNotificationChannelEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpAcceptFin(__int64 SpinLock, __int64 a2)
{
  char v3; // al
  int v4; // ecx
  int v5; // ecx
  bool v6; // zf
  char v7; // [rsp+28h] [rbp-80h]
  char v8; // [rsp+28h] [rbp-80h]
  _QWORD v9[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v10; // [rsp+50h] [rbp-58h]
  __int128 v11; // [rsp+60h] [rbp-48h]
  __int128 v12; // [rsp+70h] [rbp-38h]
  GUID v13; // [rsp+80h] [rbp-28h] BYREF

  *(_DWORD *)(SpinLock + 120) |= 0x40u;
  ++*(_DWORD *)(SpinLock + 528);
  if ( *(_QWORD *)(SpinLock + 40) )
  {
    LOBYTE(a2) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, a2, 0LL, 0LL);
    v9[0] = *(_QWORD *)(SpinLock + 40);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v9[1] = 0LL;
    NetioNcmTlObjectRequest(v9, 2LL);
    a2 = v12;
    v3 = *(_BYTE *)(v12 + 32);
    if ( (v3 & 1) == 0 )
    {
      *(_QWORD *)(v12 + 40) = 0LL;
      *(_BYTE *)(a2 + 32) = v3 | 1;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
        __fastfail(0xEu);
      NetioInsertWorkQueue(&TcpNotificationChannelTcbWorkQueue, a2);
    }
  }
  v4 = *(_DWORD *)(SpinLock + 112);
  if ( v4 == 4 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_140236821 & 0x40) != 0 )
    {
      v7 = *(_DWORD *)(SpinLock + 140);
      *(_QWORD *)v13.Data4 = 0LL;
      *(_QWORD *)&v13.Data1 = SpinLock;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v13, 4, 7, v7, SpinLock);
    }
    v6 = (*(_BYTE *)(SpinLock + 795) & 0x10) == 0;
    *(_DWORD *)(SpinLock + 112) = 7;
    if ( v6 )
    {
      *(_DWORD *)(SpinLock + 120) |= 0x1000u;
      TcpTcbDelay(SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    }
    KeQuerySystemTimePrecise(SpinLock + 888);
  }
  else
  {
    v5 = v4 - 5;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        TcpCreateTimeWaitTcb(SpinLock, a2);
        TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock, 16, 2u);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    else
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_140236821 & 0x40) != 0 )
      {
        v8 = *(_DWORD *)(SpinLock + 140);
        *(_QWORD *)v13.Data4 = 0LL;
        *(_QWORD *)&v13.Data1 = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v13, 5, 8, v8, SpinLock);
      }
      *(_DWORD *)(SpinLock + 112) = 8;
      KeQuerySystemTimePrecise(SpinLock + 888);
      *(_DWORD *)(SpinLock + 120) |= 0x1000u;
      TcpTcbDelay(SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    }
  }
}
