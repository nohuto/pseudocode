/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest @ 0x14011910C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 * Callees:
 *     InetDereferenceNlInterfaceAf @ 0x1400039A4 (InetDereferenceNlInterfaceAf.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1401195F4 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer @ 0x140119738 (McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140119880 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0ppqqj_EtwWriteTransfer @ 0x140137028 (McTemplateK0ppqqj_EtwWriteTransfer.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(LARGE_INTEGER SpinLock, __int64 a2, KIRQL a3)
{
  __int64 v4; // rsi
  __int64 v6; // r15
  char v7; // r14
  char v8; // r12
  char v9; // r13
  unsigned int v10; // edi
  int TcbConnectionParameters; // esi
  char v12; // r8
  KIRQL v13; // r14
  _OWORD *v14; // rcx
  int v15; // eax
  int v16; // eax
  KSPIN_LOCK v18; // rdx
  _DWORD **v19; // rax
  __int64 v20; // r10
  int v21; // r11d
  int v22; // r9d
  char ProcessId; // al
  KSPIN_LOCK v24; // rdx
  int v25; // eax
  NTSTATUS v26; // eax
  KSPIN_LOCK v27; // rdx
  int v28; // eax
  KSPIN_LOCK v29; // rax
  unsigned int v30; // r15d
  __int64 v31; // r8
  KSPIN_LOCK v32; // rdx
  __int64 v33; // r8
  KSPIN_LOCK v34; // rax
  KSPIN_LOCK v35; // rdx
  __int64 v36; // r8
  KSPIN_LOCK v37; // rax
  KSPIN_LOCK v38; // rax
  KSPIN_LOCK v39; // rdx
  int v40; // eax
  char v41; // r10
  char *v42; // r9
  char *v43; // r11
  char v44; // al
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  int v47; // [rsp+28h] [rbp-D8h]
  __int16 v48; // [rsp+38h] [rbp-C8h]
  int v49; // [rsp+40h] [rbp-C0h]
  char v50; // [rsp+70h] [rbp-90h]
  char v51; // [rsp+78h] [rbp-88h]
  int v52; // [rsp+80h] [rbp-80h] BYREF
  __int128 v53; // [rsp+88h] [rbp-78h] BYREF
  __int64 v54; // [rsp+98h] [rbp-68h]
  _OWORD v55[4]; // [rsp+A0h] [rbp-60h] BYREF
  SOCKADDR_IN6 a[2]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KEVENT Event; // [rsp+118h] [rbp+18h] BYREF
  struct _KEVENT Object; // [rsp+130h] [rbp+30h] BYREF
  LARGE_INTEGER v59[2]; // [rsp+148h] [rbp+48h] BYREF

  v54 = a2;
  DWORD2(v53) = 0;
  v4 = a2;
  *(_QWORD *)&v53 = 0LL;
  v6 = 0LL;
  v52 = 0;
  memset(&Object, 0, sizeof(Object));
  memset(&Event, 0, sizeof(Event));
  memset(v55, 0, sizeof(v55));
  v7 = 1;
  v8 = 0;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock.QuadPart + 804) < 0) )
  {
    *(_OWORD *)&v59[0].LowPart = 0LL;
    if ( (byte_140236828 & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock.QuadPart + 848));
      v48 = *(_WORD *)(SpinLock.QuadPart + 812);
      v47 = *(_DWORD *)(SpinLock.QuadPart + 112);
      Timeouta = *(PLARGE_INTEGER *)(SpinLock.QuadPart + 40);
      v59[1].QuadPart = 0LL;
      v59[0] = SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
        (unsigned int)v59,
        SpinLock.LowPart,
        (char)Timeouta,
        v47,
        ProcessId,
        v48,
        0);
    }
  }
  if ( *(_QWORD *)(SpinLock.QuadPart + 40) )
  {
    v10 = -1073741637;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(SpinLock.QuadPart + 112) != 4 )
  {
    v10 = 0;
    goto LABEL_19;
  }
  *(_DWORD *)(SpinLock.QuadPart + 808) |= 4u;
  v9 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *(_WORD *)(SpinLock.QuadPart + 804) |= 0x10u;
  *(_QWORD *)(SpinLock.QuadPart + 1096) = &Event;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock.QuadPart + 8)) <= 1 )
    __fastfail(0xEu);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock.QuadPart, a3);
  v10 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(*(_QWORD *)(SpinLock.QuadPart + 904), &v52);
  if ( TcbConnectionParameters < 0 )
    goto LABEL_6;
  v12 = v52;
  v7 = 0;
  if ( v52 )
  {
    TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(
                                *(_QWORD *)(SpinLock.QuadPart + 904),
                                &Event);
    if ( TcbConnectionParameters < 0 )
    {
      v7 = 2;
LABEL_6:
      v12 = 0;
      v52 = 0;
      goto LABEL_7;
    }
    v24 = *(_QWORD *)(SpinLock.QuadPart + 904);
    v53 = 0LL;
    v25 = FwpsProxiedEndpointMetadataValueGet(1LL, v24, 0x200000000LL, &v53);
    TcbConnectionParameters = v25;
    if ( v25 < 0 )
    {
      v7 = 3;
      goto LABEL_92;
    }
    if ( v25 == 259 )
    {
      v59[0].QuadPart = -189000000LL;
      v26 = KeWaitForSingleObject(&Event, Executive, 0, 0, v59);
      v9 = v26;
      if ( v26 == 258 )
        goto LABEL_91;
      v27 = *(_QWORD *)(SpinLock.QuadPart + 904);
      v53 = 0LL;
      v28 = FwpsProxiedEndpointMetadataValueGet(1LL, v27, 0x200000000LL, &v53);
      TcbConnectionParameters = v28;
      if ( v28 < 0 || v28 == 259 )
      {
        v7 = 4;
        if ( v28 != 259 )
          goto LABEL_92;
        goto LABEL_91;
      }
    }
    if ( DWORD2(v53) == 2 )
    {
      LOWORD(v55[0]) = 2;
      goto LABEL_67;
    }
    if ( DWORD2(v53) == 23 )
    {
      LOWORD(v55[0]) = 23;
LABEL_67:
      v29 = *(_QWORD *)(SpinLock.QuadPart + 24);
      v30 = 48;
      v31 = 48LL;
      v53 = 0LL;
      if ( *(_WORD *)(v29 + 24) != 2 )
        v31 = 50LL;
      TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(
                                  1LL,
                                  *(_QWORD *)(SpinLock.QuadPart + 904),
                                  v31,
                                  4LL,
                                  &v53);
      if ( TcbConnectionParameters >= 0 )
      {
        v32 = *(_QWORD *)(SpinLock.QuadPart + 904);
        WORD2(v55[2]) = WORD4(v53);
        v33 = 48LL;
        v34 = *(_QWORD *)(SpinLock.QuadPart + 24);
        v53 = 0LL;
        if ( *(_WORD *)(v34 + 24) != 2 )
          v33 = 50LL;
        TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v32, v33, 7LL, &v53);
        if ( TcbConnectionParameters >= 0 )
        {
          v35 = *(_QWORD *)(SpinLock.QuadPart + 904);
          v36 = 48LL;
          WORD3(v55[2]) = WORD4(v53);
          v37 = *(_QWORD *)(SpinLock.QuadPart + 24);
          v53 = 0LL;
          if ( *(_WORD *)(v37 + 24) != 2 )
            v36 = 50LL;
          TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v35, v36, 2LL, &v53);
          if ( TcbConnectionParameters >= 0 )
          {
            if ( LOWORD(v55[0]) == 2 )
              DWORD1(v55[0]) = DWORD2(v53);
            else
              *(_OWORD *)((char *)v55 + 4) = **((_OWORD **)&v53 + 1);
            v38 = *(_QWORD *)(SpinLock.QuadPart + 24);
            v39 = *(_QWORD *)(SpinLock.QuadPart + 904);
            v53 = 0LL;
            if ( *(_WORD *)(v38 + 24) != 2 )
              v30 = 50;
            v40 = FwpsProxiedEndpointClassifiableFieldGet(1LL, v39, v30, 6LL, &v53);
            v6 = 0LL;
            TcbConnectionParameters = v40;
            if ( v40 >= 0 )
            {
              if ( LOWORD(v55[0]) == 2 )
                DWORD1(v55[1]) = DWORD2(v53);
              else
                *(_OWORD *)((char *)&v55[1] + 4) = **((_OWORD **)&v53 + 1);
            }
            else
            {
              v7 = 8;
            }
LABEL_92:
            v12 = v52;
            if ( v52 )
            {
              FwpsProxiedEndpointUnRegisterForExitingEndpoint(*(_QWORD *)(SpinLock.QuadPart + 904), &Event);
              if ( TcbConnectionParameters >= 0 )
              {
                memset(a, 0, sizeof(a));
                if ( LOWORD(v55[0]) == 2 )
                {
                  a[0].sin6_flowinfo = DWORD1(v55[0]);
                  a[0].sin6_port = WORD2(v55[2]);
                  a[1].sin6_flowinfo = DWORD1(v55[1]);
                  a[0].sin6_family = 2;
                  a[1].sin6_family = 2;
                }
                else
                {
                  a[0].sin6_port = WORD2(v55[2]);
                  a[0].sin6_addr = *(IN6_ADDR *)((char *)v55 + 4);
                  a[0].sin6_family = v55[0];
                  a[0].sin6_scope_id = 0;
                  a[1].sin6_family = v55[0];
                  a[1].sin6_addr = *(IN6_ADDR *)((char *)&v55[1] + 4);
                  a[1].sin6_scope_id = 0;
                }
                a[1].sin6_port = WORD3(v55[2]);
                v55[3] = 0LL;
                TcbConnectionParameters = TcpGetTcbConnectionParameters(a);
                if ( TcbConnectionParameters >= 0 )
                  v8 = 1;
              }
              v12 = v52;
              if ( v52 )
              {
                if ( dword_14022C424
                  && (!TcpipTraceFiltersExist || *(char *)(SpinLock.QuadPart + 804) < 0)
                  && (byte_140236828 & 1) != 0 )
                {
                  if ( LOWORD(v55[0]) == 2 )
                  {
                    v41 = BYTE4(v55[1]);
                    v42 = 0LL;
                    v43 = 0LL;
                    LOBYTE(v6) = BYTE4(v55[0]);
                  }
                  else
                  {
                    v42 = (char *)&v55[1] + 4;
                    v41 = 0;
                    v43 = (char *)v55 + 4;
                  }
                  v59[1].QuadPart = 0LL;
                  v59[0] = SpinLock;
                  McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
                    (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                    LOWORD(v55[0]),
                    (unsigned int)v59,
                    SpinLock.LowPart,
                    v52,
                    v7,
                    TcbConnectionParameters,
                    v9,
                    v49,
                    v6,
                    (__int64)v43,
                    v55[0],
                    v41,
                    (__int64)v42,
                    __ROR2__(WORD2(v55[2]), 8),
                    __ROR2__(WORD3(v55[2]), 8));
                }
                goto LABEL_8;
              }
            }
            goto LABEL_7;
          }
          v7 = 7;
        }
        else
        {
          v7 = 6;
        }
      }
      else
      {
        v7 = 5;
      }
      v6 = 0LL;
      goto LABEL_92;
    }
    v7 = 4;
