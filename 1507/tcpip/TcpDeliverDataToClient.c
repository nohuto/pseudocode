/*
 * XREFs of TcpDeliverDataToClient @ 0x1C00178E0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00180D0 (TcpSatisfyReceiveRequests.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpIndicateData @ 0x1C00188F0 (TcpIndicateData.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpNetBufferListChainDelay @ 0x1C006C6F8 (TcpNetBufferListChainDelay.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C006CAA4 (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C006CBB4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0072E18 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C009F7EC (TcpStartRcvWndTuningTimer.c)
 *     OlmNotifyReceiveComplete @ 0x1C00A2354 (OlmNotifyReceiveComplete.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqqxxii @ 0x1C011C11C (Template_pqqqxxii.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 */

char __fastcall TcpDeliverDataToClient(
        KSPIN_LOCK *SpinLock,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4,
        unsigned int a5,
        unsigned int a6)
{
  PKSPIN_LOCK v6; // rsi
  unsigned __int64 v10; // r12
  unsigned int v11; // r13d
  int v12; // ecx
  int v13; // r14d
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  char *v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  __int64 v21; // rax
  __int64 v22; // r13
  unsigned int v23; // r14d
  __int64 v24; // r8
  int v25; // ecx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rdx
  char *v28; // r9
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  _OWORD **v33; // rsi
  _QWORD *v34; // rcx
  char *v35; // r8
  int v36; // eax
  __int64 v37; // rdx
  char *v38; // r9
  unsigned __int64 v39; // rsi
  KSPIN_LOCK v40; // rax
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rcx
  KSPIN_LOCK v44; // rcx
  int v45; // eax
  int v46; // edx
  __int64 v47; // r14
  _QWORD *v48; // rdx
  __int64 v49; // r8
  __int16 v50; // dx
  unsigned __int16 v51; // dx
  _QWORD *v52; // r14
  __int64 v53; // rax
  __int64 v54; // r9
  int v55; // ecx
  _OWORD *v56; // rdx
  _QWORD *v57; // rcx
  unsigned __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  __int64 v59; // [rsp+78h] [rbp-88h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h] BYREF
  _QWORD **v61; // [rsp+88h] [rbp-78h]
  __int64 v62; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v64[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v65[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v66[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v67[2]; // [rsp+E0h] [rbp-20h] BYREF
  char v68; // [rsp+F0h] [rbp-10h] BYREF

  v61 = a4;
  v6 = SpinLock + 43;
  v59 = 0LL;
  LODWORD(v10) = 0;
  if ( (KSPIN_LOCK *)a2 == SpinLock + 43 )
    *((_DWORD *)SpinLock + 29) |= 0x800000u;
  else
    *((_DWORD *)SpinLock + 29) |= 0x1000000u;
  v11 = a5;
  *(_QWORD *)a2 = &v68;
  v68 = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      if ( !*a3 )
        break;
      v21 = *(_QWORD *)(a2 + 8);
      v22 = *(_QWORD *)(a2 + 16);
      *(_BYTE *)(a2 + 98) &= ~1u;
      v62 = v21;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v23 = a5;
      v10 = TcpSatisfyReceiveRequests(SpinLock, (__int64)a3, (__int64)&v62, (__int64)&v60);
      if ( (PKSPIN_LOCK)a2 == v6 )
      {
        v25 = v60;
        if ( (_DWORD)v60 )
        {
          if ( (_DWORD)v60 == 1 )
          {
            *((_DWORD *)SpinLock + 186) = 0;
            if ( dword_1C01C00E4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v25 = 4096, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                {
                  v66[0] = SpinLock;
                  v66[1] = 0LL;
                  Template_pqq(v25, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v66, (_DWORD)SpinLock, 3, 0);
                }
              }
            }
          }
        }
        else
        {
          v44 = SpinLock[7];
          v45 = a6 + 500;
          if ( a6 + 500 != *((_DWORD *)SpinLock + 186) )
          {
            if ( a6 == -500 )
              v45 = 1;
            *((_DWORD *)SpinLock + 186) = v45;
            v46 = *((_DWORD *)SpinLock + 182);
            if ( !v46 || v45 - v46 < 0 )
            {
              v47 = TcpGetAndWriteLockPartitionAtDpcLevel(v44, &LockHandle, v24);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v47 + 24)) )
                RtlResumeTimerWheel(*(_QWORD *)(v47 + 24), a6);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v47 + 24), SpinLock + 89) )
                TcpPartitionUpdateNextExpirationTick(v47, *((unsigned int *)SpinLock + 182));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v23 = a5;
            }
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v49 = 48LL * v23;
            v50 = TimerTable[v49 + 4];
            v51 = v50 ? v50 - 1 : 2;
            if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
            {
              v67[1] = 0LL;
              v67[0] = SpinLock;
              Template_pqqqxxii(
                48 * v23,
                48 * v23 + v51,
                (unsigned int)v67,
                (_DWORD)SpinLock,
                3,
                244,
                v23,
                TimerTable[v49 + 3],
                TimerTable[v49 + 2],
                TimerTable[48 * v23 + 5 + v51],
                TimerTable[48 * v23 + 8 + v51]);
            }
          }
        }
      }
      *((_DWORD *)SpinLock + 29) |= 0x800u;
      v26 = *(_QWORD *)(a2 + 24);
      v27 = (unsigned __int64)v23 << 7;
      if ( v26 >= v10 )
      {
        v35 = (char *)ReceiveDpcTable + 24 * v23;
        *(_QWORD *)(*(_QWORD *)(SpinLock[2] + 128) + v27 + 56) -= v10;
        v36 = *((_DWORD *)v35 + 5);
        if ( (v36 & 1) != 0 )
        {
          *((_DWORD *)v35 + 5) = v36 | 4;
          *(_QWORD *)(a2 + 24) -= v10;
        }
        else
        {
          v37 = a6 + 100;
          if ( a6 == -100 )
            v37 = 1LL;
          if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v37, 0) )
            TcpTimerUpdateNextExpirationTick(TimerTable, v37);
          *(_QWORD *)(a2 + 24) -= v10;
        }
      }
      else
      {
        v28 = (char *)ReceiveDpcTable + 24 * v23;
        v10 -= v26;
        *(_QWORD *)(*(_QWORD *)(SpinLock[2] + 128) + v27 + 56) -= v26;
        v29 = *((_DWORD *)v28 + 5);
        if ( (v29 & 1) != 0 )
          *((_DWORD *)v28 + 5) = v29 | 4;
        else
          TcpStartRcvWndTuningTimer(a6);
        *(_QWORD *)(a2 + 32) -= v10;
        v30 = *(_QWORD *)(a2 + 72);
        *(_QWORD *)(a2 + 24) = 0LL;
        if ( v10 + v30 )
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v10 + *(_DWORD *)(a2 + 72)));
        *(_QWORD *)(a2 + 72) = 0LL;
      }
      v31 = v62;
      if ( v62 )
      {
        v43 = *(_QWORD *)(a2 + 8);
        if ( v43 )
          *(_QWORD *)(v22 + 72) = v43;
        else
          *(_QWORD *)(a2 + 16) = v22;
        *(_QWORD *)(a2 + 8) = v31;
      }
      v11 = a5;
      goto LABEL_42;
    }
    if ( !*a3 || (*(_BYTE *)(a2 + 98) & 1) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    v13 = TcpIndicateData((_DWORD)SpinLock, a2, (_DWORD)a3, (unsigned int)&v59, (__int64)&v58, v11);
    v14 = v58;
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v64[0] = SpinLock;
      v64[1] = 0LL;
      Template_ppppqpqqqq(
        v12,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)v64,
        (_DWORD)SpinLock,
        a2,
        0,
        v59,
        0,
        v58,
        v13,
        0,
        0,
        *((_DWORD *)SpinLock + 79));
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( v13 == -1073741285 )
    {
      *(_BYTE *)(a2 + 98) |= 1u;
      goto LABEL_42;
    }
    if ( v14 != v59 )
      *(_BYTE *)(a2 + 98) |= 1u;
    *((_DWORD *)SpinLock + 29) |= 0x800u;
    v15 = *(_QWORD *)(a2 + 24);
    v16 = (unsigned __int64)v11 << 7;
    if ( v15 < v14 )
    {
      v38 = (char *)ReceiveDpcTable + 24 * v11;
      v39 = v14 - v15;
      v40 = SpinLock[2];
      v58 = v39;
      *(_QWORD *)(*(_QWORD *)(v40 + 128) + v16 + 56) -= v15;
      v41 = *((_DWORD *)v38 + 5);
      if ( (v41 & 1) != 0 )
        *((_DWORD *)v38 + 5) = v41 | 4;
      else
        TcpStartRcvWndTuningTimer(a6);
      *(_QWORD *)(a2 + 32) -= v39;
      v42 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v39 + v42 )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v39 + *(_DWORD *)(a2 + 72)));
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    else
    {
      v17 = (char *)ReceiveDpcTable + 24 * v11;
      *(_QWORD *)(*(_QWORD *)(SpinLock[2] + 128) + v16 + 56) -= v14;
      v18 = *((_DWORD *)v17 + 5);
      if ( (v18 & 1) != 0 )
      {
        *((_DWORD *)v17 + 5) = v18 | 4;
      }
      else
      {
        v19 = a6 + 100;
        if ( a6 == -100 )
          v19 = 1LL;
        if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v19, 0) )
          TcpTimerUpdateNextExpirationTick(TimerTable, v19);
        v14 = v58;
      }
      *(_QWORD *)(a2 + 24) -= v14;
    }
    if ( !(*(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32)) )
      break;
