/*
 * XREFs of TcpInspectReceive
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbEarlyReceive
 * Callees:
 *     __security_check_cookie
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpAbortTcbDelivery
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCovetNetBufferList
 *     TcpDeliverReceive
 *     TcpDereferenceTcb
 *     TcpGetPartitionFromKey
 *     TcpScheduleFlushDelay
 *     TcpSelectUrgentTcbDelivery
 *     TcpSwitchTcbInput
 *     TcpTimerReschedule
 *     TcpTimerUpdateNextExpirationTick
 *     WPP_SF_Dd
 *     WPP_SF_qDD
 */

void __fastcall TcpInspectReceive(
        LARGE_INTEGER *SpinLock,
        PKSPIN_LOCK a2,
        __int64 a3,
        KSPIN_LOCK *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  char *v10; // rdx
  int v11; // r15d
  unsigned int v12; // r13d
  LARGE_INTEGER v13; // r9
  unsigned __int64 v14; // rcx
  char *v15; // r8
  char *v16; // r9
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  int v19; // edx
  __int64 QuadPart; // r14
  int v21; // r15d
  int v22; // eax
  int v23; // r15d
  __int16 v24; // ax
  LONG HighPart; // ecx
  PKSPIN_LOCK p_QuadPart; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  int v29; // esi
  char v30; // cl
  int v31; // ebx
  LARGE_INTEGER v32; // rdx
  int LowPart_low; // r15d
  ULONG v34; // eax
  int v35; // eax
  ULONG v36; // ecx
  char *v37; // rdx
  PKSPIN_LOCK v38; // r9
  unsigned __int64 v39; // rcx
  char *v40; // r8
  char *v41; // r15
  __int64 v42; // r14
  unsigned __int64 v43; // rcx
  int v44; // edx
  ULONG v45; // edx
  char *v46; // rdx
  PKSPIN_LOCK v47; // rcx
  unsigned __int64 v48; // rax
  char *v49; // r8
  int v50; // ecx
  PKSPIN_LOCK v51; // r9
  int *v52; // r8
  LARGE_INTEGER v53; // rax
  unsigned __int64 v54; // rax
  PKSPIN_LOCK v55; // rbx
  ULONG v56; // ecx
  int v57; // edx
  unsigned __int64 v58; // rbx
  KSPIN_LOCK *v59; // rbx
  int v60; // ecx
  unsigned int LockArray_high; // ecx
  char *v62; // rbx
  unsigned __int64 v63; // rbx
  unsigned __int64 v64; // rbx
  PKSPIN_LOCK v65; // r8
  __int16 v66; // ax
  WPP_TRACE_CONTROL_BLOCK *v67; // rcx
  ULONGLONG UnbiasedInterruptTime; // rax
  LARGE_INTEGER v69; // rax
  LARGE_INTEGER v70; // r8
  unsigned __int64 v71; // rcx
  PKSPIN_LOCK v72; // r9
  unsigned __int16 v73; // dx
  ULONG LowPart; // edx
  ULONG v75; // r8d
  unsigned __int64 v76; // r13
  __int64 v77; // rcx
  __int64 v78; // [rsp+20h] [rbp-B9h]
  int v79[2]; // [rsp+28h] [rbp-B1h]
  int v80[2]; // [rsp+30h] [rbp-A9h]
  int v81; // [rsp+38h] [rbp-A1h]
  char v82; // [rsp+50h] [rbp-89h] BYREF
  char v83[7]; // [rsp+51h] [rbp-88h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+58h] [rbp-81h] BYREF
  __int64 v85; // [rsp+60h] [rbp-79h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-71h] BYREF
  int *v87; // [rsp+70h] [rbp-69h] BYREF
  PKSPIN_LOCK v88; // [rsp+78h] [rbp-61h]
  char *v89; // [rsp+80h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-51h] BYREF
  GUID v91; // [rsp+A0h] [rbp-39h] BYREF
  GUID v92; // [rsp+B0h] [rbp-29h] BYREF

  v87 = (int *)a3;
  SpinLocka = a4;
  v82 = 0;
  v83[0] = 0;
  v85 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( a8 )
  {
    a2[10] += a5;
  }
  v11 = TcpCovetNetBufferList(
          (__int64)SpinLock,
          (__int64 *)&v87,
          (__int64 *)&SpinLocka,
          &v85,
          (__int64 *)&PerformanceFrequency,
          0LL);
  v12 = a6;
  if ( v85 )
  {
    v10 = (char *)qword_140230818;
    v13 = PerformanceFrequency;
    v14 = (unsigned __int64)a6 << 6;
    v15 = (char *)qword_140230818 + v14;
    if ( *(_QWORD *)((char *)qword_140230818 + v14 + 40) )
    {
      **((_QWORD **)v15 + 6) = v85;
    }
    else
    {
      *(_QWORD *)((char *)qword_140230818 + v14 + 40) = v85;
    }
    *((LARGE_INTEGER *)v15 + 6) = v13;
    if ( !*(_DWORD *)&v10[v14] )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v16 = (char *)TimerTable;
        v17 = 240LL * a6;
        v89 = (char *)TimerTable;
        v85 = v17;
        v88 = *(PKSPIN_LOCK *)&SharedUserData.InterruptTime.LowPart;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)((char *)TimerTable + v17 + 24) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v53 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v16 = v89;
          v17 = v85;
          v54 = (1000000LL * v53.LowPart
               + ((1000000 * HIDWORD(v53.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
              / PerformanceFrequency.QuadPart
              + ((1000000 * HIDWORD(v53.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
          if ( (__int64)(*(_QWORD *)&v89[v85 + 16] - v54) > 0 )
          {
            v54 = *(_QWORD *)&v89[v85 + 16];
          }
          *(_QWORD *)&v89[v85 + 16] = v54;
          *(_QWORD *)&v16[v17 + 24] = v88;
        }
        v18 = *(_QWORD *)&v16[v17 + 16];
      }
      else
      {
        v18 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v19 = v18 / 0x3E8 + 10;
      if ( (unsigned int)(v18 / 0x3E8) == -10 )
      {
        v19 = 1;
      }
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * a6, v19);
    }
  }
  if ( v11 < 0 )
  {
    v37 = (char *)qword_140230818;
    v38 = SpinLocka;
    v39 = (unsigned __int64)a6 << 6;
    v40 = (char *)qword_140230818 + v39;
    if ( *(_QWORD *)((char *)qword_140230818 + v39 + 40) )
    {
      **((_QWORD **)v40 + 6) = v87;
    }
    else
    {
      *(_QWORD *)((char *)qword_140230818 + v39 + 40) = v87;
    }
    *((_QWORD *)v40 + 6) = v38;
    if ( !*(_DWORD *)&v37[v39] )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v41 = (char *)TimerTable;
        v42 = 240LL * a6;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)((char *)TimerTable + v42 + 24) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v69 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v70 = PerformanceFrequency;
          *(_QWORD *)&v41[v42 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v71 = ((1000000 * HIDWORD(v69.QuadPart) / (unsigned __int64)v70.QuadPart) << 32)
              + (1000000LL * v69.LowPart + ((1000000 * HIDWORD(v69.QuadPart) % (unsigned __int64)v70.QuadPart) << 32))
              / v70.QuadPart;
          if ( (__int64)(*(_QWORD *)&v41[v42 + 16] - v71) > 0 )
          {
            v71 = *(_QWORD *)&v41[v42 + 16];
          }
          *(_QWORD *)&v41[v42 + 16] = v71;
        }
        v43 = *(_QWORD *)&v41[v42 + 16];
      }
      else
      {
        v43 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v44 = v43 / 0x3E8 + 10;
      if ( (unsigned int)(v43 / 0x3E8) == -10 )
      {
        v44 = 1;
      }
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * a6, v44);
    }
    a2[10] -= a5;
    return;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
  {
    __fastfail(0xEu);
  }
  QuadPart = SpinLock[113].QuadPart;
  if ( (*(_DWORD *)(QuadPart + 48) & 0x200) != 0 )
  {
    v21 = 0;
  }
  else
  {
    v21 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock[113].QuadPart);
  }
  if ( v21 < 0 )
  {
    v22 = 0;
  }
  else
  {
    LOBYTE(v10) = a2 != (PKSPIN_LOCK)&SpinLock[69];
    v22 = WfpStreamInspectReceive(
            QuadPart,
            (__int64)v10,
            (__int64)v87,
            (__int64)SpinLocka,
            a5,
            (__int64)&v82,
            (__int64)v83);
  }
  LODWORD(v85) = v22;
  if ( dword_14022C424 && (v91 = 0LL, (unk_14023682C & 8) != 0) )
  {
    v81 = v21;
    v23 = v85;
    v80[0] = v85;
    v79[0] = 3;
    *(_QWORD *)&v91.Data1 = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &v91,
      SpinLock,
      QuadPart,
      *(_QWORD *)v79,
      *(_QWORD *)v80,
      v81);
  }
  else
  {
    v23 = v85;
  }
  if ( v82 )
  {
    SpinLock[101].LowPart &= ~0x100u;
  }
  if ( v23 == 1 )
  {
    v51 = SpinLocka;
    v52 = v87;
    a2[10] -= a5;
    TcpDeliverReceive(SpinLock, a2, v52, v51, a5, a6, a7, 1);
    TcpDereferenceTcb((__int64)SpinLock);
    return;
  }
  if ( !v23 )
  {
    a2[10] -= a5;
    SpinLock[15].LowPart |= 0x200u;
    TcpAbortTcbDelivery(SpinLock, -1073741790);
    TcpDereferenceTcb((__int64)SpinLock);
    return;
  }
  if ( !v83[0] )
  {
    v24 = *((_WORD *)a2 + 48);
    if ( v24 != -1 )
    {
      *((_WORD *)a2 + 48) = v24 + 1;
    }
    return;
  }
  if ( !a5 )
  {
    return;
  }
  SpinLock[66].LowPart += a5;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v79[0] = SpinLock[66].LowPart;
    LODWORD(v78) = a5;
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_d4b05c1248773adea6152348c689b8d0_Traceguids,
      SpinLock,
      v78,
      *(_QWORD *)v79);
  }
  SpinLock[68].LowPart -= a5;
  if ( (SpinLock[97].LowPart & 1) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)SpinLock[116].QuadPart + 48LL) += (unsigned int)a5;
  }
  if ( (SpinLock[99].LowPart & 0x4000) == 0 )
  {
    HighPart = SpinLock[15].HighPart;
    if ( (HighPart & 0x40) == 0 )
    {
      if ( (SpinLock[99].u.LowPart & 0x80000) != 0 )
      {
        p_QuadPart = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
      }
      else
      {
        p_QuadPart = (PKSPIN_LOCK)SpinLock[82].QuadPart;
      }
      if ( p_QuadPart && p_QuadPart[3] )
      {
        goto LABEL_43;
      }
LABEL_84:
      BYTE3(SpinLock[99].QuadPart) &= ~1u;
      goto LABEL_43;
    }
    LowPart = SpinLock[15].LowPart;
    v75 = SpinLock[66].LowPart;
    if ( (LowPart & 0x1000000) == 0 )
    {
      if ( (int)(SpinLock[66].HighPart - v75) <= 0 )
      {
        SpinLock[15].LowPart = LowPart | 0x1000000;
        TcpSwitchTcbInput((__int64)SpinLock);
      }
LABEL_83:
      if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery((__int64)SpinLock) + 24) )
      {
        goto LABEL_43;
      }
      goto LABEL_84;
    }
    if ( (int)(SpinLock[67].LowPart - v75) > 0 )
    {
      goto LABEL_83;
    }
    SpinLock[15].HighPart = HighPart & 0xFFFFFFBF;
    SpinLock[15].LowPart = LowPart & 0xFEFFFFFF;
    TcpSwitchTcbInput((__int64)SpinLock);
    if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v77) + 24) )
    {
      BYTE3(SpinLock[99].QuadPart) |= 1u;
    }
  }
