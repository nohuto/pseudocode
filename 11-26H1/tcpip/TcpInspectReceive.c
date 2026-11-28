/*
 * XREFs of TcpInspectReceive @ 0x14000FDB0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbEarlyReceive @ 0x140169814 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpCovetNetBufferList @ 0x140010C00 (TcpCovetNetBufferList.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140047610 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400DD510 (TcpSelectUrgentTcbDelivery.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     TcpSwitchTcbInput @ 0x140156C70 (TcpSwitchTcbInput.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpInspectReceive(
        volatile signed __int64 *SpinLock,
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
  KSPIN_LOCK v16; // r14
  int v17; // r15d
  int v18; // eax
  int v19; // r15d
  __int16 v20; // ax
  __int64 v21; // r8
  int v22; // ecx
  PKSPIN_LOCK v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  int v26; // esi
  __int64 v27; // rcx
  int v28; // ebx
  LARGE_INTEGER v29; // rdx
  int v30; // r15d
  int v31; // eax
  int v32; // eax
  int v33; // ecx
  char *v34; // rdx
  PKSPIN_LOCK v35; // r9
  unsigned __int64 v36; // rcx
  char *v37; // r8
  char *v38; // r15
  __int64 v39; // r13
  __int64 v40; // r14
  int v41; // edx
  char *v42; // rdx
  PKSPIN_LOCK v43; // rcx
  unsigned __int64 v44; // rax
  char *v45; // r8
  int v46; // ecx
  LARGE_INTEGER v47; // rax
  char *v48; // r9
  __int64 v49; // r8
  unsigned __int64 v50; // rax
  PKSPIN_LOCK v51; // rbx
  int v52; // ecx
  int v53; // edx
  unsigned __int64 v54; // rbx
  KSPIN_LOCK *v55; // rbx
  int v56; // ecx
  unsigned int LockArray_high; // ecx
  char *v58; // rbx
  unsigned __int64 v59; // rbx
  unsigned __int64 v60; // rbx
  PKSPIN_LOCK v61; // r8
  __int16 v62; // ax
  PDEVICE_OBJECT v63; // rcx
  ULONGLONG UnbiasedInterruptTime; // rax
  LARGE_INTEGER v65; // rax
  LARGE_INTEGER v66; // r8
  unsigned __int64 v67; // rcx
  PKSPIN_LOCK v68; // r9
  __int64 v69; // rdx
  int v70; // edx
  int v71; // r8d
  unsigned __int64 QuadPart; // r13
  __int64 v73; // rcx
  int v74; // [rsp+38h] [rbp-A1h]
  char v75; // [rsp+50h] [rbp-89h] BYREF
  char v76[7]; // [rsp+51h] [rbp-88h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+58h] [rbp-81h] BYREF
  __int64 v78; // [rsp+60h] [rbp-79h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-71h] BYREF
  __int64 v80; // [rsp+70h] [rbp-69h] BYREF
  PKSPIN_LOCK v81; // [rsp+78h] [rbp-61h]
  char *v82; // [rsp+80h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-51h] BYREF
  __int128 v84; // [rsp+A0h] [rbp-39h] BYREF
  _QWORD v85[2]; // [rsp+B0h] [rbp-29h] BYREF

  v80 = a3;
  SpinLocka = a4;
  v75 = 0;
  v76[0] = 0;
  v78 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( a8 )
    a2[10] += a5;
  v11 = TcpCovetNetBufferList(
          (_DWORD)SpinLock,
          (unsigned int)&v80,
          (unsigned int)&SpinLocka,
          (unsigned int)&v78,
          (__int64)&PerformanceFrequency,
          0LL);
  v12 = a6;
  if ( v78 )
  {
    v10 = (char *)qword_140230818;
    v13 = PerformanceFrequency;
    v14 = (unsigned __int64)a6 << 6;
    v15 = (char *)qword_140230818 + v14;
    if ( *(_QWORD *)((char *)qword_140230818 + v14 + 40) )
      **((_QWORD **)v15 + 6) = v78;
    else
      *(_QWORD *)((char *)qword_140230818 + v14 + 40) = v78;
    *((LARGE_INTEGER *)v15 + 6) = v13;
    if ( !*(_DWORD *)&v10[v14] )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v82 = (char *)TimerTable;
        v78 = 240LL * a6;
        v81 = (PKSPIN_LOCK)MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v78 + 24) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v47 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v48 = v82;
          v49 = v78;
          v50 = (1000000LL * v47.LowPart
               + ((1000000 * HIDWORD(v47.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
              / PerformanceFrequency.QuadPart
              + ((1000000 * HIDWORD(v47.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
          if ( (__int64)(*(_QWORD *)&v82[v78 + 16] - v50) > 0 )
            v50 = *(_QWORD *)&v82[v78 + 16];
          *(_QWORD *)&v82[v78 + 16] = v50;
          *(_QWORD *)&v48[v49 + 24] = v81;
        }
      }
      else
      {
        TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * a6);
    }
  }
  if ( v11 < 0 )
  {
    v34 = (char *)qword_140230818;
    v35 = SpinLocka;
    v36 = (unsigned __int64)a6 << 6;
    v37 = (char *)qword_140230818 + v36;
    if ( *(_QWORD *)((char *)qword_140230818 + v36 + 40) )
      **((_QWORD **)v37 + 6) = v80;
    else
      *(_QWORD *)((char *)qword_140230818 + v36 + 40) = v80;
    *((_QWORD *)v37 + 6) = v35;
    if ( !*(_DWORD *)&v34[v36] )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v38 = (char *)TimerTable;
        v39 = MEMORY[0xFFFFF78000000008];
        v40 = 240LL * a6;
        if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v40 + 24) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v65 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v66 = PerformanceFrequency;
          *(_QWORD *)&v38[v40 + 24] = v39;
          v67 = ((1000000 * HIDWORD(v65.QuadPart) / (unsigned __int64)v66.QuadPart) << 32)
              + (1000000LL * v65.LowPart + ((1000000 * HIDWORD(v65.QuadPart) % (unsigned __int64)v66.QuadPart) << 32))
              / v66.QuadPart;
          if ( (__int64)(*(_QWORD *)&v38[v40 + 16] - v67) > 0 )
            v67 = *(_QWORD *)&v38[v40 + 16];
          *(_QWORD *)&v38[v40 + 16] = v67;
        }
      }
      else
      {
        TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * a6);
    }
    a2[10] -= a5;
    return;
  }
  if ( _InterlockedIncrement64(SpinLock + 1) <= 1 )
    __fastfail(0xEu);
  v16 = *((_QWORD *)SpinLock + 113);
  if ( (*(_DWORD *)(v16 + 48) & 0x200) != 0 )
    v17 = 0;
  else
    v17 = InitializeEndpointContextFromParentContext(*((PKSPIN_LOCK *)SpinLock + 113));
  if ( v17 < 0 )
  {
    v18 = 0;
  }
  else
  {
    LOBYTE(v10) = a2 != (PKSPIN_LOCK)(SpinLock + 69);
    v18 = WfpStreamInspectReceive(v16, v10, v80, SpinLocka, a5, &v75, v76);
  }
  LODWORD(v78) = v18;
  if ( dword_14022C424 && (v84 = 0LL, (byte_14023682C & 8) != 0) )
  {
    v74 = v17;
    v19 = v78;
    *(_QWORD *)&v84 = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &v84,
      SpinLock,
      v16,
      3,
      v78,
      v74);
  }
  else
  {
    v19 = v78;
  }
  if ( v75 )
    *((_DWORD *)SpinLock + 202) &= ~0x100u;
  if ( v19 == 1 )
  {
    a2[10] -= a5;
    TcpDeliverReceive((PKSPIN_LOCK)SpinLock, a5, a6, a7, 1);
    TcpDereferenceTcb((__int64)SpinLock);
    return;
  }
  if ( !v19 )
  {
    a2[10] -= a5;
    *((_DWORD *)SpinLock + 30) |= 0x200u;
    TcpAbortTcbDelivery(SpinLock, -1073741790);
    TcpDereferenceTcb((__int64)SpinLock);
    return;
  }
  if ( !v76[0] )
  {
    v20 = *((_WORD *)a2 + 48);
    if ( v20 != -1 )
      *((_WORD *)a2 + 48) = v20 + 1;
    return;
  }
  if ( !a5 )
    return;
  *((_DWORD *)SpinLock + 132) += a5;
  v21 = *((unsigned int *)SpinLock + 132);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_d4b05c1248773adea6152348c689b8d0_Traceguids,
      SpinLock,
      a5,
      v21);
  }
  *((_DWORD *)SpinLock + 136) -= a5;
  if ( (SpinLock[97] & 1) != 0 )
    *(_QWORD *)(**((_QWORD **)SpinLock + 116) + 48LL) += (unsigned int)a5;
  if ( (*((_BYTE *)SpinLock + 793) & 0x40) == 0 )
  {
    v22 = *((_DWORD *)SpinLock + 31);
    if ( (v22 & 0x40) == 0 )
    {
      if ( (*((_BYTE *)SpinLock + 794) & 8) != 0 )
        v23 = (PKSPIN_LOCK)(SpinLock + 69);
      else
        v23 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 82);
      if ( v23 && v23[3] )
        goto LABEL_40;
LABEL_78:
      *((_BYTE *)SpinLock + 795) &= ~1u;
      goto LABEL_40;
    }
    v70 = *((_DWORD *)SpinLock + 30);
    v71 = *((_DWORD *)SpinLock + 132);
    if ( (v70 & 0x1000000) == 0 )
    {
      if ( *((_DWORD *)SpinLock + 133) - v71 <= 0 )
      {
        *((_DWORD *)SpinLock + 30) = v70 | 0x1000000;
        TcpSwitchTcbInput(SpinLock);
      }
LABEL_77:
      if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery(SpinLock) + 24) )
        goto LABEL_40;
      goto LABEL_78;
    }
    if ( *((_DWORD *)SpinLock + 134) - v71 > 0 )
      goto LABEL_77;
    *((_DWORD *)SpinLock + 31) = v22 & 0xFFFFFFBF;
    *((_DWORD *)SpinLock + 30) = v70 & 0xFEFFFFFF;
    TcpSwitchTcbInput(SpinLock);
    if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v73) + 24) )
      *((_BYTE *)SpinLock + 795) |= 1u;
  }
LABEL_40:
  *((_DWORD *)SpinLock + 30) |= 0x400u;
  a2[11] += a5;
  v24 = (_QWORD *)*((_QWORD *)SpinLock + 82);
  if ( v24 )
    v25 = v24[4] + v24[9] + v24[10] - v24[11];
  else
    v25 = 0LL;
  if ( !(v25
       + *((_QWORD *)SpinLock + 73)
       + *((_QWORD *)SpinLock + 78)
       + *((_QWORD *)SpinLock + 79)
       - *((_QWORD *)SpinLock + 80)) )
  {
    v26 = 1;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          if ( !v26 )
            return;
          v27 = *((unsigned __int8 *)SpinLock + 180);
          v28 = v26--;
          *((_BYTE *)SpinLock + 180) = v27 + 1;
          if ( (_BYTE)v27 != 0xFF )
            break;
          *((_BYTE *)SpinLock + 180) = -1;
        }
        if ( (_BYTE)v27 + 1 == *((_BYTE *)SpinLock + 787) )
        {
          v41 = *((_DWORD *)SpinLock + 30);
          *((_DWORD *)SpinLock + 30) = v41 | 0x1000;
          if ( (v41 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64(SpinLock + 1) <= 1 )
              __fastfail(0xEu);
            v42 = (char *)qword_140230818;
            v43 = (PKSPIN_LOCK)(SpinLock + 88);
            *((_DWORD *)SpinLock + 30) |= 0x400000u;
            v44 = (unsigned __int64)v12 << 6;
            *((_QWORD *)SpinLock + 88) = 0LL;
            v45 = &v42[v44];
            if ( *(_QWORD *)&v42[v44 + 8] )
              **((_QWORD **)v45 + 2) = v43;
            else
              *(_QWORD *)&v42[v44 + 8] = v43;
            *((_QWORD *)v45 + 2) = v43;
            TcpScheduleFlushDelay(v12);
          }
          if ( v26 )
          {
            v46 = *((unsigned __int8 *)SpinLock + 180);
            if ( (unsigned int)(v28 + v46 - 1) > 0xFF )
              *((_BYTE *)SpinLock + 180) = -1;
            else
              *((_BYTE *)SpinLock + 180) = v26 + v46;
          }
          return;
        }
      }
      while ( (_BYTE)v27 );
      v29 = (LARGE_INTEGER)SpinLock[8];
      v30 = *((unsigned __int16 *)SpinLock + 392);
      v31 = *((_DWORD *)SpinLock + 30);
      PerformanceFrequency = v29;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (v31 & 4) == 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))MicrosoftTelemetryAssertTriggeredNoArgsKM)(
          v27,
          (LARGE_INTEGER)v29.QuadPart,
          v21);
        v29 = PerformanceFrequency;
      }
      v32 = v30 + a7;
      if ( v30 + a7 != *((_DWORD *)SpinLock + 297) )
      {
        if ( !v32 )
          v32 = 1;
        *((_DWORD *)SpinLock + 297) = v32;
        v33 = *((_DWORD *)SpinLock + 294);
        if ( !v33 || v32 - v33 < 0 )
          break;
      }
LABEL_55:
      if ( (byte_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v85[1] = 0LL;
        v85[0] = SpinLock;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          240 * v12,
          (unsigned int)v85,
          (_DWORD)SpinLock,
          2,
          v30,
          v12,
          *((_QWORD *)TimerTable + 30 * v12 + 3),
          *((_QWORD *)TimerTable + 30 * v12 + 2));
      }
    }
    LOWORD(v78) = PartitionCount;
    SpinLocka = (PKSPIN_LOCK)TcpGetPartitionFromKey(v29.QuadPart);
    v81 = (PKSPIN_LOCK)*SpinLocka;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v81, &LockHandle);
    while ( *((_DWORD *)v81 + 2) )
      ;
    if ( (_WORD)v78 != PartitionCount )
    {
      QuadPart = PerformanceFrequency.QuadPart;
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        LOWORD(v78) = PartitionCount;
        SpinLocka = (PKSPIN_LOCK)TcpGetPartitionFromKey(QuadPart);
        v81 = (PKSPIN_LOCK)*SpinLocka;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v81, &LockHandle);
        while ( *((_DWORD *)v81 + 2) )
          ;
      }
      while ( (_WORD)v78 != PartitionCount );
      v12 = a6;
    }
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(SpinLocka[8]) )
    {
      v51 = SpinLocka;
      RtlResumeTimerWheel(SpinLocka[8], a7);
    }
    else
    {
      v51 = SpinLocka;
    }
    if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v51[8], SpinLock + 145)
      || (v52 = *((_DWORD *)SpinLock + 294), (LODWORD(v80) = v52) == 0)
      || (v53 = *((_DWORD *)v51 + 40)) != 0 && v52 - v53 >= 0 )
    {
LABEL_92:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_55;
    }
    *((_DWORD *)v51 + 40) = v52;
    v54 = 0xAAAAAAAAAAAAAAABuLL * (((char *)v51 - (_BYTE *)PartitionTable) >> 6);
    v55 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v54 % KeQueryActiveProcessorCountEx(0xFFFFu)));
    SpinLocka = v55;
    KeAcquireSpinLockAtDpcLevel(v55);
    v56 = *((_DWORD *)v55 + 47);
    if ( !v56 || (LOBYTE(v78) = 0, (int)v80 - v56 < 0) )
    {
      *((_DWORD *)v55 + 47) = v80;
      LOBYTE(v78) = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v58 = (char *)TimerTable + 240 * LockArray_high;
      v81 = (PKSPIN_LOCK)MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v58 + 3) )
      {
        *((_QWORD *)v58 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
        *((_QWORD *)v58 + 3) = v81;
      }
      v59 = *((_QWORD *)v58 + 2);
    }
    else
    {
      v59 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v60 = v59 / 0x3E8;
    if ( (_BYTE)v78 )
    {
      v61 = SpinLocka;
    }
    else
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v61 = SpinLocka;
      if ( (__int64)(10000 * ((int)v80 - (unsigned __int64)(unsigned int)v60)) >= (__int64)(SpinLocka[4]
                                                                                          - SpinLocka[5]
                                                                                          - UnbiasedInterruptTime) )
        goto LABEL_112;
      ++*((_DWORD *)SpinLocka + 12);
    }
    v62 = *((_WORD *)v61 + 4);
    if ( (v62 & 2) != 0 )
    {
LABEL_112:
      KeReleaseSpinLockFromDpcLevel(v61);
      goto LABEL_92;
    }
    if ( (v62 & 4) != 0 )
    {
      v63 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_112;
      }
      v68 = v61;
      v69 = 11LL;
    }
    else
    {
      *((_WORD *)v61 + 4) = v62 | 4;
      *((_DWORD *)v61 + 47) = v60 + 10;
      if ( (_DWORD)v60 == -10 )
        *((_DWORD *)v61 + 47) = 1;
      TcpTimerReschedule(v61, (unsigned int)v60);
      v63 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_111;
      }
      v68 = SpinLocka;
      v69 = 10LL;
    }
    WPP_SF_Dd(
      *((_QWORD *)v63 + 3),
      v69,
      &WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
      0xEEEEEEEEEEEEEEEFuLL * (((char *)v68 - (_BYTE *)TimerTable) >> 4),
      v60);
LABEL_111:
    v61 = SpinLocka;
    goto LABEL_112;
  }
}
