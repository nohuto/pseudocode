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
  _OWORD *v13; // rcx
  int v14; // eax
  int v15; // eax
  KSPIN_LOCK v17; // rdx
  __int64 v18; // rdx
  unsigned int ProcessId; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  KSPIN_LOCK v24; // rax
  unsigned int v25; // r15d
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  KSPIN_LOCK v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  KSPIN_LOCK v32; // rax
  KSPIN_LOCK v33; // rax
  __int64 v34; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+28h] [rbp-D8h]
  int v39; // [rsp+28h] [rbp-D8h]
  __int64 v40; // [rsp+30h] [rbp-D0h]
  __int64 v41; // [rsp+38h] [rbp-C8h]
  int v42; // [rsp+38h] [rbp-C8h]
  int v43; // [rsp+80h] [rbp-80h] BYREF
  __int128 v44; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v45; // [rsp+98h] [rbp-68h]
  _OWORD v46[4]; // [rsp+A0h] [rbp-60h] BYREF
  SOCKADDR_IN6 a[2]; // [rsp+E0h] [rbp-20h] BYREF
  _KEVENT Event; // [rsp+118h] [rbp+18h] BYREF
  _KEVENT Object; // [rsp+130h] [rbp+30h] BYREF
  LARGE_INTEGER v50[2]; // [rsp+148h] [rbp+48h] BYREF

  v45 = a2;
  DWORD2(v44) = 0;
  v4 = a2;
  *(_QWORD *)&v44 = 0LL;
  v43 = 0;
  memset(&Object, 0, sizeof(Object));
  memset(&Event, 0, sizeof(Event));
  memset(v46, 0, sizeof(v46));
  v6 = 1;
  v7 = 0;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    *(_OWORD *)&v50[0].LowPart = 0LL;
    if ( (unk_140236828 & 1) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v42 = *((unsigned __int16 *)SpinLock + 406);
      v39 = *((_DWORD *)SpinLock + 28);
      Timeoutb = (PLARGE_INTEGER)SpinLock[5];
      v50[1].QuadPart = 0LL;
      v50[0].QuadPart = (LONGLONG)SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
        (const GUID *)v50,
        SpinLock,
        Timeoutb,
        v39,
        ProcessId,
        v42,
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
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[113], (__int64)&v43);
  if ( TcbConnectionParameters < 0 )
  {
    goto LABEL_6;
  }
  v11 = v43;
  v6 = 0;
  if ( !v43 )
  {
    goto LABEL_7;
  }
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[113], (__int64)&Event);
  if ( TcbConnectionParameters < 0 )
  {
    v6 = 2;
LABEL_6:
    v11 = 0;
    v43 = 0;
    goto LABEL_7;
  }
  v20 = SpinLock[113];
  v44 = 0LL;
  v21 = FwpsProxiedEndpointMetadataValueGet(1LL, v20, 0x200000000LL, (__int64)&v44);
  TcbConnectionParameters = v21;
  if ( v21 < 0 )
  {
    v6 = 3;
    goto LABEL_89;
  }
  if ( v21 == 259 )
  {
    v50[0].QuadPart = -189000000LL;
    v8 = KeWaitForSingleObject(&Event, Executive, 0, 0, v50);
    if ( v8 == STATUS_TIMEOUT )
    {
      goto LABEL_88;
    }
    v22 = SpinLock[113];
    v44 = 0LL;
    v23 = FwpsProxiedEndpointMetadataValueGet(1LL, v22, 0x200000000LL, (__int64)&v44);
    TcbConnectionParameters = v23;
    if ( v23 < 0 || v23 == 259 )
    {
      v6 = 4;
      if ( v23 != 259 )
      {
        goto LABEL_89;
      }
      goto LABEL_88;
    }
  }
  if ( DWORD2(v44) != 2 )
  {
    if ( DWORD2(v44) == 23 )
    {
      LOWORD(v46[0]) = 23;
      goto LABEL_65;
    }
    v6 = 4;
LABEL_88:
    TcbConnectionParameters = -1073741504;
    goto LABEL_89;
  }
  LOWORD(v46[0]) = 2;
