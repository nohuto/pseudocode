/*
 * XREFs of TcpDeliverDataToClient @ 0x14013D850
 * Callers:
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     TcpNetBufferListChainDelay @ 0x14000FC30 (TcpNetBufferListChainDelay.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpSatisfyReceiveRequests @ 0x14002D610 (TcpSatisfyReceiveRequests.c)
 *     TcpStopTimerTcbInternal @ 0x1400476D0 (TcpStopTimerTcbInternal.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpIndicateData @ 0x140049090 (TcpIndicateData.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1400C33B4 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400DD3B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDequeueTcbInput @ 0x1400DD540 (TcpDequeueTcbInput.c)
 *     TcpRcvBufTuningOnBytesDelivered @ 0x140131BAC (TcpRcvBufTuningOnBytesDelivered.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

char __fastcall TcpDeliverDataToClient(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        int **a3,
        __int64 *a4,
        unsigned int a5,
        unsigned int a6)
{
  int v8; // eax
  __int64 v10; // rdx
  unsigned __int64 v12; // r14
  __int64 v13; // rbp
  __int64 v14; // rcx
  int *v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  unsigned __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  unsigned __int64 v25; // rsi
  int v26; // ebp
  unsigned __int64 v27; // r8
  __int64 v28; // rax
  unsigned __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v32; // [rsp+38h] [rbp-D0h]
  __int64 v33; // [rsp+48h] [rbp-C0h]
  __int64 v34; // [rsp+50h] [rbp-B8h]
  __int64 v35; // [rsp+58h] [rbp-B0h]
  __int64 v36; // [rsp+60h] [rbp-A8h]
  __int64 v37; // [rsp+70h] [rbp-98h]
  __int64 v38; // [rsp+78h] [rbp-90h] BYREF
  __int64 v39; // [rsp+80h] [rbp-88h] BYREF
  __int64 v40[2]; // [rsp+88h] [rbp-80h] BYREF
  char v41; // [rsp+98h] [rbp-70h] BYREF
  __int128 v42; // [rsp+99h] [rbp-6Fh]

  v8 = 0x100000;
  v10 = 0x200000LL;
  v39 = 0LL;
  v37 = 0LL;
  if ( (PKSPIN_LOCK)a2 != SpinLock + 69 )
    v8 = 0x200000;
  LODWORD(v38) = 0;
  *((_DWORD *)SpinLock + 30) |= v8;
  LOBYTE(v12) = 0;
  v41 = 0;
  *(_QWORD *)a2 = &v41;
  v13 = 0LL;
  v42 = 0LL;
  while ( 1 )
  {
    v14 = *(_QWORD *)(a2 + 8);
    v15 = *a3;
    if ( !v14 )
      break;
    if ( !v15 )
      goto LABEL_47;
    v16 = *(_QWORD *)(a2 + 16);
    *(_BYTE *)(a2 + 98) &= ~1u;
    v40[0] = v14;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v17 = TcpSatisfyReceiveRequests(SpinLock, (_QWORD *)a2, a5, a3, (_QWORD **)v40, &v38);
    v13 += v17;
    v12 = v17;
    v37 = v13;
    if ( (PKSPIN_LOCK)a2 == SpinLock + 69 )
    {
      if ( (_DWORD)v38 )
      {
        if ( (_DWORD)v38 == 1 )
          TcpStopTimerTcbInternal((__int64)SpinLock, 3, 3);
      }
      else
      {
        TcpStartTimerTcbInternal((__int64)SpinLock, 3LL, 500LL, a6, a5, 3);
      }
    }
    *((_DWORD *)SpinLock + 30) |= 0x400u;
    v18 = *(_QWORD *)(a2 + 24);
    v19 = 192LL * a5;
    v10 = *(_QWORD *)(SpinLock[3] + 128);
    v20 = *(_QWORD *)(v19 + v10 + 80);
    if ( v18 < v12 )
    {
      v12 -= v18;
      *(_QWORD *)(v19 + v10 + 80) = v20 - v18;
      v21 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 32) -= v12;
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v21 + v12 )
        TcpAdvanceTcbRcvWnd((__int64)SpinLock, v21 + v12);
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    else
    {
      *(_QWORD *)(v19 + v10 + 80) = v20 - v12;
      *(_QWORD *)(a2 + 24) -= v12;
    }
    v22 = v40[0];
    if ( v40[0] )
    {
      v23 = *(_QWORD *)(a2 + 8);
      if ( v23 )
        *(_QWORD *)(v16 + 64) = v23;
      else
        *(_QWORD *)(a2 + 16) = v16;
      *(_QWORD *)(a2 + 8) = v22;
    }
LABEL_40:
    if ( *a3 )
    {
      v30 = *(_QWORD *)(a2 + 48);
      if ( !v30 )
        goto LABEL_45;
      *(_QWORD *)*a4 = v30;
    }
    else
    {
      TcpDequeueTcbInput(SpinLock, (_QWORD *)a2);
      *a3 = *(int **)(a2 + 48);
    }
    *a4 = *(_QWORD *)(a2 + 56);
LABEL_45:
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( !v15 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (*((_DWORD *)SpinLock + 31) & 1) != 0 )
    goto LABEL_47;
  v40[0] = 0LL;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v24 = TcpIndicateData((__int64)SpinLock, a2, (_QWORD **)a3, &v39, v40, a5);
  v25 = v40[0];
  v26 = v24;
  v37 += v40[0];
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    *(_OWORD *)v40 = 0LL;
    if ( (byte_140236823 & 1) != 0 )
    {
      LODWORD(v36) = *((_DWORD *)SpinLock + 132);
      LODWORD(v35) = 0;
      LODWORD(v34) = 0;
      LODWORD(v33) = v24;
      LODWORD(v32) = 0;
      v40[0] = (__int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_DELIVERY_INDICATED,
        (__int64)v40,
        SpinLock,
        a2,
        0LL,
        v39,
        v32,
        v25,
        v33,
        v34,
        v35,
        v36);
    }
  }
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( v26 == -1073741285 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
LABEL_39:
    v13 = v37;
    goto LABEL_40;
  }
  if ( v25 != v39 )
    *(_BYTE *)(a2 + 98) |= 1u;
  *((_DWORD *)SpinLock + 30) |= 0x400u;
  v27 = *(_QWORD *)(a2 + 24);
  v14 = 192LL * a5;
  v10 = *(_QWORD *)(SpinLock[3] + 128);
  v28 = *(_QWORD *)(v14 + v10 + 80);
  if ( v27 < v25 )
  {
    v29 = v25 - v27;
    *(_QWORD *)(v14 + v10 + 80) = v28 - v27;
    v14 = *(_QWORD *)(a2 + 72);
    *(_QWORD *)(a2 + 32) -= v29;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( v14 + v29 )
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v14 + v29);
    *(_QWORD *)(a2 + 72) = 0LL;
  }
  else
  {
    *(_QWORD *)(v14 + v10 + 80) = v28 - v25;
    *(_QWORD *)(a2 + 24) -= v25;
  }
  if ( *(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32) )
    goto LABEL_39;
  v13 = v37;
LABEL_47:
  if ( SpinLock[5] )
  {
    if ( !SpinLock[56]
      && (*((_BYTE *)SpinLock + 804) & 0x20) != 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v10) )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v12, v39);
  }
  TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)a2);
  if ( (*((_DWORD *)SpinLock + 31) & 2) != 0 )
  {
    if ( *a3 )
    {
      *(_QWORD *)*a4 = 0LL;
      TcpNetBufferListChainDelay((__int64)*a3, *a4, a5);
    }
    return 1;
  }
  else
  {
    if ( v13 )
      TcpRcvBufTuningOnBytesDelivered((unsigned __int64)SpinLock, v13);
    return 0;
  }
}
