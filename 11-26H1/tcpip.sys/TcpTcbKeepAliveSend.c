/*
 * XREFs of TcpTcbKeepAliveSend
 * Callers:
 *     TcpFlushDelay
 *     TcpTcbHeaderSend
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetInspectQueryQoSFlowHandle
 *     InetReferenceNextHopAf
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpComputeTcbRcvWnd
 *     TcpDereferenceTcb
 *     TcpipTransferActivityIDToNBL
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerTcbInternal
 *     TcpTcbEcnCodepoint
 *     TcpTcbEcnFlags
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpTcbKeepAliveSend(PKSPIN_LOCK SpinLock, __int64 *a2)
{
  __int64 *v2; // rsi
  _DWORD *v4; // rdx
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // r15
  char v13; // bl
  int v14; // r12d
  unsigned int v15; // ebp
  __int64 v16; // rax
  _BYTE *v17; // r14
  __int64 v18; // rbx
  char v19; // al
  volatile signed __int64 *v20; // rbx
  int BugCheckOnFailure; // [rsp+20h] [rbp-D8h]
  int Priority; // [rsp+28h] [rbp-D0h]
  __int64 v23; // [rsp+A0h] [rbp-58h] BYREF
  GUID v24; // [rsp+A8h] [rbp-50h] BYREF

  *((_DWORD *)SpinLock + 30) &= ~0x4000u;
  v2 = &v23;
  v23 = 0LL;
  if ( a2 )
  {
    v2 = a2;
  }
  if ( (*((_BYTE *)SpinLock + 794) & 4) == 0 && (SpinLock[101] & 0x40) == 0 || *((_DWORD *)SpinLock + 299) )
  {
    goto LABEL_31;
  }
  v4 = (_DWORD *)SpinLock[4];
  if ( v4[7] != *((_DWORD *)SpinLock + 46) || v4[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v4 + 8LL) + 20LL) )
  {
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
  }
  if ( dword_14022C424
    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    Priority = 0;
    BugCheckOnFailure = *((_DWORD *)SpinLock + 34);
    *(_QWORD *)v24.Data4 = 0LL;
    *(_QWORD *)&v24.Data1 = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECTION_KEEPALIVE,
      &v24,
      SpinLock,
      BugCheckOnFailure,
      Priority);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbInternal(
    (__int64)SpinLock,
    4,
    *((_DWORD *)SpinLock + 192),
    MicrosecondCount / 0x3E8,
    LockArray_high,
    4);
  v7 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
         TcpSendNetBufferListPool,
         260LL,
         21LL,
         8LL,
         (__int64)TcpSendDatagramsComplete,
         0LL);
  *v2 = v7;
  if ( v7 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v9, v8, v10) )
    {
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*v2 + 16) + 10LL) + *(_QWORD *)(*v2 + 16) + 16LL) = 0LL;
    }
    v11 = *v2;
    v12 = *(_QWORD *)(*v2 + 8);
    *(_QWORD *)(*v2 + 208) = *((unsigned int *)SpinLock + 16);
    *(_QWORD *)(v11 + 168) = InetInspectQueryQoSFlowHandle(SpinLock[113]);
    if ( SpinLock[139] && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
    {
      *(_QWORD *)(v11 + 280) = *(_QWORD *)(SpinLock[139] + 88);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipTransferActivityIDToNBL(*v2, (__int64)SpinLock, 24);
    }
    v13 = *((_BYTE *)SpinLock + 801);
    v14 = *((_DWORD *)SpinLock + 34) - 1;
    v15 = (unsigned int)TcpComputeTcbRcvWnd((__int64)SpinLock) >> v13;
    if ( v15 > 0xFFFF )
    {
      LOWORD(v15) = -1;
    }
    v16 = *(_QWORD *)(v12 + 8);
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
    {
      v17 = *(_BYTE **)(v16 + 24);
    }
    else
    {
      v17 = MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v18 = *(unsigned int *)(v12 + 16);
    *(_WORD *)&v17[v18] = *((_WORD *)SpinLock + 58);
    *(_WORD *)&v17[v18 + 2] = *((_WORD *)SpinLock + 59);
    *(_DWORD *)&v17[v18 + 4] = _byteswap_ulong(v14);
    *(_DWORD *)&v17[v18 + 8] = _byteswap_ulong(*((_DWORD *)SpinLock + 132));
    v17[v18 + 13] = TcpTcbEcnFlags((__int64)SpinLock, v14, 1) | 0x10;
    v19 = v17[v18 + 12] & 0xF;
    *(_WORD *)&v17[v18 + 14] = __ROR2__(v15, 8);
    *(_DWORD *)&v17[v18 + 16] = 0;
    v17[v18 + 12] = v19 & 0xA0 | 0x50;
    v17[v18 + 20] = 0;
    TcpTcbEcnCodepoint(SpinLock, v14, 1, v12 + 80);
    if ( v2 == &v23 )
    {
      v20 = (volatile signed __int64 *)SpinLock[115];
      if ( v20 )
      {
        InetReferenceNextHopAf(SpinLock[3], (unsigned int *)SpinLock[115]);
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      {
        __fastfail(0xEu);
      }
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      InetFastSendDatagramsOnPathAf(
        SpinLock[3],
        *v2,
        0LL,
        0,
        SpinLock[114],
        SpinLock[4],
        (__int64)v20,
        6,
        (PKSPIN_LOCK)SpinLock[113],
        (unsigned __int16 *)SpinLock + 58,
        21,
        16,
        0,
        *((unsigned __int16 *)SpinLock + 406),
        *((_WORD *)SpinLock + 91),
        *((_DWORD *)SpinLock + 111),
        1u,
        0,
        0LL,
        0LL);
      if ( v20 )
      {
        InetDereferenceNextHopAf(SpinLock[3], v20);
      }
      TcpDereferenceTcb((__int64)SpinLock);
    }
  }
  else
  {
LABEL_31:
    if ( v2 == &v23 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
    }
  }
}