LABEL_91:
    TcbConnectionParameters = -1073741504;
    goto LABEL_92;
  }
LABEL_7:
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock.QuadPart + 804) < 0) )
  {
    *(_OWORD *)&v59[0].LowPart = 0LL;
    if ( (byte_140236828 & 1) != 0 )
    {
      v18 = *(_QWORD *)(SpinLock.QuadPart + 24);
      v19 = *(_DWORD ***)(SpinLock.QuadPart + 32);
      if ( *(_WORD *)(v18 + 24) == 2 )
      {
        v20 = 0LL;
        v21 = *v19[2];
        v22 = ***((_DWORD ***)*v19 + 2);
      }
      else
      {
        LOBYTE(v22) = 0;
        v6 = (__int64)v19[2];
        LOBYTE(v21) = 0;
        v20 = **((_QWORD **)*v19 + 2);
      }
      v51 = __ROR2__(*(_WORD *)(SpinLock.QuadPart + 118), 8);
      v50 = __ROR2__(*(_WORD *)(SpinLock.QuadPart + 116), 8);
      v59[1].QuadPart = 0LL;
      v59[0] = SpinLock;
      McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v18 + 24),
        (unsigned int)v59,
        SpinLock.LowPart,
        v12,
        v7,
        TcbConnectionParameters,
        v9,
        v49,
        v22,
        v20,
        *(_WORD *)(v18 + 24),
        v21,
        v6,
        v50,
        v51);
    }
  }
