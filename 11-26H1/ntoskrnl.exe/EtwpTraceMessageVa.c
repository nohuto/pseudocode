/*
 * XREFs of EtwpTraceMessageVa
 * Callers:
 *     NtTraceEvent
 *     WmiTraceMessage
 *     WmiTraceMessageVa
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpCloseLogger
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpInvokeEventCallback
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpTraceLostWppEvent
 *     EtwpUpdateEventsLostCount
 *     KeGetEffectiveIrql
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     ProbeForRead
 *     PsGetEffectiveServerSilo
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall EtwpTraceMessageVa(
        unsigned __int64 a1,
        char a2,
        int *a3,
        __int16 a4,
        __int64 a5,
        unsigned __int8 a6)
{
  unsigned __int16 v7; // di
  struct _KTHREAD *CurrentThread; // rax
  _EJOB *Blink; // rcx
  PESILO EffectiveServerSilo; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rsi
  __int64 EtwSiloState; // rsi
  struct _KTHREAD *v13; // rax
  __int64 v14; // r8
  signed __int64 *v15; // r9
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  char v18; // bl
  __int64 v19; // r13
  int ReserveTraceBufferStatus; // edi
  int v21; // eax
  char v22; // r14
  char v23; // r15
  unsigned __int64 v24; // rax
  __int64 v25; // rdi
  unsigned __int64 v26; // rdi
  __int64 ULong64FromUser; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // r9
  signed __int64 *v30; // r8
  signed __int64 v31; // rdx
  char v33; // dl
  int v34; // r9d
  int v35; // eax
  int v36; // r10d
  int v37; // ecx
  unsigned int v38; // edi
  __int64 v39; // rcx
  signed __int32 v40; // r9d
  volatile signed __int32 *v41; // rax
  __int16 v42; // dx
  char v43; // r8
  _DWORD *v44; // rdx
  int ULongFromUser; // eax
  struct _KTHREAD *v46; // rcx
  _DWORD *v47; // rdx
  __int64 i; // rcx
  unsigned int *v49; // rcx
  __int64 v50; // rax
  SIZE_T v51; // rcx
  __int128 v52; // kr00_16
  signed __int64 *v53; // roff
  signed __int64 v54; // rax
  signed __int64 v55; // rtt
  unsigned __int64 v56; // rdx
  char *v58; // [rsp+48h] [rbp-100h]
  unsigned int *v59; // [rsp+50h] [rbp-F8h]
  unsigned int *v60; // [rsp+50h] [rbp-F8h]
  unsigned int *v61; // [rsp+50h] [rbp-F8h]
  char v63; // [rsp+58h] [rbp-F0h]
  unsigned __int64 v64; // [rsp+60h] [rbp-E8h]
  unsigned __int64 v65; // [rsp+60h] [rbp-E8h]
  size_t Sourcea; // [rsp+68h] [rbp-E0h]
  int Address; // [rsp+70h] [rbp-D8h]
  volatile void *Addressa; // [rsp+70h] [rbp-D8h]
  unsigned __int16 v70; // [rsp+78h] [rbp-D0h]
  int v71; // [rsp+88h] [rbp-C0h]
  unsigned __int64 v72; // [rsp+98h] [rbp-B0h]
  __int16 v73; // [rsp+A0h] [rbp-A8h]
  int v74; // [rsp+A4h] [rbp-A4h]
  int v75; // [rsp+A8h] [rbp-A0h]
  signed __int64 v76[2]; // [rsp+B0h] [rbp-98h] BYREF
  __int128 v77; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v78; // [rsp+D0h] [rbp-78h]
  unsigned __int64 v79; // [rsp+D8h] [rbp-70h]
  unsigned __int64 v80; // [rsp+E0h] [rbp-68h]
  __int64 v81; // [rsp+E8h] [rbp-60h]
  __int128 Destination; // [rsp+F0h] [rbp-58h] BYREF

  v7 = a1;
  v64 = HIDWORD(a1);
  v77 = 0LL;
  v78 = 0LL;
  Destination = 0LL;
  v76[0] = 0LL;
  v72 = 0LL;
  v79 = 0LL;
  if ( a6 )
  {
    if ( !KeGetPcr()->Prcb.NestingLevel
      && ((CurrentThread = KeGetCurrentThread(),
           Blink = (_EJOB *)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink,
           Blink != (_EJOB *)-3LL)
        ? (EffectiveServerSilo = PsGetEffectiveServerSilo(Blink))
        : (EffectiveServerSilo = (PESILO)CurrentThread->Process[3].ActiveGroupsMask.Masks[0]),
          EffectiveServerSilo) )
    {
      ServerSiloGlobals = EffectiveServerSilo->ServerSiloGlobals;
    }
    else
    {
      ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
    }
    EtwSiloState = (__int64)ServerSiloGlobals->EtwSiloState;
  }
  else
  {
    EtwSiloState = EtwpHostSiloState;
  }
  v76[1] = EtwSiloState;
  if ( (unsigned int)v7 >= *(_DWORD *)(EtwSiloState + 16) )
  {
    return (unsigned int)-1073741816;
  }
  if ( a6 == 1 || (v18 = 0, KeGetEffectiveIrql() < 2u) )
  {
    _mm_lfence();
    v13 = KeGetCurrentThread();
    --v13->KernelApcDisable;
    v14 = *(_QWORD *)(*(_QWORD *)(EtwSiloState + 704) + 8LL * v7);
    v15 = (signed __int64 *)(*(_QWORD *)v14 + *(_DWORD *)(v14 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v14 + 20)));
    _m_prefetchw(v15);
    v16 = *v15;
    while ( (v16 & 1) == 0 )
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange64(v15, v16 + 2, v16);
      if ( v17 == v16 )
      {
        v18 = 1;
        goto LABEL_14;
      }
    }
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return (unsigned int)-1073741816;
  }
LABEL_14:
  v70 = v7;
  v19 = *(_QWORD *)(*(_QWORD *)(EtwSiloState + 712) + 8LL * v7);
  if ( (v19 & 1) != 0 )
  {
    EtwpCloseLogger(v7, EtwSiloState, v18);
    return (unsigned int)-1073741816;
  }
  if ( !v19 )
  {
    return (unsigned int)-1073741816;
  }
  v21 = *(_DWORD *)(v19 + 12);
  if ( (v21 & 0x80u) != 0 )
  {
    ReserveTraceBufferStatus = -1073741790;
    goto LABEL_57;
  }
  v81 = *(_QWORD *)(*(_QWORD *)(EtwSiloState + 712) + 8LL * v7);
  if ( !a6 && (v21 & 0x1000000) != 0 )
  {
    ReserveTraceBufferStatus = -1073741637;
    goto LABEL_57;
  }
  v22 = a2 & 0x40;
  v23 = a2 & 0x80;
  if ( v22 )
  {
    if ( !(_DWORD)v64 )
    {
      ReserveTraceBufferStatus = -1073741306;
      goto LABEL_57;
    }
    v25 = a5;
    v24 = a5 + (unsigned int)v64;
    v72 = v24;
    v79 = v24;
  }
  else
  {
    v24 = 0LL;
    v25 = a5;
  }
  v65 = 0LL;
  while ( 1 )
  {
    if ( !v22 )
    {
      v26 = v25 + 8;
      if ( !a6 )
      {
        goto LABEL_30;
      }
LABEL_53:
      ULong64FromUser = RtlReadULong64FromUser(v26 - 8);
      goto LABEL_31;
    }
    if ( !v23 )
    {
      v26 = v25 + 8;
      if ( v26 > v24 )
      {
        ReserveTraceBufferStatus = -1073741306;
        goto LABEL_57;
      }
      if ( !a6 )
      {
LABEL_30:
        ULong64FromUser = *(_QWORD *)(v26 - 8);
        goto LABEL_31;
      }
      goto LABEL_53;
    }
    v26 = v25 + 4;
    if ( v26 > v24 )
    {
      ReserveTraceBufferStatus = -1073741306;
      goto LABEL_57;
    }
    LODWORD(ULong64FromUser) = a6 ? RtlReadULongFromUser((unsigned int *)(v26 - 4)) : *(_DWORD *)(v26 - 4);
    ULong64FromUser = (unsigned int)ULong64FromUser;
LABEL_31:
    if ( !ULong64FromUser )
    {
      break;
    }
    if ( v22 && v23 )
    {
      v25 = v26 + 4;
      if ( a6 )
      {
        LODWORD(v28) = RtlReadULongFromUser((unsigned int *)(v25 - 4));
      }
      else
      {
        LODWORD(v28) = *(_DWORD *)(v25 - 4);
      }
      v28 = (unsigned int)v28;
    }
    else
    {
      v25 = v26 + 8;
      if ( a6 )
      {
        v28 = RtlReadULong64FromUser(v25 - 8);
      }
      else
      {
        v28 = *(_QWORD *)(v25 - 8);
      }
    }
    if ( v28 )
    {
      v65 += v28;
      if ( v65 < v28 )
      {
        ReserveTraceBufferStatus = -1073741675;
        goto LABEL_57;
      }
    }
    v24 = v72;
  }
  if ( a6 )
  {
    RtlCopyFromUser(&Destination, a3, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a3, 0x10uLL);
  }
  v33 = a2 & 0xFE;
  if ( *(_QWORD *)(v19 + 264) )
  {
    v33 = a2;
  }
  v63 = v33;
  v34 = v33 & 1;
  v74 = v34;
  Address = v33 & 2;
  v35 = v33 & 4;
  v75 = v35;
  v36 = v33 & 0x20;
  v71 = v36;
  v37 = 24;
  if ( (v33 & 2) == 0 )
  {
    v37 = 8;
  }
  v38 = (v37 | (v35 != 0 ? 4 : 0)) + ((v33 & 0x18) != 0 ? 8 : 0) + v65 + ((v36 != 0 ? 8 : 0) | (4 * v34));
  v73 = (v37 | (v35 != 0 ? 4 : 0)) + ((v33 & 0x18) != 0 ? 8 : 0) + v65 + ((v36 != 0 ? 8 : 0) | (4 * v34));
  if ( v65 > v38 )
  {
    ReserveTraceBufferStatus = -1073741306;
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_WPP_EVENT) )
    {
      EtwpTraceLostWppEvent((ULONGLONG)&Destination, a4, (unsigned __int16 *)(v19 + 136), -1073741306);
    }
    EtwpUpdateEventsLostCount(v19);
  }
  else
  {
    v39 = EtwpReserveTraceBuffer((unsigned int *)v19, v38, (__int64)&v77, v76, 0);
    v40 = 0;
    v41 = *(volatile signed __int32 **)(v19 + 264);
    if ( v41 )
    {
      v40 = _InterlockedIncrement(v41);
    }
    if ( v39 )
    {
      ReserveTraceBufferStatus = 0;
      *(_DWORD *)v39 = -1879048192;
      *(_WORD *)v39 = v73;
      *(_WORD *)(v39 + 4) = a4;
      if ( v23 )
      {
        v42 = 64;
      }
      else
      {
        v42 = 128;
      }
      v43 = v63;
      *(_WORD *)(v39 + 6) = v42 | v63 & 0x3F;
      v44 = (_DWORD *)(v39 + 8);
      v58 = (char *)(v39 + 8);
      if ( v74 )
      {
        *v44 = v40;
        v44 = (_DWORD *)(v39 + 12);
        v58 = (char *)(v39 + 12);
      }
      if ( v75 )
      {
        if ( a6 )
        {
          ULongFromUser = RtlReadULongFromUser((unsigned int *)a3);
          v44 = v58;
          v43 = v63;
        }
        else
        {
          ULongFromUser = *a3;
        }
        *v44++ = ULongFromUser;
LABEL_86:
        v58 = (char *)v44;
      }
      else if ( Address )
      {
        *(_OWORD *)v44 = Destination;
        v44 += 4;
        goto LABEL_86;
      }
      if ( (v43 & 8) != 0 )
      {
        *(_QWORD *)v44 = v76[0];
        v44 += 2;
        v58 = (char *)v44;
      }
      if ( v71 )
      {
        v46 = KeGetCurrentThread();
        *v44 = v46[1].CurrentRunTime;
        v47 = v44 + 1;
        *v47 = v46[1].CycleTime;
        v58 = (char *)(v47 + 1);
      }
      v80 = v65;
      for ( i = a5; ; i = (__int64)v60 )
      {
        if ( v22 && v23 )
        {
          v49 = (unsigned int *)(i + 4);
          v61 = v49;
          if ( a6 )
          {
            LODWORD(v50) = RtlReadULongFromUser(v49 - 1);
            v49 = v61;
          }
          else
          {
            LODWORD(v50) = *(v49 - 1);
          }
          v50 = (unsigned int)v50;
        }
        else
        {
          v49 = (unsigned int *)(i + 8);
          v59 = v49;
          if ( a6 )
          {
            v50 = RtlReadULong64FromUser((__int64)(v49 - 2));
            v49 = v59;
          }
          else
          {
            v50 = *((_QWORD *)v49 - 1);
          }
        }
        Addressa = (volatile void *)v50;
        if ( !v50 )
        {
          break;
        }
        if ( !v22 )
        {
          goto LABEL_99;
        }
        if ( (unsigned __int64)v49 >= v72 )
        {
          goto LABEL_123;
        }
        if ( v23 )
        {
          v60 = v49 + 1;
          if ( a6 )
          {
            v51 = (unsigned int)RtlReadULongFromUser(v49);
            v50 = (__int64)Addressa;
          }
          else
          {
            v51 = *v49;
          }
          Sourcea = v51;
        }
        else
        {
LABEL_99:
          v60 = v49 + 2;
          if ( a6 )
          {
            v51 = RtlReadULong64FromUser((__int64)v49);
            Sourcea = v51;
            v50 = (__int64)Addressa;
          }
          else
          {
            v51 = *(_QWORD *)v49;
            Sourcea = v51;
          }
        }
        if ( v51 )
        {
          if ( v51 > v65 )
          {
LABEL_123:
            ReserveTraceBufferStatus = -1073741306;
            break;
          }
          if ( v22 )
          {
            ProbeForRead((volatile void *)v50, v51, 1u);
            RtlCopyFromUser(v58, Addressa, Sourcea);
          }
          else
          {
            RtlCopyVolatileMemory(v58, Addressa, v51);
          }
          v65 -= Sourcea;
          v80 = v65;
          v58 += Sourcea;
        }
      }
      if ( ReserveTraceBufferStatus >= 0 )
      {
        if ( (*(_DWORD *)(v19 + 12) & 0x80000) != 0
          && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
        {
          EtwpSendTraceEvent(v19, (__int64)&v77);
        }
        if ( *(_QWORD *)(v19 + 1568) )
        {
          EtwpInvokeEventCallback(v19, (__int64)&v77, (__int64)&Destination, a6);
        }
      }
      v52 = v77;
      v53 = (signed __int64 *)*((_QWORD *)&v77 + 1);
      _m_prefetchw(*((const void **)&v77 + 1));
      v54 = *v53;
      while ( ((unsigned __int64)v52 ^ v54) < 0xF )
      {
        v55 = v54;
        v54 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v52 + 1), v54 + 1, v54);
        if ( v55 == v54 )
        {
          goto LABEL_57;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v52 + 12));
    }
    else
    {
      ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v19, v38);
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_WPP_EVENT) )
      {
        EtwpTraceLostWppEvent((ULONGLONG)&Destination, a4, (unsigned __int16 *)(v19 + 136), ReserveTraceBufferStatus);
      }
    }
  }
LABEL_57:
  if ( v18 )
  {
    _mm_lfence();
    v29 = *(_QWORD *)(*(_QWORD *)(EtwSiloState + 704) + 8LL * v70);
    v30 = (signed __int64 *)(*(_QWORD *)v29 + *(_DWORD *)(v29 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v29 + 20)));
    _m_prefetchw(v30);
    while ( 1 )
    {
      while ( 1 )
      {
        v31 = *v30;
        if ( (*v30 & 1) != 0 )
        {
          break;
        }
        if ( v31 == _InterlockedCompareExchange64(v30, v31 - 2, v31) )
        {
          goto LABEL_61;
        }
      }
      if ( v31 != 1 )
      {
        break;
      }
      v30 = *(signed __int64 **)v29;
    }
    v56 = v31 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v56, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      KeSetEvent((PRKEVENT)(v56 + 8), 0, 0);
    }
LABEL_61:
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return (unsigned int)ReserveTraceBufferStatus;
}
