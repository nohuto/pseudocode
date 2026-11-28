/*
 * XREFs of TcpProcessFastDatagramBatch @ 0x14002E670
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     TcpCovetNetBufferList @ 0x140010C00 (TcpCovetNetBufferList.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 *     TcpBwUpdateEre @ 0x1400300B0 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400309F0 (TcpBwUpdateCwndEstimate.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140047610 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x140048FF8 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400DD510 (TcpSelectUrgentTcbDelivery.c)
 *     McTemplateK0pqqppq_EtwWriteTransfer @ 0x1401148B4 (McTemplateK0pqqppq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     TcpSwitchTcbInput @ 0x140156C70 (TcpSwitchTcbInput.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall TcpProcessFastDatagramBatch(unsigned int *SpinLock, __int64 a2, unsigned int *a3)
{
  int v5; // ecx
  PDEVICE_OBJECT *v7; // r9
  __int64 v8; // r8
  unsigned __int8 v9; // si
  char v10; // dl
  unsigned __int8 v11; // cl
  __int64 v12; // rax
  unsigned int v13; // r12d
  unsigned int v14; // eax
  __int16 v15; // ax
  unsigned int v16; // r13d
  unsigned int v17; // r9d
  unsigned int v18; // kr00_4
  unsigned __int64 v19; // rdx
  unsigned int v20; // r12d
  unsigned int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // r8
  _QWORD *v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // r12d
  int v27; // ebx
  unsigned int v28; // r13d
  __int64 v29; // rcx
  int v30; // esi
  int v31; // esi
  unsigned __int64 v32; // r12
  unsigned int v33; // eax
  int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  char *v37; // rdx
  PKSPIN_LOCK v38; // rcx
  unsigned __int64 v39; // rax
  char *v40; // r8
  bool v41; // zf
  __int64 v42; // rcx
  int v43; // r12d
  int v44; // r13d
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v46; // rdi
  __int64 v47; // rdi
  char *v48; // rsi
  __int64 v49; // rbx
  __int64 v50; // r12
  __int64 v51; // rbx
  unsigned int v52; // esi
  unsigned int v53; // ebx
  LARGE_INTEGER v54; // rdx
  unsigned int v55; // edi
  unsigned int v56; // eax
  int v57; // eax
  unsigned int v58; // ecx
  KSPIN_LOCK v59; // r9
  KSPIN_LOCK v60; // r8
  unsigned __int64 v61; // rcx
  unsigned int v62; // ecx
  char *v63; // rdx
  PKSPIN_LOCK v64; // rcx
  unsigned __int64 v65; // rax
  char *v66; // r8
  int v67; // ecx
  __int64 QuadPart; // r12
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v70; // r8
  unsigned __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rbx
  unsigned __int64 v74; // rsi
  __int16 v75; // ax
  PKSPIN_LOCK v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // r12
  __int64 v79; // r13
  int v80; // esi
  LARGE_INTEGER v81; // r9
  unsigned __int64 v82; // rcx
  char *v83; // r8
  KSPIN_LOCK v84; // rsi
  int v85; // r13d
  int v86; // r12d
  __int16 v87; // ax
  __int64 v88; // rsi
  unsigned int v89; // ecx
  _QWORD *v90; // rax
  __int64 v91; // rcx
  __int64 v92; // r8
  char *v93; // rdx
  __int64 v94; // rax
  int v95; // r8d
  unsigned int v96; // edx
  _QWORD *v97; // r9
  int v98; // eax
  unsigned int v99; // edx
  unsigned int v100; // r8d
  __int64 v101; // rcx
  char v102[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v103; // [rsp+54h] [rbp-ACh]
  char v104; // [rsp+58h] [rbp-A8h] BYREF
  int v105; // [rsp+5Ch] [rbp-A4h]
  int v106; // [rsp+60h] [rbp-A0h]
  _QWORD *v107; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v109; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v111; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v112; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v113; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v114[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v115[2]; // [rsp+F0h] [rbp-10h] BYREF

  v5 = *(_DWORD *)(a2 + 20);
  if ( !v5 || (v75 = *((_WORD *)SpinLock + 402), (v75 & 0x800) == 0) )
    KeBugCheck(0x4Fu);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v75 & 0x80u) != 0) )
  {
    *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
    if ( (byte_140236823 & 8) != 0 )
    {
      v98 = (SpinLock[202] >> 8) & 1;
      PerformanceFrequency[0].QuadPart = (LONGLONG)SpinLock;
      McTemplateK0pqqppq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (unsigned int)PerformanceFrequency,
        (_DWORD)SpinLock,
        v5,
        *(_DWORD *)(a2 + 16),
        *(_QWORD *)a2,
        *(_QWORD *)(a2 + 8),
        v98);
    }
  }
  v76 = (PKSPIN_LOCK)(SpinLock + 138);
  v77 = 320LL * *a3;
  if ( (SpinLock[202] & 0x100) != 0 )
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v77 + 248);
    v78 = *a3;
    v79 = *(unsigned int *)(a2 + 16);
    v105 = a3[1];
    v107 = *(_QWORD **)(a2 + 8);
    *(_QWORD *)&v111 = *(_QWORD *)a2;
    v106 = v78;
    v103 = v79;
    v104 = 0;
    v102[0] = 0;
    *(_QWORD *)&v112 = 0LL;
    PerformanceFrequency[0].QuadPart = 0LL;
    v80 = TcpCovetNetBufferList(
            (__int64)SpinLock,
            (__int64 *)&v111,
            (__int64 *)&v107,
            &v112,
            (__int64 *)PerformanceFrequency,
            0LL);
    if ( (_QWORD)v112 )
    {
      v81 = PerformanceFrequency[0];
      v82 = (unsigned __int64)(unsigned int)v78 << 6;
      v83 = (char *)qword_140230818 + v82;
      if ( *(_QWORD *)((char *)qword_140230818 + v82 + 40) )
        **((_QWORD **)v83 + 6) = v112;
      else
        *(_QWORD *)((char *)qword_140230818 + v82 + 40) = v112;
      *((LARGE_INTEGER *)v83 + 6) = v81;
      TcpScheduleFlushDelay((unsigned int)v78);
    }
    if ( v80 < 0 )
    {
      v92 = (__int64)v107;
      v93 = (char *)qword_140230818 + 64 * v78;
      if ( *((_QWORD *)v93 + 5) )
        **((_QWORD **)v93 + 6) = v111;
      else
        *((_QWORD *)qword_140230818 + 8 * v78 + 5) = v111;
      *((_QWORD *)v93 + 6) = v92;
      TcpScheduleFlushDelay((unsigned int)v78);
      *((_QWORD *)SpinLock + 79) -= v79;
    }
    else
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      v84 = *((_QWORD *)SpinLock + 113);
      v85 = 0;
      if ( (*(_DWORD *)(v84 + 48) & 0x200) == 0 )
        v85 = InitializeEndpointContextFromParentContext(*((unsigned __int16 **)SpinLock + 113));
      if ( v85 < 0 )
        v86 = 0;
      else
        v86 = WfpStreamInspectReceive(v84, 0LL, v111, v107, v103, &v104, v102);
      if ( dword_14022C424 )
      {
        v113 = 0LL;
        if ( (byte_14023682C & 8) != 0 )
        {
          *(_QWORD *)&v113 = SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            &v113,
            SpinLock,
            v84,
            3,
            v86,
            v85);
        }
      }
      if ( v104 )
        SpinLock[202] &= ~0x100u;
      if ( v86 == 1 )
      {
        v94 = v103;
        v95 = v105;
        v96 = v106;
        v97 = v107;
        *((_QWORD *)SpinLock + 79) -= v103;
        TcpDeliverReceive((PKSPIN_LOCK)SpinLock, (_QWORD *)SpinLock + 69, (_QWORD *)v111, v97, v94, v96, v95, 1);
        TcpDereferenceTcb((__int64)SpinLock);
      }
      else if ( v86 )
      {
        if ( !v102[0] )
        {
          v87 = *((_WORD *)SpinLock + 324);
          if ( v87 != -1 )
            *((_WORD *)SpinLock + 324) = v87 + 1;
          goto LABEL_38;
        }
        v88 = v103;
        if ( v103 )
        {
          SpinLock[132] += v103;
          v23 = SpinLock[132];
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10LL,
              &WPP_d4b05c1248773adea6152348c689b8d0_Traceguids,
              SpinLock,
              v88,
              v23);
          }
          SpinLock[136] -= v88;
          if ( (SpinLock[194] & 1) != 0 )
            *(_QWORD *)(**((_QWORD **)SpinLock + 116) + 48LL) += v88;
          if ( (*((_BYTE *)SpinLock + 793) & 0x40) != 0 )
            goto LABEL_191;
          v89 = SpinLock[31];
          if ( (v89 & 0x40) != 0 )
          {
            v99 = SpinLock[30];
            v100 = SpinLock[132];
            if ( (v99 & 0x1000000) != 0 )
            {
              if ( (int)(SpinLock[134] - v100) <= 0 )
              {
                SpinLock[31] = v89 & 0xFFFFFFBF;
                SpinLock[30] = v99 & 0xFEFFFFFF;
                TcpSwitchTcbInput(SpinLock);
                if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v101) + 24) )
                  *((_BYTE *)SpinLock + 795) |= 1u;
                goto LABEL_191;
              }
            }
            else if ( (int)(SpinLock[133] - v100) <= 0 )
            {
              SpinLock[30] = v99 | 0x1000000;
              TcpSwitchTcbInput(SpinLock);
            }
            if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery(SpinLock) + 24) )
            {
LABEL_191:
              SpinLock[30] |= 0x400u;
              *((_QWORD *)SpinLock + 80) += v88;
              v90 = (_QWORD *)*((_QWORD *)SpinLock + 82);
              if ( v90 )
                v91 = v90[4] + v90[9] + v90[10] - v90[11];
              else
                v91 = 0LL;
              if ( !(v91
                   + *((_QWORD *)SpinLock + 73)
                   + *((_QWORD *)SpinLock + 78)
                   + *((_QWORD *)SpinLock + 79)
                   - *((_QWORD *)SpinLock + 80)) )
                TcpDelayOrScheduleAck((__int64)SpinLock, (unsigned int)v106, (unsigned int)v105, 1);
              goto LABEL_38;
            }
          }
          else
          {
            if ( (*((_BYTE *)SpinLock + 794) & 8) == 0 )
              v76 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 82);
            if ( v76 && v76[3] )
              goto LABEL_191;
          }
          *((_BYTE *)SpinLock + 795) &= ~1u;
          goto LABEL_191;
        }
      }
      else
      {
        *((_QWORD *)SpinLock + 79) -= v103;
        SpinLock[30] |= 0x200u;
        TcpAbortTcbDelivery(SpinLock, -1073741790);
        TcpDereferenceTcb((__int64)SpinLock);
      }
    }
  }
  else
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v77 + 256);
    TcpDeliverReceive(
      (PKSPIN_LOCK)SpinLock,
      (_QWORD *)SpinLock + 69,
      *(_QWORD **)a2,
      *(_QWORD **)(a2 + 8),
      *(unsigned int *)(a2 + 16),
      *a3,
      a3[1],
      0);
  }
LABEL_38:
  if ( (SpinLock[30] & 2) != 0 )
  {
    v24 = (_QWORD *)*((_QWORD *)SpinLock + 82);
    if ( v24 )
      v25 = v24[4] + v24[9] + v24[10];
    else
      v25 = 0LL;
    if ( !(v25 + *((_QWORD *)SpinLock + 73) + *((_QWORD *)SpinLock + 78) + *((_QWORD *)SpinLock + 79)) )
    {
      v26 = *a3;
      v27 = *(_DWORD *)(a2 + 20);
      v28 = a3[1];
      v103 = *a3;
      while ( v27 )
      {
        v29 = *((unsigned __int8 *)SpinLock + 180);
        v30 = v27--;
        *((_BYTE *)SpinLock + 180) = v29 + 1;
        if ( (_BYTE)v29 == 0xFF )
        {
          *((_BYTE *)SpinLock + 180) = -1;
        }
        else
        {
          if ( (_BYTE)v29 + 1 == *((_BYTE *)SpinLock + 787) )
          {
            v36 = SpinLock[30];
            SpinLock[30] = v36 | 0x1000;
            if ( (v36 & 0x400000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                __fastfail(0xEu);
              v37 = (char *)qword_140230818;
              v38 = (PKSPIN_LOCK)(SpinLock + 176);
              SpinLock[30] |= 0x400000u;
              v39 = (unsigned __int64)v26 << 6;
              *((_QWORD *)SpinLock + 88) = 0LL;
              v40 = &v37[v39];
              if ( *(_QWORD *)&v37[v39 + 8] )
                **((_QWORD **)v40 + 2) = v38;
              else
                *(_QWORD *)&v37[v39 + 8] = v38;
              *((_QWORD *)v40 + 2) = v38;
              TcpScheduleFlushDelay(v26);
            }
            if ( v27 )
            {
              v67 = *((unsigned __int8 *)SpinLock + 180);
              if ( (unsigned int)(v30 + v67 - 1) > 0xFF )
                *((_BYTE *)SpinLock + 180) = -1;
              else
                *((_BYTE *)SpinLock + 180) = v27 + v67;
            }
            break;
          }
          if ( !(_BYTE)v29 )
          {
            v31 = *((unsigned __int16 *)SpinLock + 392);
            v32 = *((_QWORD *)SpinLock + 8);
            v33 = SpinLock[30];
            memset(&LockHandle, 0, sizeof(LockHandle));
            if ( (v33 & 4) == 0 )
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v29, v22, v23);
            v34 = v31 + v28;
            if ( v31 + v28 != SpinLock[297] )
            {
              if ( !v34 )
                v34 = 1;
              SpinLock[297] = v34;
              v35 = SpinLock[294];
              if ( !v35 || (int)(v34 - v35) < 0 )
              {
                LOWORD(v105) = PartitionCount;
                PerformanceFrequency[0].QuadPart = (LONGLONG)TcpGetPartitionFromKey(v32);
                *(_QWORD *)&v112 = *(_QWORD *)PerformanceFrequency[0].QuadPart;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v112, &LockHandle);
                while ( *(_DWORD *)(v112 + 8) )
                  ;
                while ( (_WORD)v105 != PartitionCount )
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  LOWORD(v105) = PartitionCount;
                  PerformanceFrequency[0].QuadPart = (LONGLONG)TcpGetPartitionFromKey(v32);
                  *(_QWORD *)&v112 = *(_QWORD *)PerformanceFrequency[0].QuadPart;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v112, &LockHandle);
                  while ( *(_DWORD *)(v112 + 8) )
                    ;
                }
                QuadPart = PerformanceFrequency[0].QuadPart;
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(PerformanceFrequency[0].QuadPart + 64)) )
                  RtlResumeTimerWheel(*(_QWORD *)(QuadPart + 64), v28);
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(QuadPart + 64), SpinLock + 290) )
                  TcpPartitionUpdateNextExpirationTick(QuadPart, SpinLock[294]);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
            }
            v26 = v103;
            if ( (byte_140236822 & 8) != 0
              && dword_14022C424
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
            {
              v26 = v103;
              v114[1] = 0LL;
              v114[0] = SpinLock;
              McTemplateK0pqqqxx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                240 * v103,
                (unsigned int)v114,
                (_DWORD)SpinLock,
                2,
                v31,
                v103,
                *((_QWORD *)TimerTable + 30 * v103 + 3),
                *((_QWORD *)TimerTable + 30 * v103 + 2));
            }
          }
        }
      }
    }
    v41 = (*((_BYTE *)SpinLock + 794) & 4) == 0;
    v42 = *(unsigned int *)(a2 + 16);
    v43 = *(_DWORD *)(a2 + 20);
    v44 = *(_DWORD *)(a2 + 24);
    v103 = *(_DWORD *)(a2 + 16);
    if ( v41 )
    {
      if ( (SpinLock[202] & 0x40) != 0 )
      {
        SpinLock[299] = 0;
        if ( dword_14022C424 )
        {
          if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0 )
          {
            v112 = 0LL;
            if ( (byte_140236822 & 8) != 0 )
            {
              *(_QWORD *)&v112 = SpinLock;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_STOP_TIMER,
                (unsigned int)&v112,
                (_DWORD)SpinLock,
                4,
                0);
              LOBYTE(v42) = v103;
            }
          }
        }
      }
    }
    else
    {
      v52 = *a3;
      v53 = a3[1];
      v54 = *(LARGE_INTEGER *)(SpinLock + 16);
      v55 = SpinLock[191];
      *(_QWORD *)&v109.OldIrql = 0LL;
      v56 = SpinLock[30];
      v106 = v52;
      *((_BYTE *)SpinLock + 754) = 0;
      PerformanceFrequency[0] = v54;
      v109.LockQueue = 0LL;
      if ( (v56 & 4) == 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))MicrosoftTelemetryAssertTriggeredNoArgsKM)(
          v42,
          (LARGE_INTEGER)v54.QuadPart,
          v23);
        v54 = PerformanceFrequency[0];
      }
      v57 = v55 + v53;
      if ( v55 + v53 != SpinLock[299] )
      {
        if ( !v57 )
          v57 = 1;
        SpinLock[299] = v57;
        v58 = SpinLock[294];
        if ( !v58 || (int)(v57 - v58) < 0 )
        {
          LOWORD(v105) = PartitionCount;
          *(_QWORD *)&v111 = TcpGetPartitionFromKey(v54.QuadPart);
          *(_QWORD *)&v112 = *(_QWORD *)v111;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v112, &v109);
          while ( *(_DWORD *)(v112 + 8) )
            ;
          if ( (_WORD)v105 != PartitionCount )
          {
            v74 = PerformanceFrequency[0].QuadPart;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v109);
              LOWORD(v105) = PartitionCount;
              *(_QWORD *)&v111 = TcpGetPartitionFromKey(v74);
              PerformanceFrequency[0] = *(LARGE_INTEGER *)v111;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)PerformanceFrequency[0].QuadPart, &v109);
              while ( *(_DWORD *)(PerformanceFrequency[0].QuadPart + 8) )
                ;
            }
            while ( (_WORD)v105 != PartitionCount );
            v52 = v106;
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v111 + 64)) )
          {
            v72 = v53;
            v73 = v111;
            RtlResumeTimerWheel(*(_QWORD *)(v111 + 64), v72);
          }
          else
          {
            v73 = v111;
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v73 + 64), SpinLock + 290) )
            TcpPartitionUpdateNextExpirationTick(v73, SpinLock[294]);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v109);
        }
      }
      if ( (byte_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v115[1] = 0LL;
        v115[0] = SpinLock;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          240 * v52,
          (unsigned int)v115,
          (_DWORD)SpinLock,
          4,
          v55,
          v52,
          *((_QWORD *)TimerTable + 30 * v52 + 3),
          *((_QWORD *)TimerTable + 30 * v52 + 2));
      }
      if ( !*((_WORD *)SpinLock + 406) )
      {
        v59 = *((_QWORD *)SpinLock + 4);
        if ( !v59
          || (v60 = *((_QWORD *)SpinLock + 115)) == 0
          || (v61 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v59 + 32) != (_DWORD)v61)
          || *(_DWORD *)(v60 + 32) != (_DWORD)v61 )
        {
          v62 = SpinLock[30];
          SpinLock[30] = v62 | 0x10000;
          if ( (v62 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
              __fastfail(0xEu);
            v63 = (char *)qword_140230818;
            v64 = (PKSPIN_LOCK)(SpinLock + 176);
            SpinLock[30] |= 0x400000u;
            v65 = (unsigned __int64)v52 << 6;
            *((_QWORD *)SpinLock + 88) = 0LL;
            v66 = &v63[v65];
            if ( *(_QWORD *)&v63[v65 + 8] )
              **((_QWORD **)v66 + 2) = v64;
            else
              *(_QWORD *)&v63[v65 + 8] = v64;
            *((_QWORD *)v66 + 2) = v64;
            TcpScheduleFlushDelay(v52);
          }
        }
      }
      LOBYTE(v42) = v103;
    }
    SpinLock[202] &= ~0x40u;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v111 = 0LL;
      if ( (byte_140236823 & 1) != 0 )
      {
        *(_QWORD *)&v111 = SpinLock;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
          (unsigned int)&v111,
          (_DWORD)SpinLock,
          v42,
          v44,
          v43);
      }
    }
    if ( *((char *)SpinLock + 776) < 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v46 = *((_QWORD *)SpinLock + 116);
      v16 = *(_DWORD *)(a2 + 16);
      v103 = v16;
      v47 = *(_QWORD *)(v46 + 56);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v48 = (char *)TimerTable;
        v49 = 240LL * LockArray_high;
        v50 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v49 + 24) )
        {
          PerformanceFrequency[0].QuadPart = 0LL;
          PerformanceCounter = KeQueryPerformanceCounter(PerformanceFrequency);
          v70 = PerformanceFrequency[0];
          *(_QWORD *)&v48[v49 + 24] = v50;
          v71 = (1000000LL * PerformanceCounter.LowPart
               + ((1000000 * HIDWORD(PerformanceCounter.QuadPart) % (unsigned __int64)v70.QuadPart) << 32))
              / v70.QuadPart
              + ((1000000 * HIDWORD(PerformanceCounter.QuadPart) / (unsigned __int64)v70.QuadPart) << 32);
          if ( (__int64)(*(_QWORD *)&v48[v49 + 16] - v71) > 0 )
            v71 = *(_QWORD *)&v48[v49 + 16];
          *(_QWORD *)&v48[v49 + 16] = v71;
        }
        v51 = *(_QWORD *)&v48[v49 + 16];
      }
      else
      {
        LODWORD(v51) = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v7 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          27LL,
          &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v16);
        v7 = &WPP_GLOBAL_Control;
      }
      if ( (int)v51 - *(_DWORD *)(v47 + 24) - *(_DWORD *)(v47 + 20) < 0 )
        goto LABEL_18;
      if ( v47 == *(_QWORD *)(*((_QWORD *)SpinLock + 116) + 56LL) )
      {
        TcpBwUpdateCwndEstimate(SpinLock);
        v7 = &WPP_GLOBAL_Control;
        v102[0] = 1;
      }
      else
      {
        v102[0] = 0;
      }
      v8 = (unsigned int)(*(_DWORD *)(v47 + 20) + *(_DWORD *)(v47 + 24));
      v9 = 0;
      while ( (int)v51 - (int)v8 >= 0 )
      {
        if ( v9 >= 0x10u )
          goto LABEL_11;
        v10 = *(_BYTE *)(v47 + 16);
        v11 = v10 + 1;
        if ( v10 == 15 )
          v11 = 0;
        v12 = *(_QWORD *)(v47 + 32);
        *(_BYTE *)(v47 + 16) = v11;
        *(_DWORD *)(v12 + 4LL * v11) = 0;
        *(_DWORD *)(v47 + 20) = v8;
        v8 = (unsigned int)(*(_DWORD *)(v47 + 24) + v8);
        ++v9;
      }
      if ( v9 < 0x10u )
      {
        v13 = 1000;
        goto LABEL_14;
      }
LABEL_11:
      v13 = 1000;
      *(_DWORD *)(v47 + 20) = v51;
      v14 = 1000;
      if ( SpinLock[178] >> 3 > 0x3E8 )
        v14 = SpinLock[178] >> 3;
      *(_DWORD *)(v47 + 24) = v14 / 0xF;
LABEL_14:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20LL,
          &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v9,
          16);
      }
      LOBYTE(v8) = v9 >= 0x10u;
      TcpBwUpdateEre(SpinLock, v47, v8, v7);
      v15 = *((_WORD *)SpinLock + 388);
      if ( v102[0] )
      {
        if ( (v15 & 0x80u) == 0 )
        {
LABEL_17:
          v16 = v103;
LABEL_18:
          if ( *((char *)SpinLock + 776) < 0 )
            *(_DWORD *)(*(_QWORD *)(v47 + 32) + 4LL * *(unsigned __int8 *)(v47 + 16)) += v16;
          goto LABEL_20;
        }
      }
      else if ( (v15 & 0x40) == 0 )
      {
        goto LABEL_17;
      }
      v17 = *(_DWORD *)(v47 + 24);
      if ( SpinLock[178] >> 3 > 0x3E8 )
        v13 = SpinLock[178] >> 3;
      v18 = v13;
      v19 = (v13 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v20 = v13 / 0xF;
      v21 = v18 / 0xF - v17;
      if ( v18 / 0xF <= v17 )
        v21 = v17 - v18 / 0xF;
      if ( v17 >> 2 <= v21 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            SpinLock,
            v17,
            v19 >> 3);
        }
        *(_DWORD *)(v47 + 24) = v20;
        if ( v9 < 0x10u )
        {
          memset(*(void **)(v47 + 32), 0, 0x40uLL);
          *(_DWORD *)(v47 + 20) = v51;
        }
      }
      goto LABEL_17;
    }
  }
LABEL_20:
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
}
