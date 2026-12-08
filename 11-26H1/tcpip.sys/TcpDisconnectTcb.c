/*
 * XREFs of TcpDisconnectTcb
 * Callers:
 *     InetInspectInjectDisconnect
 *     TcpTlConnectionDisconnectCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pqzx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     memset
 *     TcpCloseTcb
 *     TcpDereferenceTcb
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTcbSendRequestComplete
 *     TcpEnqueueTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpScheduleNotificationChannelWorkItemTcb
 *     TcpShutdownTcb
 *     TcpTcbSend
 *     TcpTcbSignalNotificationChannelEvent
 *     WfpOptionalInitializeEndpoint
 */

__int64 __fastcall TcpDisconnectTcb(LARGE_INTEGER *SpinLock, __int64 a2, char a3)
{
  __int64 v3; // r15
  KIRQL v7; // al
  __int64 LowPart; // rdx
  KIRQL v9; // r8
  __int16 v10; // cx
  ULONG v11; // ecx
  PVOID Pool2; // rax
  unsigned int v13; // edi
  KSPIN_LOCK v14; // rdx
  __int64 v15; // rcx
  int v16; // r9d
  ULONG v17; // eax
  unsigned __int64 MicrosecondCount; // rax
  __int64 v19; // rdx
  __int64 QuadPart; // rdi
  int v22; // r12d
  KIRQL v23; // dl
  ULONG v24; // eax
  const wchar_t *v25; // rcx
  int v26; // eax
  int v27; // esi
  KIRQL v28; // al
  LONG v29; // ecx
  char v30[8]; // [rsp+30h] [rbp-D8h]
  char v31; // [rsp+30h] [rbp-D8h]
  char HighPart; // [rsp+30h] [rbp-D8h]
  __int64 v33; // [rsp+38h] [rbp-D0h]
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v36[12]; // [rsp+88h] [rbp-80h] BYREF
  GUID v37; // [rsp+E8h] [rbp-20h] BYREF

  v35 = 0LL;
  LOBYTE(v34) = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
  LowPart = SpinLock[14].LowPart;
  v9 = v7;
  LOBYTE(v34) = v7;
  if ( (_DWORD)LowPart == 2 )
  {
    if ( dword_14022C424
      && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
      && (unk_140236821 & 0x20) != 0 )
    {
      *(_QWORD *)v37.Data4 = 0LL;
      *(_QWORD *)&v37.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_INJECT_FAILED,
        &v37,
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
    TcpShutdownTcb((PKSPIN_LOCK)&SpinLock->QuadPart, -1073741536, 0, 0x12u);
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v34);
    TcpCloseTcb((unsigned __int64)SpinLock, 0LL);
    v13 = -1073741436;
  }
  else
  {
    v10 = WORD2(SpinLock[100].QuadPart);
    if ( (v10 & 8) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v7);
      if ( dword_14022C424
        && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
        && (unk_140236823 & 0x10) != 0 )
      {
        *(_QWORD *)v37.Data4 = 0LL;
        *(_QWORD *)&v37.Data1 = SpinLock;
        McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_SILENTMODE, &v37, SpinLock, 1, a2);
      }
      v13 = -1073741436;
    }
    else
    {
      if ( a3 && (SpinLock[15].HighPart & 2) != 0 )
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v10 & 0x80u) != 0) && (unk_140236821 & 0x20) != 0 )
        {
          *(_QWORD *)v37.Data4 = 0LL;
          *(_QWORD *)&v37.Data1 = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DISCONNECT_TCB_INJECT_FAILED,
            &v37,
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
          v9 = v34;
        }
