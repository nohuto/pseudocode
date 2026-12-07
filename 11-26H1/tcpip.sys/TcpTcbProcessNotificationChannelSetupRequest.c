/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest
 * Callers:
 *     TcpSetSockOptTcb
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     InetDereferenceNlInterfaceAf
 *     McTemplateK0ppqqj_EtwWriteTransfer
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer
 *     memset
 *     TcpDereferenceTcb
 *     TcpGetTcbConnectionParameters
 *     TcpScheduleNotificationChannelWorkItemTcb
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(PKSPIN_LOCK SpinLock, _OWORD *a2, KIRQL a3)
{
  _OWORD *v4; // rsi
  int v6; // r14d
  char v7; // r12
  NTSTATUS v8; // r13d
  unsigned int v9; // edi
  int TcbConnectionParameters; // esi
  int v11; // r8d
  KIRQL v12; // r14
  __int64 v13; // rdx
  _OWORD *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  KSPIN_LOCK v19; // rdx
  __int64 v20; // rdx
  unsigned int ProcessId; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  KSPIN_LOCK v26; // rax
  unsigned int v27; // r15d
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  KSPIN_LOCK v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  KSPIN_LOCK v34; // rax
  KSPIN_LOCK v35; // rax
  __int64 v36; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  int v41; // [rsp+28h] [rbp-D8h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  int v44; // [rsp+38h] [rbp-C8h]
  int v45; // [rsp+80h] [rbp-80h] BYREF
  __int128 v46; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v47; // [rsp+98h] [rbp-68h]
  _OWORD v48[4]; // [rsp+A0h] [rbp-60h] BYREF
  SOCKADDR_IN6 a[2]; // [rsp+E0h] [rbp-20h] BYREF
  _KEVENT Event; // [rsp+118h] [rbp+18h] BYREF
  _KEVENT Object; // [rsp+130h] [rbp+30h] BYREF
  LARGE_INTEGER v52[2]; // [rsp+148h] [rbp+48h] BYREF

  v47 = a2;
  DWORD2(v46) = 0;
  v4 = a2;
  *(_QWORD *)&v46 = 0LL;
  v45 = 0;
  memset(&Object, 0, sizeof(Object));
  memset(&Event, 0, sizeof(Event));
  memset(v48, 0, sizeof(v48));
  v6 = 1;
  v7 = 0;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    *(_OWORD *)&v52[0].LowPart = 0LL;
    if ( (unk_140236828 & 1) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v44 = *((unsigned __int16 *)SpinLock + 406);
      v41 = *((_DWORD *)SpinLock + 28);
      Timeoutb = (PLARGE_INTEGER)SpinLock[5];
      v52[1].QuadPart = 0LL;
      v52[0].QuadPart = (LONGLONG)SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
        (const GUID *)v52,
        SpinLock,
        Timeoutb,
        v41,
        ProcessId,
        v44,
        0,
        0);
    }
  }
  if ( SpinLock[5] )
  {
    v9 = -1073741637;
    goto LABEL_19;
  }
  if ( *((_DWORD *)SpinLock + 28) != 4 )
  {
    v9 = 0;
    goto LABEL_19;
  }
  *((_DWORD *)SpinLock + 202) |= 4u;
  v8 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *((_WORD *)SpinLock + 402) |= 0x10u;
  SpinLock[137] = (KSPIN_LOCK)&Event;
  if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  KeReleaseSpinLock(SpinLock, a3);
  v9 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[113], (__int64)&v45);
  if ( TcbConnectionParameters < 0 )
  {
    goto LABEL_6;
  }
  v11 = v45;
  v6 = 0;
  if ( !v45 )
  {
    goto LABEL_7;
  }
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[113], (__int64)&Event);
  if ( TcbConnectionParameters < 0 )
  {
    v6 = 2;
LABEL_6:
    v11 = 0;
    v45 = 0;
    goto LABEL_7;
  }
  v22 = SpinLock[113];
  v46 = 0LL;
  v23 = FwpsProxiedEndpointMetadataValueGet(1LL, v22, 0x200000000LL, (__int64)&v46);
  TcbConnectionParameters = v23;
  if ( v23 < 0 )
  {
    v6 = 3;
    goto LABEL_89;
  }
  if ( v23 == 259 )
  {
    v52[0].QuadPart = -189000000LL;
    v8 = KeWaitForSingleObject(&Event, Executive, 0, 0, v52);
    if ( v8 == STATUS_TIMEOUT )
    {
      goto LABEL_88;
    }
    v24 = SpinLock[113];
    v46 = 0LL;
    v25 = FwpsProxiedEndpointMetadataValueGet(1LL, v24, 0x200000000LL, (__int64)&v46);
    TcbConnectionParameters = v25;
    if ( v25 < 0 || v25 == 259 )
    {
      v6 = 4;
      if ( v25 != 259 )
      {
        goto LABEL_89;
      }
      goto LABEL_88;
    }
  }
  if ( DWORD2(v46) != 2 )
  {
    if ( DWORD2(v46) == 23 )
    {
      LOWORD(v48[0]) = 23;
      goto LABEL_65;
    }
    v6 = 4;
LABEL_88:
    TcbConnectionParameters = -1073741504;
    goto LABEL_89;
  }
  LOWORD(v48[0]) = 2;