LABEL_43:
  SpinLock[15].LowPart |= 0x400u;
  a2[11] += a5;
  v27 = (_QWORD *)SpinLock[82].QuadPart;
  if ( v27 )
  {
    v28 = v27[4] + v27[9] + v27[10] - v27[11];
  }
  else
  {
    v28 = 0LL;
  }
  if ( !(v28 + SpinLock[73].QuadPart + SpinLock[78].QuadPart + SpinLock[79].QuadPart - SpinLock[80].QuadPart) )
  {
    v29 = 1;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          if ( !v29 )
          {
            return;
          }
          v30 = BYTE4(SpinLock[22].QuadPart);
          v31 = v29--;
          BYTE4(SpinLock[22].QuadPart) = v30 + 1;
          if ( v30 != -1 )
          {
            break;
          }
          BYTE4(SpinLock[22].QuadPart) = -1;
        }
        if ( v30 + 1 == BYTE3(SpinLock[98].QuadPart) )
        {
          v45 = SpinLock[15].LowPart;
          SpinLock[15].LowPart = v45 | 0x1000;
          if ( (v45 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
            {
              __fastfail(0xEu);
            }
            v46 = (char *)qword_140230818;
            v47 = (PKSPIN_LOCK)&SpinLock[88].QuadPart;
            SpinLock[15].LowPart |= 0x400000u;
            v48 = (unsigned __int64)v12 << 6;
            SpinLock[88].QuadPart = 0LL;
            v49 = &v46[v48];
            if ( *(_QWORD *)&v46[v48 + 8] )
            {
              **((_QWORD **)v49 + 2) = v47;
            }
            else
            {
              *(_QWORD *)&v46[v48 + 8] = v47;
            }
            *((_QWORD *)v49 + 2) = v47;
            TcpScheduleFlushDelay(v12);
          }
          if ( v29 )
          {
            v50 = BYTE4(SpinLock[22].QuadPart);
            if ( (unsigned int)(v31 + v50 - 1) > 0xFF )
            {
              BYTE4(SpinLock[22].QuadPart) = -1;
            }
            else
            {
              BYTE4(SpinLock[22].QuadPart) = v29 + v50;
            }
          }
          return;
        }
      }
      while ( v30 );
      v32 = SpinLock[8];
      LowPart_low = LOWORD(SpinLock[98].LowPart);
      v34 = SpinLock[15].LowPart;
      PerformanceFrequency = v32;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (v34 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v32 = PerformanceFrequency;
      }
      v35 = LowPart_low + a7;
      if ( LowPart_low + a7 != SpinLock[148].HighPart )
      {
        if ( !v35 )
        {
          v35 = 1;
        }
        SpinLock[148].HighPart = v35;
        v36 = SpinLock[147].LowPart;
        if ( !v36 || (int)(v35 - v36) < 0 )
        {
          break;
        }
      }