LABEL_56:
        KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v9);
        v13 = -1073741436;
        goto LABEL_27;
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v10 & 0x80u) != 0) && (unk_140236821 & 0x20) != 0 )
      {
        *(_QWORD *)v37.Data4 = 0LL;
        *(_QWORD *)&v37.Data1 = SpinLock;
        v25 = L"injected";
        if ( !a3 )
        {
          v25 = L"issued";
        }
        McTemplateK0pqzx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          LowPart,
          &v37,
          SpinLock,
          LowPart,
          v25,
          *(_QWORD *)(a2 + 40));
        v9 = v34;
      }
      if ( SpinLock[85].QuadPart )
      {
        goto LABEL_56;
      }
      if ( SpinLock[5].QuadPart )
      {
        TcpTcbSignalNotificationChannelEvent((unsigned __int64)SpinLock, 1u, 0, 0);
        TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
        v9 = v34;
      }
      if ( (SpinLock[101].LowPart & 0x100) != 0 && !a3 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
        {
          __fastfail(0xEu);
        }
        QuadPart = SpinLock[113].QuadPart;
        v22 = WfpOptionalInitializeEndpoint(QuadPart);
        if ( v22 < 0 )
        {
          v3 = 0LL;
        }
        else
        {
          v3 = (unsigned int)WfpStreamInspectDisconnect(QuadPart, a2, (__int64)&v35);
        }
        if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
        {
          LODWORD(v33) = v3;
          *(_DWORD *)v30 = 1;
          *(_QWORD *)v37.Data4 = 0LL;
          *(_QWORD *)&v37.Data1 = SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            &v37,
            SpinLock,
            QuadPart,
            *(_QWORD *)v30,
            v33,
            v22);
        }
        if ( (_DWORD)v3 != 1 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v34);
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
        v9 = v34;
      }
      v11 = SpinLock[14].LowPart;
      if ( ((v11 - 3) & 0xFFFFFFFA) == 0 && v11 != 8 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RDcT');
        SpinLock[85].QuadPart = (LONGLONG)Pool2;
        if ( !Pool2 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v34);
          v13 = -1073741801;
          goto LABEL_27;
        }
        LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
        v13 = 259;
        v14 = SpinLock[3].QuadPart;
        --*(_DWORD *)(*(_QWORD *)(v14 + 128) + 192 * v3 + 16);
        *(_QWORD *)SpinLock[85].QuadPart = *(_QWORD *)a2;
        *(_QWORD *)(SpinLock[85].QuadPart + 8) = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(SpinLock[85].QuadPart + 20) = 259;
        *(_DWORD *)(SpinLock[85].QuadPart + 16) = 1;
        v15 = *(_QWORD *)(a2 + 48);
        if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          v14 = v15 / -10000;
          *(_DWORD *)(SpinLock[85].QuadPart + 32) = v15 / -10000;
        }
        if ( !*(_QWORD *)(a2 + 40) )
        {
LABEL_17:
          v16 = SpinLock[14].LowPart;
          if ( (unsigned int)(v16 - 3) > 1 )
          {
            if ( v16 != 7 )
            {
              goto LABEL_24;
            }
            if ( dword_14022C424
              && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
              && (unk_140236821 & 0x40) != 0 )
            {
              HighPart = SpinLock[17].HighPart;
              *(_QWORD *)v37.Data4 = 0LL;
              *(_QWORD *)&v37.Data1 = SpinLock;
              McTemplateK0qqqp_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v14,
                &v37,
                7,
                9,
                HighPart,
                (char)SpinLock);
            }
            SpinLock[14].LowPart = 9;
          }
          else
          {
            if ( dword_14022C424
              && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
              && (unk_140236821 & 0x40) != 0 )
            {
              v31 = SpinLock[17].HighPart;
              *(_QWORD *)v37.Data4 = 0LL;
              *(_QWORD *)&v37.Data1 = SpinLock;
              McTemplateK0qqqp_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v14,
                &v37,
                v16,
                5,
                v31,
                (char)SpinLock);
            }
            SpinLock[14].LowPart = 5;
          }
          KeQuerySystemTimePrecise(SpinLock + 111);
LABEL_24:
          v17 = SpinLock[15].LowPart;
          if ( (v17 & 0x100000) == 0 )
          {
            if ( (v17 & 0x200000) != 0 )
            {
              **(_BYTE **)SpinLock[82].QuadPart |= 8u;
              KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v34);
            }
            else
            {
              MicrosecondCount = TcpQueryMicrosecondCount(v3, 0);
              TcpTcbSend((PKSPIN_LOCK)&SpinLock->QuadPart, v34, v3, MicrosecondCount / 0x3E8);
            }
            goto LABEL_27;
          }
          *(_BYTE *)SpinLock[69].QuadPart |= 8u;
          v23 = v34;
LABEL_47:
          KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v23);
          goto LABEL_27;
        }
        memset(v36, 0, 0x58uLL);
        ++*(_DWORD *)(SpinLock[85].QuadPart + 16);
        v36[0] = TcpDisconnectTcbSendRequestComplete;
        v36[2] = SpinLock[85].QuadPart;
        v36[4] = *(_QWORD *)(a2 + 24);
        LODWORD(v36[5]) = *(_DWORD *)(a2 + 32);
        v36[6] = *(_QWORD *)(a2 + 40);
        v26 = TcpEnqueueTcbSend((PKSPIN_LOCK)&SpinLock->QuadPart, (__int64)v36, a3, (KIRQL *)&v34, 0, 1);
        v27 = v26;
        if ( v26 < 0 )
        {
          TcpDisconnectTcbSendRequestComplete((unsigned int *)v36[2], (unsigned int)v26, 0LL);
          v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
          LOBYTE(v34) = v28;
          if ( SpinLock[85].QuadPart )
          {
            TcpDisconnectTcbComplete((unsigned __int64)SpinLock, v27);
            v28 = v34;
          }
        }
        else
        {
          v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
          v29 = SpinLock[15].HighPart;
          LOBYTE(v34) = v28;
          if ( (v29 & 2) == 0 )
          {
            LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
            goto LABEL_17;
          }
        }
        v23 = v28;
        goto LABEL_47;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v9);
      v24 = SpinLock[15].LowPart;
      if ( (v24 & 0x100) != 0 )
      {
        v13 = -1073741299;
      }
      else
      {
        v13 = -1073741436;
        if ( (v24 & 0x200) != 0 )
        {
          v13 = -1073741247;
        }
      }
    }
  }
LABEL_27:
  if ( v35 )
  {
    LOBYTE(v19) = 1;
    NetioDereferenceNetBufferList(v35, v19);
  }
  return v13;
}