LABEL_65:
  v24 = SpinLock[3];
  v25 = 48;
  v26 = 48LL;
  v44 = 0LL;
  if ( *(_WORD *)(v24 + 24) != 2 )
  {
    v26 = 50LL;
  }
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, SpinLock[113], v26, 4LL, (__int64)&v44);
  if ( TcbConnectionParameters >= 0 )
  {
    v27 = SpinLock[113];
    WORD2(v46[2]) = WORD4(v44);
    v28 = 48LL;
    v29 = SpinLock[3];
    v44 = 0LL;
    if ( *(_WORD *)(v29 + 24) != 2 )
    {
      v28 = 50LL;
    }
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v27, v28, 7LL, (__int64)&v44);
    if ( TcbConnectionParameters >= 0 )
    {
      v30 = SpinLock[113];
      v31 = 48LL;
      WORD3(v46[2]) = WORD4(v44);
      v32 = SpinLock[3];
      v44 = 0LL;
      if ( *(_WORD *)(v32 + 24) != 2 )
      {
        v31 = 50LL;
      }
      TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v30, v31, 2LL, (__int64)&v44);
      if ( TcbConnectionParameters < 0 )
      {
        v6 = 7;
      }
      else
      {
        if ( LOWORD(v46[0]) == 2 )
        {
          DWORD1(v46[0]) = DWORD2(v44);
        }
        else
        {
          *(_OWORD *)((char *)v46 + 4) = **((_OWORD **)&v44 + 1);
        }
        v33 = SpinLock[3];
        v34 = SpinLock[113];
        v44 = 0LL;
        if ( *(_WORD *)(v33 + 24) != 2 )
        {
          v25 = 50;
        }
        TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v34, v25, 6LL, (__int64)&v44);
        if ( TcbConnectionParameters >= 0 )
        {
          if ( LOWORD(v46[0]) == 2 )
          {
            DWORD1(v46[1]) = DWORD2(v44);
          }
          else
          {
            *(_OWORD *)((char *)&v46[1] + 4) = **((_OWORD **)&v44 + 1);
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
  v11 = v43;
  if ( v43 )
  {
    FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[113], (__int64)&Event);
    if ( TcbConnectionParameters >= 0 )
    {
      memset(a, 0, sizeof(a));
      if ( LOWORD(v46[0]) == 2 )
      {
        a[0].sin6_flowinfo = DWORD1(v46[0]);
        a[0].sin6_port = WORD2(v46[2]);
        a[1].sin6_flowinfo = DWORD1(v46[1]);
        a[0].sin6_family = 2;
        a[1].sin6_family = 2;
      }
      else
      {
        a[0].sin6_port = WORD2(v46[2]);
        a[0].sin6_addr = *(IN6_ADDR *)((char *)v46 + 4);
        a[0].sin6_family = v46[0];
        a[0].sin6_scope_id = 0;
        a[1].sin6_family = v46[0];
        a[1].sin6_addr = *(IN6_ADDR *)((char *)&v46[1] + 4);
        a[1].sin6_scope_id = 0;
      }
      a[1].sin6_port = WORD3(v46[2]);
      v46[3] = 0LL;
      TcbConnectionParameters = TcpGetTcbConnectionParameters(a, (_QWORD *)&v46[3] + 1, &v46[3]);
      if ( TcbConnectionParameters >= 0 )
      {
        v7 = 1;
      }
    }
    v11 = v43;
    if ( v43 )
    {
      if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 || (unk_140236828 & 1) == 0 )
      {
        goto LABEL_8;
      }
      v18 = LOWORD(v46[0]);
      v50[1].QuadPart = 0LL;
      v50[0].QuadPart = (LONGLONG)SpinLock;
      goto LABEL_26;
    }
  }
LABEL_7:
  if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
  {
    goto LABEL_8;
  }
  *(_OWORD *)&v50[0].LowPart = 0LL;
  if ( (unk_140236828 & 1) == 0 )
  {
    goto LABEL_8;
  }
  v17 = SpinLock[3];
  v50[1].QuadPart = 0LL;
  v50[0].QuadPart = (LONGLONG)SpinLock;
  v18 = *(unsigned __int16 *)(v17 + 24);
LABEL_26:
  LODWORD(v41) = v8;
  LODWORD(v40) = TcbConnectionParameters;
  LODWORD(v38) = v6;
  LODWORD(Timeout) = v11;
  McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
    MICROSOFT_TCPIP_PROVIDER_Context,
    v18,
    (const GUID *)v50,
    SpinLock,
    Timeout,
    v38,
    v40,
    v41);
LABEL_8:
  v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  TcpDereferenceTcb((__int64)SpinLock);
  *((_WORD *)SpinLock + 402) &= ~0x10u;
  if ( *((_DWORD *)SpinLock + 28) != 4 )
  {
    v9 = 0;
    goto LABEL_30;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_30:
    v4 = v45;
    goto LABEL_19;
  }
  if ( !v43 && *((_WORD *)SpinLock + 406) )
  {
    v9 = -1073741637;
    goto LABEL_30;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v4 = v45;
  v13 = v46;
  if ( v43 != 1 )
  {
    v13 = 0LL;
  }
  v14 = TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, v45, 0, (__int64)&Object, v13);
  v9 = v14;
  if ( v14 == 259 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock(SpinLock, v12);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpDereferenceTcb((__int64)SpinLock);
    v9 = 0;
  }
  else if ( v14 < 0 )
  {
    goto LABEL_19;
  }
  v15 = v9;
  v7 = 0;
  if ( !SpinLock[5] )
  {
    v15 = -1073741637;
  }
  v9 = v15;
LABEL_19:
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    *(_OWORD *)&v50[0].LowPart = 0LL;
    if ( (unk_140236828 & 1) != 0 )
    {
      LODWORD(v40) = v9;
      LODWORD(v38) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
      Timeouta = (PLARGE_INTEGER)SpinLock[5];
      v50[1].QuadPart = 0LL;
      v50[0].QuadPart = (LONGLONG)SpinLock;
      McTemplateK0ppqqj_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
        (const GUID *)v50,
        SpinLock,
        Timeouta,
        v38,
        v40,
        v4);
    }
  }
  if ( v7 )
  {
    InetDereferenceNlInterfaceAf(*(__int64 *)&v46[3], *((void **)&v46[3] + 1));
    InetDereferenceAf(*(__int64 *)&v46[3]);
  }
  return v9;
}