LABEL_65:
  v26 = SpinLock[3];
  v27 = 48;
  v28 = 48LL;
  v46 = 0LL;
  if ( *(_WORD *)(v26 + 24) != 2 )
  {
    v28 = 50LL;
  }
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, SpinLock[113], v28, 4LL, (__int64)&v46);
  if ( TcbConnectionParameters >= 0 )
  {
    v29 = SpinLock[113];
    WORD2(v48[2]) = WORD4(v46);
    v30 = 48LL;
    v31 = SpinLock[3];
    v46 = 0LL;
    if ( *(_WORD *)(v31 + 24) != 2 )
    {
      v30 = 50LL;
    }
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v29, v30, 7LL, (__int64)&v46);
    if ( TcbConnectionParameters >= 0 )
    {
      v32 = SpinLock[113];
      v33 = 48LL;
      WORD3(v48[2]) = WORD4(v46);
      v34 = SpinLock[3];
      v46 = 0LL;
      if ( *(_WORD *)(v34 + 24) != 2 )
      {
        v33 = 50LL;
      }
      TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v32, v33, 2LL, (__int64)&v46);
      if ( TcbConnectionParameters < 0 )
      {
        v6 = 7;
      }
      else
      {
        if ( LOWORD(v48[0]) == 2 )
        {
          DWORD1(v48[0]) = DWORD2(v46);
        }
        else
        {
          *(_OWORD *)((char *)v48 + 4) = **((_OWORD **)&v46 + 1);
        }
        v35 = SpinLock[3];
        v36 = SpinLock[113];
        v46 = 0LL;
        if ( *(_WORD *)(v35 + 24) != 2 )
        {
          v27 = 50;
        }
        TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v36, v27, 6LL, (__int64)&v46);
        if ( TcbConnectionParameters >= 0 )
        {
          if ( LOWORD(v48[0]) == 2 )
          {
            DWORD1(v48[1]) = DWORD2(v46);
          }
          else
          {
            *(_OWORD *)((char *)&v48[1] + 4) = **((_OWORD **)&v46 + 1);
          }
        }
        else
        {
          v6 = 8;
        }
      }
    }
    else
    {
      v6 = 6;
    }
  }
  else
  {
    v6 = 5;
  }