LABEL_58:
      if ( (unk_140236822 & 8) != 0
        && dword_14022C424
        && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0) )
      {
        *(_QWORD *)v92.Data4 = 0LL;
        *(_QWORD *)&v92.Data1 = SpinLock;
        v80[0] = v12;
        v79[0] = LowPart_low;
        LODWORD(v78) = 2;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          240LL * v12,
          &v92,
          SpinLock,
          v78,
          *(_QWORD *)v79,
          *(_QWORD *)v80,
          *((_QWORD *)TimerTable + 30 * v12 + 3),
          *((_QWORD *)TimerTable + 30 * v12 + 2));
      }
    }
    LOWORD(v85) = PartitionCount;
    SpinLocka = (PKSPIN_LOCK)TcpGetPartitionFromKey(v32.QuadPart);
    v88 = (PKSPIN_LOCK)*SpinLocka;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v88, &LockHandle);
    while ( *((_DWORD *)v88 + 2) )
    {
      ;
    }
    if ( (_WORD)v85 != PartitionCount )
    {
      v76 = PerformanceFrequency.QuadPart;
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        LOWORD(v85) = PartitionCount;
        SpinLocka = (PKSPIN_LOCK)TcpGetPartitionFromKey(v76);
        v88 = (PKSPIN_LOCK)*SpinLocka;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v88, &LockHandle);
        while ( *((_DWORD *)v88 + 2) )
        {
          ;
        }
      }
      while ( (_WORD)v85 != PartitionCount );
      v12 = a6;
    }
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(SpinLocka[8]) )
    {
      v55 = SpinLocka;
      RtlResumeTimerWheel(SpinLocka[8], a7);
    }
    else
    {
      v55 = SpinLocka;
    }
    if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v55[8], (__int64)&SpinLock[145])
      || (v56 = SpinLock[147].LowPart, (LODWORD(v87) = v56) == 0)
      || (v57 = *((_DWORD *)v55 + 40)) != 0 && (int)(v56 - v57) >= 0 )
    {
LABEL_98:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_58;
    }
    *((_DWORD *)v55 + 40) = v56;
    v58 = 0xAAAAAAAAAAAAAAABuLL * (((char *)v55 - (_BYTE *)PartitionTable) >> 6);
    v59 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v58 % KeQueryActiveProcessorCountEx(0xFFFFu)));
    SpinLocka = v59;
    KeAcquireSpinLockAtDpcLevel(v59);
    v60 = *((_DWORD *)v59 + 47);
    if ( !v60 || (LOBYTE(v85) = 0, (int)v87 - v60 < 0) )
    {
      *((_DWORD *)v59 + 47) = (_DWORD)v87;
      LOBYTE(v85) = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v62 = (char *)TimerTable + 240 * LockArray_high;
      v88 = *(PKSPIN_LOCK *)&SharedUserData.InterruptTime.LowPart;
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v62 + 3) )
      {
        *((_QWORD *)v62 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
        *((_QWORD *)v62 + 3) = v88;
      }
      v63 = *((_QWORD *)v62 + 2);
    }
    else
    {
      v63 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v64 = v63 / 0x3E8;
    if ( (_BYTE)v85 )
    {
      v65 = SpinLocka;
    }
    else
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v65 = SpinLocka;
      if ( (__int64)(10000 * ((int)v87 - (unsigned __int64)(unsigned int)v64)) >= (__int64)(SpinLocka[4]
                                                                                          - SpinLocka[5]
                                                                                          - UnbiasedInterruptTime) )
      {
        goto LABEL_118;
      }
      ++*((_DWORD *)SpinLocka + 12);
    }
    v66 = *((_WORD *)v65 + 4);
    if ( (v66 & 2) != 0 )
    {
LABEL_118:
      KeReleaseSpinLockFromDpcLevel(v65);
      goto LABEL_98;
    }
    if ( (v66 & 4) != 0 )
    {
      v67 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 6u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_118;
      }
      v72 = v65;
      v73 = 11;
    }
    else
    {
      *((_WORD *)v65 + 4) = v66 | 4;
      *((_DWORD *)v65 + 47) = v64 + 10;
      if ( (_DWORD)v64 == -10 )
      {
        *((_DWORD *)v65 + 47) = 1;
      }
      TcpTimerReschedule((__int64)v65, v64);
      v67 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 6u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_117;
      }
      v72 = SpinLocka;
      v73 = 10;
    }
    LODWORD(v78) = v64;
    WPP_SF_Dd(
      v67->Logger,
      v73,
      (__int64)&WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
      -286331153 * (((char *)v72 - (_BYTE *)TimerTable) >> 4),
      v78);
LABEL_117:
    v65 = SpinLocka;
    goto LABEL_118;
  }
}
