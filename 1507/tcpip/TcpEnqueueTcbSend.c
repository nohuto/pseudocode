/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C001A5D0
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C001A3F0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpDisconnectTcb @ 0x1C003FEDC (TcpDisconnectTcb.c)
 *     InetInspectInjectSend @ 0x1C0118210 (InetInspectInjectSend.c)
 * Callees:
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C001AB90 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0072EE0 (OlmQueryBindingHandleByTcb.c)
 *     TcpComputeRtoTcb @ 0x1C009F85C (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     TcpipEtwTransferActivity @ 0x1C0117A44 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqp @ 0x1C011BB30 (Template_pqp.c)
 *     Template_pqqqqqq @ 0x1C011BE04 (Template_pqqqqqq.c)
 *     Template_pzqq @ 0x1C011C2BC (Template_pzqq.c)
 *     Template_qpqbqbqqq @ 0x1C011C388 (Template_qpqbqbqqq.c)
 *     DoStateBasedProcessing @ 0x1C0122DFC (DoStateBasedProcessing.c)
 *     OlmCreateOcb @ 0x1C0123494 (OlmCreateOcb.c)
 *     OlmNotifyDisconnect @ 0x1C0123AB4 (OlmNotifyDisconnect.c)
 *     OlmNotifyDisconnectPending @ 0x1C0123AEC (OlmNotifyDisconnectPending.c)
 *     OlmPrecludeOffload @ 0x1C0124514 (OlmPrecludeOffload.c)
 *     TcpMppNppEvaluationHelper @ 0x1C012934C (TcpMppNppEvaluationHelper.c)
 *     TcpOffloadSendRequest @ 0x1C012E854 (TcpOffloadSendRequest.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(unsigned __int16 *SpinLock, __int64 a2, __int64 a3, KIRQL *a4)
{
  __int64 v4; // rbp
  char v6; // si
  KIRQL v9; // di
  int v10; // eax
  char v11; // bp
  __int64 v12; // rax
  __int64 v13; // r8
  LARGE_INTEGER *v14; // rdi
  int v15; // r15d
  int v16; // eax
  KSPIN_LOCK v17; // rbx
  KSPIN_LOCK *v18; // rsi
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  int v21; // r11d
  unsigned __int64 v22; // rcx
  KSPIN_LOCK v23; // rcx
  bool v24; // si
  KIRQL v25; // r13
  unsigned int v27; // eax
  __int64 v28; // rdx
  DWORD v29; // esi
  LARGE_INTEGER v30; // rax
  LARGE_INTEGER v31; // r9
  unsigned __int16 v32; // r11
  unsigned __int64 v33; // rcx
  unsigned __int16 v34; // dx
  unsigned __int16 v35; // ax
  KSPIN_LOCK v36; // rsi
  int v37; // ebx
  int v38; // eax
  unsigned int v39; // ebx
  __int64 v40; // rdx
  __int64 BindingHandleByTcb; // rax
  int v42; // eax
  int v43; // ecx
  __int64 v44; // rdx
  bool v45; // zf
  int v46; // ecx
  bool v47; // bl
  ADDRESS_FAMILY v48; // di
  bool v49; // r15
  __int64 v50; // rax
  KSPIN_LOCK v51; // rdx
  __int64 v52; // rsi
  __int64 v53; // rbx
  int v54; // edi
  __int64 v55; // r8
  UCHAR v56; // al
  __int64 v57; // r8
  const wchar_t *v58; // rcx
  int v59; // ecx
  unsigned int v60; // eax
  int v61; // ecx
  char v62; // r11
  __int64 v63; // rdx
  int v64; // eax
  int v65; // edx
  int v66; // [rsp+48h] [rbp-B0h]
  char v67; // [rsp+60h] [rbp-98h]
  char v68; // [rsp+61h] [rbp-97h] BYREF
  KIRQL v69; // [rsp+62h] [rbp-96h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v71[2]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v72[2]; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v73[2]; // [rsp+90h] [rbp-68h] BYREF
  __int128 v74; // [rsp+A0h] [rbp-58h] BYREF

  v6 = a3;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( a4 )
  {
    v42 = *((_DWORD *)SpinLock + 27);
    if ( v42 != 4 && v42 != 7 )
    {
      v11 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    a4 = &v69;
    v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    v9 = v69;
    if ( v6 )
    {
      if ( (SpinLock[60] & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids,
            SpinLock);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
        return 3221225860LL;
      }
    }
    else
    {
      v10 = *((_DWORD *)SpinLock + 27);
      if ( v10 != 4 && v10 != 7 )
      {
        v38 = *((_DWORD *)SpinLock + 29);
        if ( (v38 & 0x200) != 0 )
        {
          v39 = -1073741299;
        }
        else
        {
          v39 = -1073741436;
          if ( (v38 & 0x400) != 0 )
            v39 = -1073741247;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v69);
        return v39;
      }
    }
  }
  v11 = 0;
LABEL_8:
  v67 = v11;
  if ( (*((_BYTE *)SpinLock + 579) & 1) == 0 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(SpinLock, a2, a3)
      && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 80LL) )
    {
      v44 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v44 + 80);
      if ( (dword_1C01C6D38 & 2) != 0
        && dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0) )
      {
        v45 = ((*((_DWORD *)SpinLock + 29) >> 4) & 1) == 0;
        v46 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
        PerformanceFrequency.LowPart = 23;
        v47 = !v45;
        if ( v46 )
          v48 = 23;
        else
          v48 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v49 = v46 != 0;
        if ( !v46 )
          PerformanceFrequency.LowPart = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
        PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v50 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v47,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v51 = *((_QWORD *)SpinLock + 3);
        v52 = v50;
        v71[0] = SpinLock;
        v71[1] = 0LL;
        v53 = *(_QWORD *)(*(_QWORD *)v51 + 8LL);
        v54 = SOCKADDR_SIZE(v48);
        InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v49, v55, SpinLock[56]);
        v56 = SOCKADDR_SIZE(PerformanceFrequency.LowPart);
        Template_qpqbqbqqq(*(_DWORD *)(v53 + 8), v56, (unsigned int)v71, 1, (char)SpinLock, v56, v57, v54, v52);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
      return 3221225662LL;
    }
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v72[0] = SpinLock;
      v58 = L"injected";
      if ( !v6 )
        v58 = L"posted";
      v72[1] = 0LL;
      Template_pzqq(v58, &TCP_SEND_POSTED, v72, SpinLock);
    }
    v12 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
    v14 = (LARGE_INTEGER *)v12;
    if ( !v12 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
      return 3221225495LL;
    }
    v15 = 0;
    *(_QWORD *)(v12 + 40) = *(_QWORD *)a2;
    *(_QWORD *)(v12 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v12 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v12 + 64) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v12 + 24) = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v12 + 16) = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(v12 + 60) = 1;
    *(_QWORD *)v12 = 0LL;
    *(_DWORD *)(v12 + 72) = 0;
    *(_QWORD *)(v12 + 104) = *(_QWORD *)(a2 + 48);
    v16 = *(_DWORD *)(a2 + 16);
    if ( v16 )
    {
      if ( (v16 & 1) != 0 )
        v14[9].LowPart = 2;
      if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
        v14[9].LowPart |= 4u;
    }
    v14[10].QuadPart = 0LL;
    v14[11].QuadPart = (LONGLONG)SpinLock;
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    if ( v14[13].QuadPart && Microsoft_Windows_Networking_CorrelationEnabled )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpipEtwTransferActivity)(
        (LARGE_INTEGER)v14[13].QuadPart,
        SpinLock,
        10LL);
    if ( (*((_DWORD *)SpinLock + 145) & 0x1000) != 0 && !v6 )
    {
      v36 = *((_QWORD *)SpinLock + 79);
      v68 = 0;
      if ( !v11 )
      {
        if ( (*(_DWORD *)(v36 + 32) & 0x200) != 0 || (int)InitializeEndpointContextFromParentContext(v36) >= 0 )
          v37 = WfpStreamInspectSend(v36, a2, &v68);
        else
          v37 = 0;
        if ( v68 )
          *((_DWORD *)SpinLock + 145) &= ~0x1000u;
        if ( v37 != 1 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
          FsbFree(v14);
          if ( v37 != 2 )
          {
            TcpDereferenceTcb(SpinLock);
            return 3221225506LL;
          }
          return 259LL;
        }
      }
    }
    LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v17 = MEMORY[0xFFFFF78000000008];
      v18 = &TimerTable[48 * v4];
      if ( MEMORY[0xFFFFF78000000008] != v18[3] )
      {
        v30 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v31 = PerformanceFrequency;
        v32 = *((_WORD *)v18 + 16);
        v33 = ((1000000 * HIDWORD(v30.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v30.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v30.LowPart)
            / PerformanceFrequency.QuadPart;
        if ( v32 )
          v34 = v32 - 1;
        else
          v34 = 2;
        PerformanceFrequency.QuadPart = v18[v34 + 5];
        if ( PerformanceFrequency.QuadPart - v30.QuadPart > 0 )
          v18[v32 + 5] = PerformanceFrequency.QuadPart;
        else
          v18[v32 + 5] = v30.QuadPart;
        if ( (__int64)(v18[v34 + 11] - v33) > 0 )
        {
          v18[v32 + 11] = v18[v34 + 11];
          v33 = v18[v34 + 11];
        }
        else
        {
          v18[v32 + 11] = v33;
        }
        v18[v32 + 8] = v31.QuadPart;
        v18[v32 + 14] = v17;
        v35 = *((_WORD *)v18 + 16) + 1;
        v18[2] = v33;
        v18[3] = v17;
        v13 = v35 % 3;
        *((_WORD *)v18 + 16) = v13;
      }
      v19 = v18[2];
    }
    else
    {
      v19 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v20 = v19 / 0x3E8;
    if ( *((_QWORD *)SpinLock + 34) )
    {
      **((_QWORD **)SpinLock + 35) = v14;
      *((_QWORD *)SpinLock + 35) = v14;
      *((_QWORD *)SpinLock + 33) += v14[8].QuadPart;
    }
    else
    {
      if ( (*((_BYTE *)SpinLock + 571) & 2) != 0 )
      {
        v21 = *((_DWORD *)SpinLock + 70);
        if ( v21 )
        {
          if ( v21 - (int)v20 < 0 )
          {
            LOWORD(v27) = SpinLock[277];
            v28 = (unsigned int)(*((_DWORD *)SpinLock + 125) + (*((_DWORD *)SpinLock + 124) >> 3)) >> 10;
            if ( (_WORD)v27 )
            {
              v27 = (unsigned __int16)v27;
              if ( (unsigned int)v28 > (unsigned __int16)v27 )
                v27 = (unsigned int)(*((_DWORD *)SpinLock + 125) + (*((_DWORD *)SpinLock + 124) >> 3)) >> 10;
              v28 = v27;
            }
            else
            {
              v59 = *((_DWORD *)SpinLock + 133) << 8;
              v13 = (unsigned int)(v59 >> 8);
              if ( (_DWORD)v13 == 7 )
                v60 = 300;
              else
                v60 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v59 >> 8));
              if ( (unsigned int)v28 <= v60 )
              {
                if ( (_DWORD)v13 == 7 )
                  v28 = 300LL;
                else
                  v28 = *((unsigned int *)&TcpTemplates + 5 * ((__int64)v59 >> 8));
              }
            }
            if ( (int)v20 - v21 > (unsigned int)(v28 + 10) )
            {
              v29 = *((_DWORD *)SpinLock + 42) * SpinLock[279];
              PerformanceFrequency.LowPart = *((_DWORD *)SpinLock + 48);
              if ( PerformanceFrequency.LowPart > v29 )
              {
                if ( dword_1C01C00E4 == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
                {
                  v74 = (unsigned __int64)SpinLock;
                  v66 = TcpComputeRtoTcb(SpinLock, v28, v13);
                  Template_pqqqqqq(
                    v61,
                    (unsigned int)&TCP_CWND_RESTART,
                    (unsigned int)&v74,
                    (_DWORD)SpinLock,
                    PerformanceFrequency.QuadPart,
                    v29,
                    v4,
                    v20,
                    v62,
                    v66);
                }
                *((_DWORD *)SpinLock + 48) = *((_DWORD *)SpinLock + 42) * SpinLock[279];
              }
            }
          }
        }
      }
      *((_QWORD *)SpinLock + 34) = v14;
      *((_QWORD *)SpinLock + 35) = v14;
      *((LARGE_INTEGER *)SpinLock + 33) = v14[8];
    }
    v22 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)(unsigned int)v4 << 7);
    *(_QWORD *)(v22 + 64) += v14[8].QuadPart;
    if ( (v14[9].LowPart & 2) != 0 )
    {
      v22 = *((_QWORD *)SpinLock + 84);
      v63 = *a4;
      if ( v22 )
      {
        if ( (*(_DWORD *)(v22 + 80) & 2) == 0 )
        {
          *((_DWORD *)SpinLock + 145) |= 8u;
          if ( (unsigned int)OlmPrecludeOffload(v22, v63) == 2 )
            *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        }
      }
    }
    if ( *((_QWORD *)SpinLock + 4) )
    {
      v40 = SpinLock[289];
      LOBYTE(v22) = (*((_DWORD *)SpinLock + 145) & 0x80u) == 0;
      if ( ((unsigned __int8)v22 & ((v40 & 0x10) == 0)) != 0 )
      {
        if ( *((_QWORD *)SpinLock + 33) == v14[8].QuadPart
          && (v40 & 0x400) != 0
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v22, v40, v13) )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (SpinLock[289] & 0x400) == 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock, v40, v13);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            SpinLock[289] |= 0x400u;
        }
      }
    }
    v23 = *((_QWORD *)SpinLock + 84);
    v24 = (v14[9].LowPart & 4) != 0;
    PerformanceFrequency = v14[8];
    v25 = *a4;
    if ( v23 )
    {
      if ( (*(_DWORD *)(v23 + 80) & 2) != 0 )
        goto LABEL_31;
    }
    else
    {
      if ( !(unsigned __int8)OlmCreateOcb(SpinLock) )
      {
LABEL_31:
        if ( v15 )
        {
          if ( v15 == 1 )
          {
            if ( v67 )
              OlmNotifyDisconnectPending(SpinLock);
            TcpOffloadSendRequest((PKSPIN_LOCK)SpinLock);
          }
        }
        else
        {
          TcpEnqueueTcbSendOlmNotifySendComplete((PKSPIN_LOCK)SpinLock, v20);
        }
        return 259LL;
      }
      v23 = *((_QWORD *)SpinLock + 84);
    }
    *(_QWORD *)(v23 + 112) += PerformanceFrequency.QuadPart;
    if ( v67 )
    {
      v64 = OlmNotifyDisconnect(SpinLock, v25);
    }
    else
    {
      if ( v24 )
      {
        v65 = *(_DWORD *)(v23 + 80);
        if ( (v65 & 0x400000) == 0 && (SpinLock[284] & 0x40) == 0 )
        {
          LOBYTE(v15) = (unsigned int)(*(_DWORD *)(v23 + 16) - 1) <= 1;
          *(_DWORD *)(v23 + 80) = (v65 | 0x400000) ^ ((unsigned __int16)v65 ^ (unsigned __int16)((_WORD)v15 << 9)) & 0x200;
        }
      }
      v64 = DoStateBasedProcessing(v23, v25);
    }
    v15 = v64;
    goto LABEL_31;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v73[1] = 0LL;
    v73[0] = SpinLock;
    Template_pqp(v43, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v73, (_DWORD)SpinLock, 1, a2);
  }
  return 3221225860LL;
}