LABEL_89:
  v11 = v45;
  if ( v45 )
  {
    FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[113], (__int64)&Event);
    if ( TcbConnectionParameters >= 0 )
    {
      memset(a, 0, sizeof(a));
      if ( LOWORD(v48[0]) == 2 )
      {
        a[0].sin6_flowinfo = DWORD1(v48[0]);
        a[0].sin6_port = WORD2(v48[2]);
        a[1].sin6_flowinfo = DWORD1(v48[1]);
        a[0].sin6_family = 2;
        a[1].sin6_family = 2;
      }
      else
      {
        a[0].sin6_port = WORD2(v48[2]);
        a[0].sin6_addr = *(IN6_ADDR *)((char *)v48 + 4);
        a[0].sin6_family = v48[0];
        a[0].sin6_scope_id = 0;
        a[1].sin6_family = v48[0];
        a[1].sin6_addr = *(IN6_ADDR *)((char *)&v48[1] + 4);
        a[1].sin6_scope_id = 0;
      }
      a[1].sin6_port = WORD3(v48[2]);
      v48[3] = 0LL;
      TcbConnectionParameters = TcpGetTcbConnectionParameters(a, (_QWORD *)&v48[3] + 1, &v48[3]);
      if ( TcbConnectionParameters >= 0 )
      {
        v7 = 1;
      }
    }
    v11 = v45;
    if ( v45 )
    {
      if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 || (unk_140236828 & 1) == 0 )
      {
        goto LABEL_8;
      }
      v20 = LOWORD(v48[0]);
      v52[1].QuadPart = 0LL;
      v52[0].QuadPart = (LONGLONG)SpinLock;
      goto LABEL_26;
    }
  }
LABEL_7:
  if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
  {
    goto LABEL_8;
  }
  *(_OWORD *)&v52[0].LowPart = 0LL;
  if ( (unk_140236828 & 1) == 0 )
  {
    goto LABEL_8;
  }
  v19 = SpinLock[3];
  v52[1].QuadPart = 0LL;
  v52[0].QuadPart = (LONGLONG)SpinLock;
  v20 = *(unsigned __int16 *)(v19 + 24);
LABEL_26:
  LODWORD(v43) = v8;
  LODWORD(v42) = TcbConnectionParameters;
  LODWORD(v40) = v6;
  LODWORD(Timeout) = v11;
  McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
    MICROSOFT_TCPIP_PROVIDER_Context,
    v20,
    (const GUID *)v52,
    SpinLock,
    Timeout,
    v40,
    v42,
    v43);
LABEL_8:
  v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  TcpDereferenceTcb((__int64)SpinLock, v13);
  *((_WORD *)SpinLock + 402) &= ~0x10u;
  if ( *((_DWORD *)SpinLock + 28) != 4 )
  {
    v9 = 0;
    goto LABEL_30;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_30:
    v4 = v47;
    goto LABEL_19;
  }
  if ( !v45 && *((_WORD *)SpinLock + 406) )
  {
    v9 = -1073741637;
    goto LABEL_30;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v4 = v47;
  v14 = v48;
  if ( v45 != 1 )
  {
    v14 = 0LL;
  }
  v15 = TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, v47, 0, (__int64)&Object, v14);
  v9 = v15;
  if ( v15 == 259 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock(SpinLock, v12);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpDereferenceTcb((__int64)SpinLock, v16);
    v9 = 0;
  }
  else if ( v15 < 0 )
  {
    goto LABEL_19;
  }
  v17 = v9;
  v7 = 0;
  if ( !SpinLock[5] )
  {
    v17 = -1073741637;
  }
  v9 = v17;
LABEL_19:
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    *(_OWORD *)&v52[0].LowPart = 0LL;
    if ( (unk_140236828 & 1) != 0 )
    {
      LODWORD(v42) = v9;
      LODWORD(v40) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
      Timeouta = (PLARGE_INTEGER)SpinLock[5];
      v52[1].QuadPart = 0LL;
      v52[0].QuadPart = (LONGLONG)SpinLock;
      McTemplateK0ppqqj_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
        (const GUID *)v52,
        SpinLock,
        Timeouta,
        v40,
        v42,
        v4);
    }
  }
  if ( v7 )
  {
    InetDereferenceNlInterfaceAf(*(__int64 *)&v48[3], *((void **)&v48[3] + 1));
    InetDereferenceAf(*(__int64 *)&v48[3]);
  }
  return v9;
}
