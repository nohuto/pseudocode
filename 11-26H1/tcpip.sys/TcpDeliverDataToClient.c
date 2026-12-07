/*
 * XREFs of TcpDeliverDataToClient
 * Callers:
 *     TcpDeliverInput
 *     TcpDeliverReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpAdvanceTcbRcvWnd
 *     TcpDequeueTcbInput
 *     TcpIndicateData
 *     TcpLeaveTcbDelivery
 *     TcpNetBufferListChainDelay
 *     TcpRcvBufTuningOnBytesDelivered
 *     TcpSatisfyReceiveRequests
 *     TcpStartTimerTcbInternal
 *     TcpStopTimerTcbInternal
 *     TcpTcbSignalNotificationChannelEvent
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
  unsigned __int64 v11; // r14
  __int64 v12; // rbp
  __int64 v13; // rcx
  int *v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  unsigned __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  unsigned __int64 v25; // rsi
  int v26; // ebp
  unsigned __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned __int64 v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v35; // [rsp+38h] [rbp-D0h]
  __int64 v36; // [rsp+48h] [rbp-C0h]
  __int64 v37; // [rsp+50h] [rbp-B8h]
  __int64 v38; // [rsp+58h] [rbp-B0h]
  __int64 v39; // [rsp+60h] [rbp-A8h]
  __int64 v40; // [rsp+70h] [rbp-98h]
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-88h] BYREF
  __int64 v43[2]; // [rsp+88h] [rbp-80h] BYREF
  char v44; // [rsp+98h] [rbp-70h] BYREF
  __int128 v45; // [rsp+99h] [rbp-6Fh]

  v8 = 0x100000;
  v42 = 0LL;
  v40 = 0LL;
  if ( (PKSPIN_LOCK)a2 != SpinLock + 69 )
  {
    v8 = 0x200000;
  }
  LODWORD(v41) = 0;
  *((_DWORD *)SpinLock + 30) |= v8;
  LODWORD(v11) = 0;
  v44 = 0;
  *(_QWORD *)a2 = &v44;
  v12 = 0LL;
  v45 = 0LL;
  while ( 1 )
  {
    v13 = *(_QWORD *)(a2 + 8);
    v14 = *a3;
    if ( !v13 )
    {
      break;
    }
    if ( !v14 )
    {
      goto LABEL_47;
    }
    v15 = *(_QWORD *)(a2 + 16);
    *(_BYTE *)(a2 + 98) &= ~1u;
    v43[0] = v13;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v16 = TcpSatisfyReceiveRequests(SpinLock, (_QWORD *)a2, a5, a3, (_QWORD **)v43, &v41);
    v12 += v16;
    v11 = v16;
    v40 = v12;
    if ( (PKSPIN_LOCK)a2 == SpinLock + 69 )
    {
      if ( (_DWORD)v41 )
      {
        if ( (_DWORD)v41 == 1 )
        {
          TcpStopTimerTcbInternal((__int64)SpinLock, 3, 3);
        }
      }
      else
      {
        TcpStartTimerTcbInternal((__int64)SpinLock, 3, 500, a6, a5, 3);
      }
    }
    *((_DWORD *)SpinLock + 30) |= 0x400u;
    v17 = *(_QWORD *)(a2 + 24);
    v18 = 192LL * a5;
    v19 = *(_QWORD *)(SpinLock[3] + 128);
    v20 = *(_QWORD *)(v18 + v19 + 80);
    if ( v17 < v11 )
    {
      v11 -= v17;
      *(_QWORD *)(v18 + v19 + 80) = v20 - v17;
      v21 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 32) -= v11;
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v21 + v11 )
      {
        TcpAdvanceTcbRcvWnd((__int64)SpinLock, v21 + v11);
      }
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    else
    {
      *(_QWORD *)(v18 + v19 + 80) = v20 - v11;
      *(_QWORD *)(a2 + 24) -= v11;
    }
    v22 = v43[0];
    if ( v43[0] )
    {
      v23 = *(_QWORD *)(a2 + 8);
      if ( v23 )
      {
        *(_QWORD *)(v15 + 64) = v23;
      }
      else
      {
        *(_QWORD *)(a2 + 16) = v15;
      }
      *(_QWORD *)(a2 + 8) = v22;
    }
LABEL_40:
    if ( *a3 )
    {
      v33 = *(_QWORD *)(a2 + 48);
      if ( !v33 )
      {
        goto LABEL_45;
      }
      *(_QWORD *)*a4 = v33;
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
  if ( !v14 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (*((_DWORD *)SpinLock + 31) & 1) != 0 )
  {
    goto LABEL_47;
  }
  v43[0] = 0LL;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v24 = TcpIndicateData((__int64)SpinLock, a2, (_QWORD **)a3, &v42, v43, a5);
  v25 = v43[0];
  v26 = v24;
  v40 += v43[0];
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    *(_OWORD *)v43 = 0LL;
    if ( (unk_140236823 & 1) != 0 )
    {
      LODWORD(v39) = *((_DWORD *)SpinLock + 132);
      LODWORD(v38) = 0;
      LODWORD(v37) = 0;
      LODWORD(v36) = v24;
      LODWORD(v35) = 0;
      v43[0] = (__int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_INDICATED,
        (const GUID *)v43,
        SpinLock,
        a2,
        0LL,
        v42,
        v35,
        v25,
        v36,
        v37,
        v38,
        v39);
    }
  }
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( v26 == -1073741285 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
LABEL_39:
    v12 = v40;
    goto LABEL_40;
  }
  if ( v25 != v42 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
  }
  *((_DWORD *)SpinLock + 30) |= 0x400u;
  v27 = *(_QWORD *)(a2 + 24);
  v28 = 192LL * a5;
  v29 = *(_QWORD *)(SpinLock[3] + 128);
  v30 = *(_QWORD *)(v28 + v29 + 80);
  if ( v27 < v25 )
  {
    v31 = v25 - v27;
    *(_QWORD *)(v28 + v29 + 80) = v30 - v27;
    v32 = *(_QWORD *)(a2 + 72);
    *(_QWORD *)(a2 + 32) -= v31;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( v32 + v31 )
    {
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v32 + v31);
    }
    *(_QWORD *)(a2 + 72) = 0LL;
  }
  else
  {
    *(_QWORD *)(v28 + v29 + 80) = v30 - v25;
    *(_QWORD *)(a2 + 24) -= v25;
  }
  if ( *(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32) )
  {
    goto LABEL_39;
  }
  v12 = v40;
LABEL_47:
  if ( SpinLock[5] )
  {
    if ( !SpinLock[56] && (*((_BYTE *)SpinLock + 804) & 0x20) != 0 && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((unsigned __int64)SpinLock, 0, v11, v42);
  }
  TcpLeaveTcbDelivery(SpinLock);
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
    if ( v12 )
    {
      TcpRcvBufTuningOnBytesDelivered((unsigned __int64)SpinLock, v12);
    }
    return 0;
  }
}
