/*
 * XREFs of TcpDisconnectTcb @ 0x1400C2280
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1400C2240 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1401236E0 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpDisconnectTcbComplete @ 0x1400473E0 (TcpDisconnectTcbComplete.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1400C1E10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     WfpOptionalInitializeEndpoint @ 0x1400C2B90 (WfpOptionalInitializeEndpoint.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1400C33B4 (TcpTcbSignalNotificationChannelEvent.c)
 *     McTemplateK0pqzx_EtwWriteTransfer @ 0x1401139A0 (McTemplateK0pqzx_EtwWriteTransfer.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1401195F4 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x14012B9A0 (TcpDisconnectTcbSendRequestComplete.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1401545EC (McTemplateK0pqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpDisconnectTcb(PKSPIN_LOCK SpinLock, __int64 a2, char a3)
{
  __int64 v3; // r15
  KIRQL v7; // al
  __int64 v8; // rdx
  __int64 v9; // r8
  __int16 v10; // cx
  int v11; // ecx
  __int64 Pool2; // rax
  unsigned int v13; // edi
  KSPIN_LOCK v14; // rdx
  __int64 v15; // rcx
  int v16; // r9d
  int v17; // eax
  unsigned __int64 MicrosecondCount; // rax
  __int64 v19; // rdx
  __int64 v21; // rdi
  int v22; // r12d
  KIRQL v23; // dl
  int v24; // eax
  const wchar_t *v25; // rcx
  int v26; // esi
  KIRQL v27; // al
  int v28; // ecx
  int v29; // r8d
  char v30; // [rsp+30h] [rbp-D8h]
  char v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v34[12]; // [rsp+88h] [rbp-80h] BYREF
  GUID v35; // [rsp+E8h] [rbp-20h] BYREF

  v33 = 0LL;
  LOBYTE(v32) = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v8 = *((unsigned int *)SpinLock + 28);
  v9 = v7;
  LOBYTE(v32) = v7;
  if ( (_DWORD)v8 == 2 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236821 & 0x20) != 0 )
    {
      *(_QWORD *)v35.Data4 = 0LL;
      *(_QWORD *)&v35.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (__int64)&v35,
        SpinLock,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        0);
    }
    TcpShutdownTcb(SpinLock, -1073741536, 0, 18);
    KeReleaseSpinLock(SpinLock, v32);
    TcpCloseTcb((unsigned __int64)SpinLock, 0LL);
    v13 = -1073741436;
  }
  else
  {
    v10 = *((_WORD *)SpinLock + 402);
    if ( (v10 & 8) != 0 )
    {
      KeReleaseSpinLock(SpinLock, v7);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 0x10) != 0 )
      {
        *(_QWORD *)v35.Data4 = 0LL;
        *(_QWORD *)&v35.Data1 = SpinLock;
        McTemplateK0pqp_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SILENTMODE,
          (unsigned int)&v35,
          (_DWORD)SpinLock,
          1,
          a2);
      }
      v13 = -1073741436;
    }
    else
    {
      if ( a3 && (*((_DWORD *)SpinLock + 31) & 2) != 0 )
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v10 & 0x80u) != 0) && (byte_140236821 & 0x20) != 0 )
        {
          *(_QWORD *)v35.Data4 = 0LL;
          *(_QWORD *)&v35.Data1 = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_DISCONNECT_TCB_INJECT_FAILED,
            (__int64)&v35,
            SpinLock,
            0LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            0,
            0,
            0);
          LOBYTE(v9) = v32;
        }
LABEL_56:
        KeReleaseSpinLock(SpinLock, v9);
        v13 = -1073741436;
        goto LABEL_27;
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v10 & 0x80u) != 0) && (byte_140236821 & 0x20) != 0 )
      {
        *(_QWORD *)v35.Data4 = 0LL;
        *(_QWORD *)&v35.Data1 = SpinLock;
        v25 = L"injected";
        if ( !a3 )
          v25 = L"issued";
        McTemplateK0pqzx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v8,
          (unsigned int)&v35,
          (_DWORD)SpinLock,
          v8,
          (__int64)v25,
          *(_QWORD *)(a2 + 40));
        v9 = (unsigned __int8)v32;
      }
      if ( SpinLock[85] )
        goto LABEL_56;
      if ( SpinLock[5] )
      {
        LOBYTE(v8) = 1;
        TcpTcbSignalNotificationChannelEvent(SpinLock, v8, 0LL, 0LL);
        LOBYTE(v29) = 1;
        TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v29, 0, 0LL);
        v9 = (unsigned __int8)v32;
      }
      if ( (SpinLock[101] & 0x100) != 0 && !a3 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
          __fastfail(0xEu);
        v21 = SpinLock[113];
        v22 = WfpOptionalInitializeEndpoint(v21, v8, v9);
        if ( v22 < 0 )
          v3 = 0LL;
        else
          v3 = (unsigned int)WfpStreamInspectDisconnect(v21, a2, &v33);
        if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
        {
          *(_QWORD *)v35.Data4 = 0LL;
          *(_QWORD *)&v35.Data1 = SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&INET_INSPECT,
            (__int64)&v35,
            (__int64)SpinLock,
            v21,
            1,
            v3,
            v22);
        }
        if ( (_DWORD)v3 != 1 )
        {
          KeReleaseSpinLock(SpinLock, v32);
          if ( (_DWORD)v3 == 2 )
          {
            v13 = 259;
          }
          else
          {
            TcpDereferenceTcb((__int64)SpinLock);
            v13 = -1073741790;
          }
          goto LABEL_27;
        }
        TcpDereferenceTcb((__int64)SpinLock);
        LOBYTE(v9) = v32;
      }
      v11 = *((_DWORD *)SpinLock + 28);
      if ( ((v11 - 3) & 0xFFFFFFFA) == 0 && v11 != 8 )
      {
        Pool2 = ExAllocatePool2(64LL, 40LL, 1380213588LL);
        SpinLock[85] = Pool2;
        if ( !Pool2 )
        {
          KeReleaseSpinLock(SpinLock, v32);
          v13 = -1073741801;
          goto LABEL_27;
        }
        LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
        v13 = 259;
        v14 = SpinLock[3];
        --*(_DWORD *)(*(_QWORD *)(v14 + 128) + 192 * v3 + 16);
        *(_QWORD *)SpinLock[85] = *(_QWORD *)a2;
        *(_QWORD *)(SpinLock[85] + 8) = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(SpinLock[85] + 20) = 259;
        *(_DWORD *)(SpinLock[85] + 16) = 1;
        v15 = *(_QWORD *)(a2 + 48);
        if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          v14 = v15 / -10000;
          *(_DWORD *)(SpinLock[85] + 32) = v15 / -10000;
        }
        if ( !*(_QWORD *)(a2 + 40) )
        {
LABEL_17:
          v16 = *((_DWORD *)SpinLock + 28);
          if ( (unsigned int)(v16 - 3) > 1 )
          {
            if ( v16 != 7 )
              goto LABEL_24;
            if ( dword_14022C424
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
              && (byte_140236821 & 0x40) != 0 )
            {
              v31 = *((_DWORD *)SpinLock + 35);
              *(_QWORD *)v35.Data4 = 0LL;
              *(_QWORD *)&v35.Data1 = SpinLock;
              McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v14, &v35, 7, 9, v31, (char)SpinLock);
            }
            *((_DWORD *)SpinLock + 28) = 9;
          }
          else
          {
            if ( dword_14022C424
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
              && (byte_140236821 & 0x40) != 0 )
            {
              v30 = *((_DWORD *)SpinLock + 35);
              *(_QWORD *)v35.Data4 = 0LL;
              *(_QWORD *)&v35.Data1 = SpinLock;
              McTemplateK0qqqp_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v14,
                &v35,
                v16,
                5,
                v30,
                (char)SpinLock);
            }
            *((_DWORD *)SpinLock + 28) = 5;
          }
          KeQuerySystemTimePrecise(SpinLock + 111);
LABEL_24:
          v17 = *((_DWORD *)SpinLock + 30);
          if ( (v17 & 0x100000) == 0 )
          {
            if ( (v17 & 0x200000) != 0 )
            {
              **(_BYTE **)SpinLock[82] |= 8u;
              KeReleaseSpinLock(SpinLock, v32);
            }
            else
            {
              MicrosecondCount = TcpQueryMicrosecondCount(v3, 0);
              TcpTcbSend(SpinLock, v32, v3, MicrosecondCount / 0x3E8);
            }
            goto LABEL_27;
          }
          *(_BYTE *)SpinLock[69] |= 8u;
          v23 = v32;
LABEL_47:
          KeReleaseSpinLock(SpinLock, v23);
          goto LABEL_27;
        }
        memset(v34, 0, 0x58uLL);
        ++*(_DWORD *)(SpinLock[85] + 16);
        v34[0] = TcpDisconnectTcbSendRequestComplete;
        v34[2] = SpinLock[85];
        v34[4] = *(_QWORD *)(a2 + 24);
        LODWORD(v34[5]) = *(_DWORD *)(a2 + 32);
        v34[6] = *(_QWORD *)(a2 + 40);
        v26 = TcpEnqueueTcbSend(SpinLock, (__int64)v34, a3, (KIRQL *)&v32, 0, 1);
        if ( v26 < 0 )
        {
          TcpDisconnectTcbSendRequestComplete((PVOID)v34[2]);
          v27 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          LOBYTE(v32) = v27;
          if ( SpinLock[85] )
          {
            TcpDisconnectTcbComplete((unsigned __int16 *)SpinLock, v26);
            v27 = v32;
          }
        }
        else
        {
          v27 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          v28 = *((_DWORD *)SpinLock + 31);
          LOBYTE(v32) = v27;
          if ( (v28 & 2) == 0 )
          {
            LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
            goto LABEL_17;
          }
        }
        v23 = v27;
        goto LABEL_47;
      }
      KeReleaseSpinLock(SpinLock, v9);
      v24 = *((_DWORD *)SpinLock + 30);
      if ( (v24 & 0x100) != 0 )
      {
        v13 = -1073741299;
      }
      else
      {
        v13 = -1073741436;
        if ( (v24 & 0x200) != 0 )
          v13 = -1073741247;
      }
    }
  }
LABEL_27:
  if ( v33 )
  {
    LOBYTE(v19) = 1;
    NetioDereferenceNetBufferList(v33, v19);
  }
  return v13;
}