LABEL_42:
    if ( *a3 )
    {
      v32 = *(_QWORD *)(a2 + 48);
      if ( v32 )
      {
        v48 = v61;
        **v61 = v32;
        *v48 = *(_QWORD *)(a2 + 56);
      }
    }
    else
    {
      if ( !*(_QWORD *)(a2 + 48) )
      {
        v33 = (_OWORD **)(a2 + 40);
        if ( *(_QWORD *)(a2 + 40) )
        {
          v52 = *(_QWORD **)(a2 + 8);
          if ( v52 && v52[6] )
          {
            v53 = v52[9];
            *(_QWORD *)(a2 + 8) = v53;
            if ( !v53 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
            LOBYTE(v54) = 2;
            OlmNotifyReceiveComplete(SpinLock, v52[5], v52[6], v54);
            if ( dword_1C01C00E4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v55 = 4096, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
                {
                  v65[0] = SpinLock;
                  v65[1] = 0LL;
                  Template_ppppqpqqqq(
                    v55,
                    (unsigned int)&TCP_DELIVERY_COMPLETING,
                    (unsigned int)v65,
                    (_DWORD)SpinLock,
                    a2,
                    0,
                    v52[6],
                    0,
                    v52[5],
                    0,
                    0,
                    0,
                    0);
                }
              }
            }
            TcpCompleteClientReceiveRequest(v52, 0LL, SpinLock);
            FsbFree(v52);
            KeAcquireSpinLockAtDpcLevel(SpinLock);
          }
          v56 = *v33;
          *(_OWORD *)v33 = **v33;
          *(_QWORD *)(a2 + 56) = *((_QWORD *)v56 + 2);
          *((_DWORD *)SpinLock + 29) ^= (*((_DWORD *)SpinLock + 29) ^ (((*((_DWORD *)SpinLock + 29) & 0x20000000) == 0) << 29)) & 0x20000000;
          if ( *(_OWORD **)(a2 + 64) == v56 )
            *(_QWORD *)(a2 + 64) = v33;
          if ( (*((_DWORD *)SpinLock + 29) & 0x20000000) != 0 )
            *((_BYTE *)SpinLock + 570) &= ~2u;
          else
            *((_BYTE *)SpinLock + 570) |= 2u;
          FsbFree(v56);
        }
      }
      v34 = v61;
      *a3 = *(_QWORD *)(a2 + 48);
      *v34 = *(_QWORD *)(a2 + 56);
    }
    v6 = SpinLock + 43;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( SpinLock[4] )
  {
    if ( !SpinLock[33] && (*((_WORD *)SpinLock + 289) & 0x400) != 0 && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    TcpTcbSignalNotificationChannelEvent(SpinLock, 0LL, (unsigned int)v10, (unsigned int)v59);
  }
  TcpLeaveTcbDelivery(SpinLock);
  if ( (SpinLock[15] & 2) == 0 )
    return 0;
  if ( *a3 )
  {
    v57 = v61;
    **v61 = 0LL;
    TcpNetBufferListChainDelay(*a3, *v57, v11);
  }
  return 1;
}
