/*
 * XREFs of InetInspectReceiveDatagram
 * Callers:
 *     RawDeliverDatagrams
 *     UdpCreateMessageIndications
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     ProcessAleForTcpFastPath
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpAleFastUdpInspection
 *     WfpProcessInTransportStackIndication
 */

__int64 __fastcall InetInspectReceiveDatagram(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        unsigned int a11)
{
  unsigned int v13; // esi
  __int64 v14; // r12
  int *v15; // r14
  int v16; // ecx
  __int64 DpcTimeCount; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  char v20; // dl
  int v21; // r10d
  char v22; // di
  __int64 v23; // rax
  __int64 v24; // rdx
  _DWORD *v25; // rbx
  ULONG LowPart; // eax
  __int64 v27; // rcx
  __int64 v29; // rcx
  int v30; // ecx
  _DWORD *v31; // rbx
  __int16 v32; // dx
  int v33; // edi
  GUID SpinLock; // [rsp+A8h] [rbp-80h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-70h] BYREF

  *(_QWORD *)&SpinLock.Data1 = a2;
  v13 = 1;
  v14 = 18LL;
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v18 = 12LL;
LABEL_3:
    *(_QWORD *)&v15[v18] = DpcTimeCount;
    goto LABEL_4;
  }
  if ( !v16 )
  {
    *v15 = 3;
    *(_OWORD *)(v15 + 14) = 0LL;
    v18 = 18LL;
    *(_OWORD *)(v15 + 18) = 0LL;
    *(_OWORD *)(v15 + 22) = 0LL;
    *(_OWORD *)(v15 + 2) = 0LL;
    *(_OWORD *)(v15 + 6) = 0LL;
    *(_OWORD *)(v15 + 10) = 0LL;
    v15[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_3;
  }
  v30 = v16 - 2;
  if ( !v30 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v18 = 8LL;
    goto LABEL_3;
  }
  if ( v30 == 1 )
  {
    ++v15[26];
    v18 = 18LL;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_3;
  }
LABEL_4:
  if ( a4 != 6 )
  {
    if ( a4 == 17
      && WfpAleFastUdpInspection(
           *(_DWORD **)&SpinLock.Data1,
           a3,
           *(_QWORD *)(a8 + 32),
           *(_DWORD **)(a8 + 24),
           a5,
           a6,
           0,
           0,
           *(_QWORD *)(a8 + 8),
           *(_BYTE *)(a8 + 17)) )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if ( *(_QWORD *)&SpinLock.Data1 && (*(_DWORD *)(*(_QWORD *)&SpinLock.Data1 + 48LL) & 0x10) != 0 )
  {
    goto LABEL_11;
  }
  if ( a3 == 2 )
  {
    if ( (unsigned __int8)KfdIsV4InTransportFastEmpty() )
    {
      v33 = 0;
      goto LABEL_47;
    }
LABEL_11:
    v13 = WfpProcessInTransportStackIndication(
            a4,
            a3,
            a5,
            a6,
            *(_QWORD *)(a8 + 32),
            *(unsigned int **)(a8 + 24),
            *(_QWORD *)(a8 + 56),
            *(_DWORD *)(a8 + 64),
            *(_BYTE *)(a8 + 16) & 1,
            *(_DWORD *)(a8 + 48),
            a11,
            a10,
            a8,
            0,
            *(NET_BUFFER_LIST **)(a8 + 8),
            0LL,
            *(PKSPIN_LOCK *)&SpinLock.Data1,
            0);
LABEL_12:
    v19 = *(_QWORD *)(a8 + 8);
    v20 = *(_BYTE *)(a8 + 17) | 1;
    v21 = *(_DWORD *)(v19 + 136);
    if ( (v21 & 0x2000000) == 0 )
    {
      v20 = *(_BYTE *)(a8 + 17);
    }
    v22 = v20 | 2;
    if ( (v21 & 0x100000) == 0 )
    {
      v22 = v20;
    }
    v23 = WfpNblInfoGet(v19);
    if ( v23 && (*(_DWORD *)(v23 + 4) & 1) != 0 )
    {
      v22 |= 4u;
    }
    *(_BYTE *)(a8 + 17) = v22;
LABEL_20:
    if ( v13 == 2 )
    {
      v29 = *(_QWORD *)(a8 + 8);
      LOBYTE(v24) = 1;
      *(_QWORD *)(a8 + 80) = 0LL;
      NetioDereferenceNetBufferList(v29, v24);
      *(_QWORD *)(a8 + 8) = 0LL;
    }
    else if ( v13 )
    {
      if ( v13 == 3 )
      {
        *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1073741790;
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1071513340;
    }
    v25 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    switch ( *v25 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        LowPart = WatchdogInformation.DpcTimeCount;
        v27 = 14LL;
        v14 = 12LL;
        break;
      case 2:
        v27 = 10LL;
        v14 = 8LL;
        LowPart = SharedUserData.InterruptTime.LowPart;
        break;
      case 3:
        --v25[26];
        LowPart = SharedUserData.InterruptTime.LowPart;
        if ( !v25[26] )
        {
          *v25 = 0;
        }
        v27 = 20LL;
        break;
      default:
        goto LABEL_27;
    }
    v25[v27] += LowPart - v25[v14];
LABEL_27:
    if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
    {
      *(_QWORD *)SpinLock.Data4 = 0LL;
      *(_QWORD *)&SpinLock.Data1 = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &SpinLock);
    }
    return v13;
  }
  if ( a3 != 23 || !(unsigned __int8)KfdIsV6InTransportFastEmpty() )
  {
    goto LABEL_11;
  }
  v33 = 41;
LABEL_47:
  if ( a8
    || !*(_QWORD *)&SpinLock.Data1
    || !WfpAleCanPermitTcpDatagramGroup(*(unsigned __int16 **)&SpinLock.Data1, v32, 0LL) )
  {
    v13 = ProcessAleForTcpFastPath(
            *(__int64 *)&SpinLock.Data1,
            v33,
            a3,
            *(_QWORD *)(a8 + 32),
            *(unsigned int **)(a8 + 24),
            a5,
            a6,
            0,
            1,
            *(_DWORD *)(a8 + 48) - a10,
            a10,
            *(_QWORD *)(a8 + 56),
            *(_DWORD *)(a8 + 64),
            0LL,
            *(_QWORD *)(a8 + 8),
            0LL,
            0,
            *(_BYTE *)(a8 + 16) & 1,
            0LL);
    goto LABEL_20;
  }
  MEMORY[0] = 1;
  v31 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v31 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v31[14] += WatchdogInformation.DpcTimeCount - v31[12];
      break;
    case 2:
      v31[10] += SharedUserData.InterruptTime.LowPart - v31[8];
      break;
    case 3:
      if ( !--v31[26] )
      {
        *v31 = 0;
      }
      v31[20] += SharedUserData.InterruptTime.LowPart - v31[18];
      break;
  }
  return v13;
}