LABEL_8:
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock.QuadPart);
  TcpDereferenceTcb(SpinLock.QuadPart);
  *(_WORD *)(SpinLock.QuadPart + 804) &= ~0x10u;
  if ( *(_DWORD *)(SpinLock.QuadPart + 112) != 4 )
  {
    v10 = 0;
    goto LABEL_31;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_31:
    v4 = v54;
    goto LABEL_19;
  }
  if ( !v52 && *(_WORD *)(SpinLock.QuadPart + 812) )
  {
    v10 = -1073741637;
    goto LABEL_31;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v4 = v54;
  v14 = v55;
  if ( v52 != 1 )
    v14 = 0LL;
  v15 = TcpScheduleNotificationChannelWorkItemTcb(SpinLock.LowPart, v54, 0, (unsigned int)&Object, (__int64)v14);
  v10 = v15;
  if ( v15 == 259 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock.QuadPart + 8)) <= 1 )
      __fastfail(0xEu);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock.QuadPart, v13);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock.QuadPart);
    TcpDereferenceTcb(SpinLock.QuadPart);
    v10 = 0;
  }
  else if ( v15 < 0 )
  {
    goto LABEL_19;
  }
  v16 = v10;
  v8 = 0;
  if ( !*(_QWORD *)(SpinLock.QuadPart + 40) )
    v16 = -1073741637;
  v10 = v16;
LABEL_19:
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock.QuadPart + 804) < 0) )
  {
    *(_OWORD *)&v59[0].LowPart = 0LL;
    if ( (byte_140236828 & 1) != 0 )
    {
      v44 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock.QuadPart + 848));
      Timeout = *(PLARGE_INTEGER *)(SpinLock.QuadPart + 40);
      v59[1].QuadPart = 0LL;
      v59[0] = SpinLock;
      McTemplateK0ppqqj_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
        (unsigned int)v59,
        SpinLock.LowPart,
        (char)Timeout,
        v44,
        v10,
        v4);
    }
  }
  if ( v8 )
  {
    InetDereferenceNlInterfaceAf(*(__int64 *)&v55[3], *((void **)&v55[3] + 1));
    InetDereferenceAf(*(_QWORD **)&v55[3]);
  }
  return v10;
}
