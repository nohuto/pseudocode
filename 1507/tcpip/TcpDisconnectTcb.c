/*
 * XREFs of TcpDisconnectTcb @ 0x1C003FEDC
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0040330 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C01181A0 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C001A5D0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDisconnectTcbComplete @ 0x1C0072A58 (TcpDisconnectTcbComplete.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0072E18 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0079E40 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqp @ 0x1C011BB30 (Template_pqp.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C011DC60 (TcpDisconnectTcbSendRequestComplete.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 *     Template_pxz @ 0x1C0121288 (Template_pxz.c)
 *     Template_qqqp @ 0x1C0121530 (Template_qqqp.c)
 *     DoStateBasedProcessing @ 0x1C0122DFC (DoStateBasedProcessing.c)
 *     OlmPrecludeOffload @ 0x1C0124514 (OlmPrecludeOffload.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012D4D8 (TcpOffloadDisconnectRequest.c)
 */

__int64 __fastcall TcpDisconnectTcb(unsigned __int16 *SpinLock, __int64 a2, char a3)
{
  KIRQL v6; // al
  __int64 v7; // rdx
  int v8; // ecx
  KIRQL v9; // r14
  KSPIN_LOCK v10; // r14
  int v11; // r14d
  void *v12; // rax
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // r8
  int v16; // eax
  int v17; // r9d
  int v18; // r14d
  unsigned int v19; // r12d
  unsigned int LockArray_high; // eax
  __int64 v21; // r14
  __int64 v22; // rcx
  KSPIN_LOCK v23; // rcx
  unsigned __int16 v24; // r13
  KIRQL v25; // bl
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  KSPIN_LOCK v29; // rbx
  KSPIN_LOCK *v30; // r14
  unsigned __int64 v31; // rcx
  LARGE_INTEGER v33; // rax
  LARGE_INTEGER v34; // r9
  unsigned __int16 v35; // dx
  unsigned __int64 v36; // rcx
  unsigned __int16 v37; // ax
  KIRQL v38; // dl
  int v39; // r8d
  int v40; // ecx
  __int64 v41; // r9
  unsigned int v42; // ebx
  _QWORD *v43; // r8
  __int64 v44; // rax
  int v45; // eax
  KIRQL v46; // r14
  int v47; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp-90h] BYREF
  char v49; // [rsp+71h] [rbp-8Fh]
  unsigned int v50; // [rsp+74h] [rbp-8Ch]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v52[8]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v53[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v54[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v55[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v56[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v57[2]; // [rsp+100h] [rbp+0h] BYREF

  v49 = a3;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = SpinLock[289];
  v9 = v6;
  NewIrql = v6;
  if ( (v8 & 0x100) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      v53[1] = 0LL;
      v53[0] = SpinLock;
      Template_pqp(v40, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v53, (_DWORD)SpinLock, 1, a2);
    }
    return 3221225860LL;
  }
  if ( a3 && (SpinLock[60] & 2) != 0 )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (v8 & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v57[1] = 0LL;
      v57[0] = SpinLock;
      Template_ppppqpqqqq(
        v8,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v57,
        (_DWORD)SpinLock,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    return 3221225860LL;
  }
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (v8 & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v41 = *(_QWORD *)(a2 + 40);
    v56[0] = SpinLock;
    v56[1] = 0LL;
    Template_pxz(0, v7, (unsigned int)v56, v41);
  }
  if ( *((_QWORD *)SpinLock + 59) )
  {
    v42 = -1073741436;
LABEL_79:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    return v42;
  }
  if ( (SpinLock[289] & 0x10) == 0 && *((_QWORD *)SpinLock + 4) )
  {
    LOBYTE(v7) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, v7, 0LL, 0LL);
    LOBYTE(v39) = 1;
    TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v39, 0, 0LL);
  }
  if ( (*((_DWORD *)SpinLock + 145) & 0x1000) != 0 && !v49 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    v10 = *((_QWORD *)SpinLock + 79);
    if ( (*(_DWORD *)(v10 + 32) & 0x200) == 0
      && (int)InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 79)) < 0 )
    {
      v11 = 0;
LABEL_71:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( v11 == 2 )
      {
        return 259;
      }
      else
      {
        TcpDereferenceTcb(SpinLock);
        return (unsigned int)-1073741790;
      }
    }
    v11 = WfpStreamInspectDisconnect(v10, a2);
    if ( v11 != 1 )
      goto LABEL_71;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 240);
      }
      else
      {
        *((_QWORD *)SpinLock + 60) = 0LL;
        TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 60);
      }
    }
    v9 = NewIrql;
  }
  v12 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  *((_QWORD *)SpinLock + 59) = v12;
  if ( !v12 )
  {
    v42 = -1073741801;
    goto LABEL_79;
  }
  memset(v12, 0, 0x30uLL);
  v16 = *((_DWORD *)SpinLock + 27);
  v17 = 4;
  if ( v16 == 4 )
  {
    v18 = 5;
    if ( dword_1C01C00E4 != 1
      || TcpipTraceFiltersExist && (SpinLock[289] & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
      goto LABEL_22;
    }
    v54[0] = SpinLock;
    v54[1] = 0LL;
    v43 = v54;
    goto LABEL_85;
  }
  v17 = 7;
  if ( v16 == 7 )
  {
    v18 = 9;
    if ( dword_1C01C00E4 != 1
      || TcpipTraceFiltersExist && (SpinLock[289] & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
LABEL_22:
      *((_DWORD *)SpinLock + 27) = v18;
      v19 = 259;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v21 = LockArray_high;
      v50 = LockArray_high;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 16);
      **((_QWORD **)SpinLock + 59) = *(_QWORD *)a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 59) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 20LL) = 259;
      *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 16LL) = 1;
      v22 = *(_QWORD *)(a2 + 48);
      if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v13 = v22 / -10000;
        *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 32LL) = v22 / -10000;
      }
      if ( *(_QWORD *)(a2 + 40) )
      {
        memset(v52, 0, sizeof(v52));
        LOBYTE(v15) = v49;
        ++*(_DWORD *)(*((_QWORD *)SpinLock + 59) + 16LL);
        v52[0] = TcpDisconnectTcbSendRequestComplete;
        v52[1] = *((_QWORD *)SpinLock + 59);
        v52[3] = *(_QWORD *)(a2 + 24);
        LODWORD(v52[4]) = *(_DWORD *)(a2 + 32);
        v44 = *(_QWORD *)(a2 + 40);
        LODWORD(v52[2]) = 2;
        v52[5] = v44;
        v45 = TcpEnqueueTcbSend(SpinLock, (__int64)v52, v15, &NewIrql);
        if ( v45 >= 0 )
          return v19;
        TcpDisconnectTcbSendRequestComplete(v52[1], (unsigned int)v45, 0LL);
        v46 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        if ( *((_QWORD *)SpinLock + 59) )
          TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
        v38 = v46;
      }
      else
      {
        v23 = *((_QWORD *)SpinLock + 84);
        v24 = 2;
        v25 = NewIrql;
        if ( v23 && (v26 = *(_DWORD *)(v23 + 80), (v26 & 2) == 0) )
        {
          LOBYTE(v13) = NewIrql;
          *(_DWORD *)(v23 + 80) = v26 | 0x10;
          if ( *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 32LL) )
            v47 = OlmPrecludeOffload(v23, v13);
          else
            v47 = DoStateBasedProcessing(v23, v13);
          v27 = v47;
        }
        else
        {
          v27 = 0;
        }
        if ( v27 )
        {
          if ( v27 == 1 )
            TcpOffloadDisconnectRequest((PKSPIN_LOCK)SpinLock);
          return v19;
        }
        v28 = *((_DWORD *)SpinLock + 29);
        if ( (v28 & 0x800000) != 0 )
        {
          **((_BYTE **)SpinLock + 43) |= 0x10u;
        }
        else if ( (v28 & 0x1000000) != 0 )
        {
          ***((_BYTE ***)SpinLock + 56) |= 0x10u;
        }
        else
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v29 = MEMORY[0xFFFFF78000000008];
            v30 = &TimerTable[48 * v21];
            if ( MEMORY[0xFFFFF78000000008] != v30[3] )
            {
              v33 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v34 = PerformanceFrequency;
              v35 = *((_WORD *)v30 + 16);
              v36 = ((1000000 * HIDWORD(v33.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v33.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v33.LowPart)
                  / PerformanceFrequency.QuadPart;
              if ( v35 )
                v24 = v35 - 1;
              if ( (__int64)(v30[v24 + 5] - v33.QuadPart) > 0 )
                v30[v35 + 5] = v30[v24 + 5];
              else
                v30[v35 + 5] = v33.QuadPart;
              if ( (__int64)(v30[v24 + 11] - v36) > 0 )
              {
                v30[v35 + 11] = v30[v24 + 11];
                v36 = v30[v24 + 11];
              }
              else
              {
                v30[v35 + 11] = v36;
              }
              v30[v35 + 8] = v34.QuadPart;
              v30[v35 + 14] = v29;
              v37 = *((_WORD *)v30 + 16) + 1;
              v30[2] = v36;
              v30[3] = v29;
              *((_WORD *)v30 + 16) = v37 % 3;
            }
            v31 = v30[2];
          }
          else
          {
            v31 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v25 = NewIrql;
          if ( !TcpTcbSend((KSPIN_LOCK *)SpinLock, NewIrql, v50, v31 / 0x3E8) )
            return v19;
          if ( (*((_DWORD *)SpinLock + 29) & 0x2004) == 0x2004 && (*((_DWORD *)SpinLock + 29) & 0x47C00000) == 0 )
          {
            TcpInitiateOffload((PKSPIN_LOCK)SpinLock);
            return v19;
          }
        }
        v38 = v25;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v38);
      return v19;
    }
    v55[0] = SpinLock;
    v55[1] = 0LL;
    v43 = v55;
LABEL_85:
    Template_qqqp(v14, v13, (_DWORD)v43, v17, v18, *((_DWORD *)SpinLock + 32), (char)SpinLock);
    goto LABEL_22;
  }
  FsbFree(*((_QWORD *)SpinLock + 59));
  *((_QWORD *)SpinLock + 59) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
  if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
    return 3221225997LL;
  else
    return (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
}
