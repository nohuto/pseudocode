/*
 * XREFs of TcpProcessFastDatagramBatch
 * Callers:
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqppq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpAbortTcbDelivery
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCovetNetBufferList
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpDereferenceTcb
 *     TcpGetPartitionFromKey
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpScheduleFlushDelay
 *     TcpSelectUrgentTcbDelivery
 *     TcpSwitchTcbInput
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

void __fastcall TcpProcessFastDatagramBatch(PKSPIN_LOCK SpinLock, __int64 a2, unsigned int *a3)
{
  int v5; // ecx
  int v7; // r8d
  unsigned __int8 v8; // si
  char v9; // dl
  unsigned __int8 v10; // cl
  __int64 v11; // rax
  unsigned int v12; // r12d
  unsigned int v13; // eax
  __int16 v14; // ax
  unsigned int v15; // r13d
  unsigned int v16; // r9d
  unsigned int v17; // kr00_4
  unsigned __int64 v18; // rdx
  unsigned int v19; // r12d
  unsigned int v20; // ecx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // r12d
  int v24; // ebx
  unsigned int v25; // r13d
  char v26; // cl
  int v27; // esi
  int v28; // esi
  unsigned __int64 v29; // r12
  int v30; // eax
  int v31; // eax
  int v32; // ecx
  int v33; // ecx
  char *v34; // rdx
  PKSPIN_LOCK v35; // rcx
  unsigned __int64 v36; // rax
  char *v37; // r8
  bool v38; // zf
  unsigned int v39; // ecx
  int v40; // r12d
  int v41; // r13d
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v43; // rdi
  __int64 v44; // rdi
  char *v45; // rsi
  __int64 v46; // rbx
  __int64 v47; // rbx
  unsigned int v48; // esi
  unsigned int v49; // ebx
  LARGE_INTEGER v50; // rdx
  int v51; // edi
  int v52; // eax
  int v53; // eax
  int v54; // ecx
  KSPIN_LOCK v55; // r9
  KSPIN_LOCK v56; // r8
  unsigned __int64 v57; // rcx
  int v58; // ecx
  char *v59; // rdx
  PKSPIN_LOCK v60; // rcx
  unsigned __int64 v61; // rax
  char *v62; // r8
  int v63; // ecx
  __int64 QuadPart; // r12
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v66; // r8
  unsigned __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rbx
  unsigned __int64 v70; // rsi
  __int16 v71; // ax
  PKSPIN_LOCK v72; // rbx
  __int64 v73; // rcx
  __int64 v74; // r12
  __int64 v75; // r13
  int v76; // esi
  LARGE_INTEGER v77; // r9
  unsigned __int64 v78; // rcx
  char *v79; // r8
  __int64 v80; // rsi
  int v81; // r13d
  int v82; // r12d
  __int16 v83; // ax
  __int64 v84; // rdx
  __int64 v85; // rsi
  int v86; // ecx
  _QWORD *v87; // rax
  __int64 v88; // rcx
  __int64 v89; // r8
  char *v90; // rdx
  __int64 v91; // rax
  unsigned int v92; // r8d
  unsigned int v93; // edx
  _QWORD *v94; // r9
  __int64 v95; // rdx
  int v96; // eax
  int v97; // edx
  int v98; // r8d
  __int64 v99; // rcx
  __int64 v100; // [rsp+20h] [rbp-E0h]
  int v101[2]; // [rsp+28h] [rbp-D8h]
  int v102[2]; // [rsp+30h] [rbp-D0h]
  char v103[8]; // [rsp+38h] [rbp-C8h]
  char v104[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v105; // [rsp+54h] [rbp-ACh]
  char v106; // [rsp+58h] [rbp-A8h] BYREF
  int v107; // [rsp+5Ch] [rbp-A4h]
  int v108; // [rsp+60h] [rbp-A0h]
  _QWORD *v109; // [rsp+68h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE v111; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+A0h] [rbp-60h] BYREF
  GUID v113; // [rsp+B0h] [rbp-50h] BYREF
  GUID v114; // [rsp+C0h] [rbp-40h] BYREF
  GUID v115; // [rsp+D0h] [rbp-30h] BYREF
  GUID v116; // [rsp+E0h] [rbp-20h] BYREF
  GUID v117; // [rsp+F0h] [rbp-10h] BYREF

  v5 = *(_DWORD *)(a2 + 20);
  if ( !v5 || (v71 = *((_WORD *)SpinLock + 402), (v71 & 0x800) == 0) )
  {
    KeBugCheck(0x4Fu);
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v71 & 0x80u) != 0) )
  {
    *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
    if ( (unk_140236823 & 8) != 0 )
    {
      v96 = (*((_DWORD *)SpinLock + 202) >> 8) & 1;
      PerformanceFrequency[0].QuadPart = (LONGLONG)SpinLock;
      McTemplateK0pqqppq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (const GUID *)PerformanceFrequency,
        SpinLock,
        v5,
        *(_DWORD *)(a2 + 16),
        *(_QWORD *)a2,
        *(_QWORD *)(a2 + 8),
        v96);
    }
  }
  v72 = SpinLock + 69;
  v73 = 320LL * *a3;
  if ( (SpinLock[101] & 0x100) != 0 )
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v73 + 248);
    v74 = *a3;
    v75 = *(unsigned int *)(a2 + 16);
    v107 = a3[1];
    v109 = *(_QWORD **)(a2 + 8);
    *(_QWORD *)&v113.Data1 = *(_QWORD *)a2;
    v108 = v74;
    v105 = v75;
    v106 = 0;
    v104[0] = 0;
    *(_QWORD *)&v114.Data1 = 0LL;
    PerformanceFrequency[0].QuadPart = 0LL;
    v76 = TcpCovetNetBufferList(
            (__int64)SpinLock,
            (__int64 *)&v113,
            (__int64 *)&v109,
            &v114,
            (__int64 *)PerformanceFrequency,
            0LL);
    if ( *(_QWORD *)&v114.Data1 )
    {
      v77 = PerformanceFrequency[0];
      v78 = (unsigned __int64)(unsigned int)v74 << 6;
      v79 = (char *)qword_140230818 + v78;
      if ( *(_QWORD *)((char *)qword_140230818 + v78 + 40) )
      {
        **((_QWORD **)v79 + 6) = *(_QWORD *)&v114.Data1;
      }
      else
      {
        *(_QWORD *)((char *)qword_140230818 + v78 + 40) = *(_QWORD *)&v114.Data1;
      }
      *((LARGE_INTEGER *)v79 + 6) = v77;
      TcpScheduleFlushDelay(v74);
    }
    if ( v76 < 0 )
    {
      v89 = (__int64)v109;
      v90 = (char *)qword_140230818 + 64 * v74;
      if ( *((_QWORD *)v90 + 5) )
      {
        **((_QWORD **)v90 + 6) = *(_QWORD *)&v113.Data1;
      }
      else
      {
        *((_QWORD *)qword_140230818 + 8 * v74 + 5) = *(_QWORD *)&v113.Data1;
      }
      *((_QWORD *)v90 + 6) = v89;
      TcpScheduleFlushDelay(v74);
      SpinLock[79] -= v75;
    }
    else
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      {
        __fastfail(0xEu);
      }
      v80 = SpinLock[113];
      v81 = 0;
      if ( (*(_DWORD *)(v80 + 48) & 0x200) == 0 )
      {
        v81 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock[113]);
      }
      if ( v81 < 0 )
      {
        v82 = 0;
      }
      else
      {
        v82 = WfpStreamInspectReceive(
                v80,
                0LL,
                *(__int64 *)&v113.Data1,
                (__int64)v109,
                v105,
                (__int64)&v106,
                (__int64)v104);
      }
      if ( dword_14022C424 )
      {
        v115 = 0LL;
        if ( (unk_14023682C & 8) != 0 )
        {
          *(_DWORD *)v103 = v81;
          v102[0] = v82;
          v101[0] = 3;
          *(_QWORD *)&v115.Data1 = SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            &v115,
            SpinLock,
            v80,
            *(_QWORD *)v101,
            *(_QWORD *)v102,
            *(_QWORD *)v103);
        }
      }
      if ( v106 )
      {
        *((_DWORD *)SpinLock + 202) &= ~0x100u;
      }
      if ( v82 == 1 )
      {
        v91 = v105;
        v92 = v107;
        v93 = v108;
        v94 = v109;
        SpinLock[79] -= v105;
        TcpDeliverReceive((LARGE_INTEGER *)SpinLock, SpinLock + 69, *(int **)&v113.Data1, v94, v91, v93, v92, 1);
        TcpDereferenceTcb((__int64)SpinLock, v95);
      }
      else if ( v82 )
      {
        if ( !v104[0] )
        {
          v83 = *((_WORD *)SpinLock + 324);
          if ( v83 != -1 )
          {
            *((_WORD *)SpinLock + 324) = v83 + 1;
          }
          goto LABEL_38;
        }
        v85 = v105;
        if ( v105 )
        {
          *((_DWORD *)SpinLock + 132) += v105;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            v101[0] = *((_DWORD *)SpinLock + 132);
            LODWORD(v100) = v85;
            WPP_SF_qDD(
              WPP_GLOBAL_Control->Logger,
              0xAu,
              (__int64)&WPP_d4b05c1248773adea6152348c689b8d0_Traceguids,
              SpinLock,
              v100,
              *(_QWORD *)v101);
          }
          *((_DWORD *)SpinLock + 136) -= v85;
          if ( (SpinLock[97] & 1) != 0 )
          {
            *(_QWORD *)(*(_QWORD *)SpinLock[116] + 48LL) += v85;
          }
          if ( (*((_BYTE *)SpinLock + 793) & 0x40) != 0 )
          {
            goto LABEL_191;
          }
          v86 = *((_DWORD *)SpinLock + 31);
          if ( (v86 & 0x40) != 0 )
          {
            v97 = *((_DWORD *)SpinLock + 30);
            v98 = *((_DWORD *)SpinLock + 132);
            if ( (v97 & 0x1000000) != 0 )
            {
              if ( *((_DWORD *)SpinLock + 134) - v98 <= 0 )
              {
                *((_DWORD *)SpinLock + 31) = v86 & 0xFFFFFFBF;
                *((_DWORD *)SpinLock + 30) = v97 & 0xFEFFFFFF;
                TcpSwitchTcbInput((__int64)SpinLock);
                if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v99) + 24) )
                {
                  *((_BYTE *)SpinLock + 795) |= 1u;
                }
                goto LABEL_191;
              }
            }
            else if ( *((_DWORD *)SpinLock + 133) - v98 <= 0 )
            {
              *((_DWORD *)SpinLock + 30) = v97 | 0x1000000;
              TcpSwitchTcbInput((__int64)SpinLock);
            }
            if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery((__int64)SpinLock) + 24) )
            {
LABEL_191:
              *((_DWORD *)SpinLock + 30) |= 0x400u;
              SpinLock[80] += v85;
              v87 = (_QWORD *)SpinLock[82];
              if ( v87 )
              {
                v88 = v87[4] + v87[9] + v87[10] - v87[11];
              }
              else
              {
                v88 = 0LL;
              }
              if ( !(v88 + SpinLock[73] + SpinLock[78] + SpinLock[79] - SpinLock[80]) )
              {
                TcpDelayOrScheduleAck((__int64)SpinLock, v108, v107, 1);
              }
              goto LABEL_38;
            }
          }
          else
          {
            if ( (*((_BYTE *)SpinLock + 794) & 8) == 0 )
            {
              v72 = (PKSPIN_LOCK)SpinLock[82];
            }
            if ( v72 && v72[3] )
            {
              goto LABEL_191;
            }
          }
          *((_BYTE *)SpinLock + 795) &= ~1u;
          goto LABEL_191;
        }
      }
      else
      {
        SpinLock[79] -= v105;
        *((_DWORD *)SpinLock + 30) |= 0x200u;
        TcpAbortTcbDelivery(SpinLock, -1073741790);
        TcpDereferenceTcb((__int64)SpinLock, v84);
      }
    }
  }
  else
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v73 + 256);
    TcpDeliverReceive(
      (LARGE_INTEGER *)SpinLock,
      SpinLock + 69,
      *(int **)a2,
      *(_QWORD **)(a2 + 8),
      *(unsigned int *)(a2 + 16),
      *a3,
      a3[1],
      0);
  }
LABEL_38:
  if ( (SpinLock[15] & 2) != 0 )
  {
    v21 = (_QWORD *)SpinLock[82];
    if ( v21 )
    {
      v22 = v21[4] + v21[9] + v21[10];
    }
    else
    {
      v22 = 0LL;
    }
    if ( !(v22 + SpinLock[73] + SpinLock[78] + SpinLock[79]) )
    {
      v23 = *a3;
      v24 = *(_DWORD *)(a2 + 20);
      v25 = a3[1];
      v105 = *a3;
      while ( v24 )
      {
        v26 = *((_BYTE *)SpinLock + 180);
        v27 = v24--;
        *((_BYTE *)SpinLock + 180) = v26 + 1;
        if ( v26 == -1 )
        {
          *((_BYTE *)SpinLock + 180) = -1;
        }
        else
        {
          if ( v26 + 1 == *((_BYTE *)SpinLock + 787) )
          {
            v33 = *((_DWORD *)SpinLock + 30);
            *((_DWORD *)SpinLock + 30) = v33 | 0x1000;
            if ( (v33 & 0x400000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
              {
                __fastfail(0xEu);
              }
              v34 = (char *)qword_140230818;
              v35 = SpinLock + 88;
              *((_DWORD *)SpinLock + 30) |= 0x400000u;
              v36 = (unsigned __int64)v23 << 6;
              SpinLock[88] = 0LL;
              v37 = &v34[v36];
              if ( *(_QWORD *)&v34[v36 + 8] )
              {
                **((_QWORD **)v37 + 2) = v35;
              }
              else
              {
                *(_QWORD *)&v34[v36 + 8] = v35;
              }
              *((_QWORD *)v37 + 2) = v35;
              TcpScheduleFlushDelay(v23);
            }
            if ( v24 )
            {
              v63 = *((unsigned __int8 *)SpinLock + 180);
              if ( (unsigned int)(v27 + v63 - 1) > 0xFF )
              {
                *((_BYTE *)SpinLock + 180) = -1;
              }
              else
              {
                *((_BYTE *)SpinLock + 180) = v24 + v63;
              }
            }
            break;
          }
          if ( !v26 )
          {
            v28 = *((unsigned __int16 *)SpinLock + 392);
            v29 = SpinLock[8];
            v30 = *((_DWORD *)SpinLock + 30);
            memset(&LockHandle, 0, sizeof(LockHandle));
            if ( (v30 & 4) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            v31 = v28 + v25;
            if ( v28 + v25 != *((_DWORD *)SpinLock + 297) )
            {
              if ( !v31 )
              {
                v31 = 1;
              }
              *((_DWORD *)SpinLock + 297) = v31;
              v32 = *((_DWORD *)SpinLock + 294);
              if ( !v32 || v31 - v32 < 0 )
              {
                LOWORD(v107) = PartitionCount;
                PerformanceFrequency[0].QuadPart = (LONGLONG)TcpGetPartitionFromKey(v29);
                *(_QWORD *)&v114.Data1 = *(_QWORD *)PerformanceFrequency[0].QuadPart;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v114.Data1, &LockHandle);
                while ( *(_DWORD *)(*(_QWORD *)&v114.Data1 + 8LL) )
                {
                  ;
                }
                while ( (_WORD)v107 != PartitionCount )
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  LOWORD(v107) = PartitionCount;
                  PerformanceFrequency[0].QuadPart = (LONGLONG)TcpGetPartitionFromKey(v29);
                  *(_QWORD *)&v114.Data1 = *(_QWORD *)PerformanceFrequency[0].QuadPart;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v114.Data1, &LockHandle);
                  while ( *(_DWORD *)(*(_QWORD *)&v114.Data1 + 8LL) )
                  {
                    ;
                  }
                }
                QuadPart = PerformanceFrequency[0].QuadPart;
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(PerformanceFrequency[0].QuadPart + 64)) )
                {
                  RtlResumeTimerWheel(*(_QWORD *)(QuadPart + 64), v25);
                }
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                        *(_QWORD *)(QuadPart + 64),
                                        (__int64)(SpinLock + 145)) )
                {
                  TcpPartitionUpdateNextExpirationTick(QuadPart, *((_DWORD *)SpinLock + 294));
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
            }
            v23 = v105;
            if ( (unk_140236822 & 8) != 0
              && dword_14022C424
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
            {
              v23 = v105;
              *(_QWORD *)v116.Data4 = 0LL;
              *(_QWORD *)&v116.Data1 = SpinLock;
              v102[0] = v105;
              v101[0] = v28;
              LODWORD(v100) = 2;
              McTemplateK0pqqqxx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                240LL * v105,
                &v116,
                SpinLock,
                v100,
                *(_QWORD *)v101,
                *(_QWORD *)v102,
                *((_QWORD *)TimerTable + 30 * v105 + 3),
                *((_QWORD *)TimerTable + 30 * v105 + 2));
            }
          }
        }
      }
    }
    v38 = (*((_BYTE *)SpinLock + 794) & 4) == 0;
    v39 = *(_DWORD *)(a2 + 16);
    v40 = *(_DWORD *)(a2 + 20);
    v41 = *(_DWORD *)(a2 + 24);
    v105 = v39;
    if ( v38 )
    {
      if ( (SpinLock[101] & 0x40) != 0 )
      {
        *((_DWORD *)SpinLock + 299) = 0;
        if ( dword_14022C424 )
        {
          if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0 )
          {
            v114 = 0LL;
            if ( (unk_140236822 & 8) != 0 )
            {
              v101[0] = 0;
              LODWORD(v100) = 4;
              *(_QWORD *)&v114.Data1 = SpinLock;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_STOP_TIMER,
                &v114,
                SpinLock,
                v100,
                *(_QWORD *)v101);
              v39 = v105;
            }
          }
        }
      }
    }
    else
    {
      v48 = *a3;
      v49 = a3[1];
      v50.QuadPart = SpinLock[8];
      v51 = *((_DWORD *)SpinLock + 191);
      *(_QWORD *)&v111.OldIrql = 0LL;
      v52 = *((_DWORD *)SpinLock + 30);
      v108 = v48;
      *((_BYTE *)SpinLock + 754) = 0;
      PerformanceFrequency[0] = v50;
      v111.LockQueue = 0LL;
      if ( (v52 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v50 = PerformanceFrequency[0];
      }
      v53 = v51 + v49;
      if ( v51 + v49 != *((_DWORD *)SpinLock + 299) )
      {
        if ( !v53 )
        {
          v53 = 1;
        }
        *((_DWORD *)SpinLock + 299) = v53;
        v54 = *((_DWORD *)SpinLock + 294);
        if ( !v54 || v53 - v54 < 0 )
        {
          LOWORD(v107) = PartitionCount;
          *(_QWORD *)&v113.Data1 = TcpGetPartitionFromKey(v50.QuadPart);
          *(_QWORD *)&v114.Data1 = **(_QWORD **)&v113.Data1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v114.Data1, &v111);
          while ( *(_DWORD *)(*(_QWORD *)&v114.Data1 + 8LL) )
          {
            ;
          }
          if ( (_WORD)v107 != PartitionCount )
          {
            v70 = PerformanceFrequency[0].QuadPart;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v111);
              LOWORD(v107) = PartitionCount;
              *(_QWORD *)&v113.Data1 = TcpGetPartitionFromKey(v70);
              PerformanceFrequency[0] = **(LARGE_INTEGER **)&v113.Data1;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)PerformanceFrequency[0].QuadPart, &v111);
              while ( *(_DWORD *)(PerformanceFrequency[0].QuadPart + 8) )
              {
                ;
              }
            }
            while ( (_WORD)v107 != PartitionCount );
            v48 = v108;
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(*(_QWORD *)&v113.Data1 + 64LL)) )
          {
            v68 = v49;
            v69 = *(_QWORD *)&v113.Data1;
            RtlResumeTimerWheel(*(_QWORD *)(*(_QWORD *)&v113.Data1 + 64LL), v68);
          }
          else
          {
            v69 = *(_QWORD *)&v113.Data1;
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v69 + 64), (__int64)(SpinLock + 145)) )
          {
            TcpPartitionUpdateNextExpirationTick(v69, *((_DWORD *)SpinLock + 294));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v111);
        }
      }
      if ( (unk_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        *(_QWORD *)v117.Data4 = 0LL;
        *(_QWORD *)&v117.Data1 = SpinLock;
        v102[0] = v48;
        v101[0] = v51;
        LODWORD(v100) = 4;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          240LL * v48,
          &v117,
          SpinLock,
          v100,
          *(_QWORD *)v101,
          *(_QWORD *)v102,
          *((_QWORD *)TimerTable + 30 * v48 + 3),
          *((_QWORD *)TimerTable + 30 * v48 + 2));
      }
      if ( !*((_WORD *)SpinLock + 406) )
      {
        v55 = SpinLock[4];
        if ( !v55
          || (v56 = SpinLock[115]) == 0
          || (v57 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
              *(_DWORD *)(v55 + 32) != (_DWORD)v57)
          || *(_DWORD *)(v56 + 32) != (_DWORD)v57 )
        {
          v58 = *((_DWORD *)SpinLock + 30);
          *((_DWORD *)SpinLock + 30) = v58 | 0x10000;
          if ( (v58 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
            {
              __fastfail(0xEu);
            }
            v59 = (char *)qword_140230818;
            v60 = SpinLock + 88;
            *((_DWORD *)SpinLock + 30) |= 0x400000u;
            v61 = (unsigned __int64)v48 << 6;
            SpinLock[88] = 0LL;
            v62 = &v59[v61];
            if ( *(_QWORD *)&v59[v61 + 8] )
            {
              **((_QWORD **)v62 + 2) = v60;
            }
            else
            {
              *(_QWORD *)&v59[v61 + 8] = v60;
            }
            *((_QWORD *)v62 + 2) = v60;
            TcpScheduleFlushDelay(v48);
          }
        }
      }
      v39 = v105;
    }
    *((_DWORD *)SpinLock + 202) &= ~0x40u;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v113 = 0LL;
      if ( (unk_140236823 & 1) != 0 )
      {
        v102[0] = v40;
        v101[0] = v41;
        LODWORD(v100) = v39;
        *(_QWORD *)&v113.Data1 = SpinLock;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RECEIVE_V1,
          &v113,
          SpinLock,
          v100,
          *(_QWORD *)v101,
          *(_QWORD *)v102);
      }
    }
    if ( *((char *)SpinLock + 776) < 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v43 = SpinLock[116];
      v15 = *(_DWORD *)(a2 + 16);
      v105 = v15;
      v44 = *(_QWORD *)(v43 + 56);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v45 = (char *)TimerTable;
        v46 = 240LL * LockArray_high;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)((char *)TimerTable + v46 + 24) )
        {
          PerformanceFrequency[0].QuadPart = 0LL;
          PerformanceCounter = KeQueryPerformanceCounter(PerformanceFrequency);
          v66 = PerformanceFrequency[0];
          *(_QWORD *)&v45[v46 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v67 = (1000000LL * PerformanceCounter.LowPart
               + ((1000000 * HIDWORD(PerformanceCounter.QuadPart) % (unsigned __int64)v66.QuadPart) << 32))
              / v66.QuadPart
              + ((1000000 * HIDWORD(PerformanceCounter.QuadPart) / (unsigned __int64)v66.QuadPart) << 32);
          if ( (__int64)(*(_QWORD *)&v45[v46 + 16] - v67) > 0 )
          {
            v67 = *(_QWORD *)&v45[v46 + 16];
          }
          *(_QWORD *)&v45[v46 + 16] = v67;
        }
        v47 = *(_QWORD *)&v45[v46 + 16];
      }
      else
      {
        LODWORD(v47) = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 6u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v100) = v15;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0x1Bu,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v100);
      }
      if ( (int)v47 - *(_DWORD *)(v44 + 24) - *(_DWORD *)(v44 + 20) < 0 )
      {
        goto LABEL_18;
      }
      if ( v44 == *(_QWORD *)(SpinLock[116] + 56) )
      {
        TcpBwUpdateCwndEstimate((__int64)SpinLock);
        v104[0] = 1;
      }
      else
      {
        v104[0] = 0;
      }
      v7 = *(_DWORD *)(v44 + 20) + *(_DWORD *)(v44 + 24);
      v8 = 0;
      while ( (int)v47 - v7 >= 0 )
      {
        if ( v8 >= 0x10u )
        {
          goto LABEL_11;
        }
        v9 = *(_BYTE *)(v44 + 16);
        v10 = v9 + 1;
        if ( v9 == 15 )
        {
          v10 = 0;
        }
        v11 = *(_QWORD *)(v44 + 32);
        *(_BYTE *)(v44 + 16) = v10;
        *(_DWORD *)(v11 + 4LL * v10) = 0;
        *(_DWORD *)(v44 + 20) = v7;
        v7 += *(_DWORD *)(v44 + 24);
        ++v8;
      }
      if ( v8 < 0x10u )
      {
        v12 = 1000;
        goto LABEL_14;
      }
LABEL_11:
      v12 = 1000;
      *(_DWORD *)(v44 + 20) = v47;
      v13 = 1000;
      if ( *((_DWORD *)SpinLock + 178) >> 3 > 0x3E8u )
      {
        v13 = *((_DWORD *)SpinLock + 178) >> 3;
      }
      *(_DWORD *)(v44 + 24) = v13 / 0xF;
LABEL_14:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v101[0] = 16;
        LODWORD(v100) = v8;
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x14u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v100,
          *(_QWORD *)v101);
      }
      TcpBwUpdateEre((__int64)SpinLock, (unsigned int *)v44, v8 >= 0x10u);
      v14 = *((_WORD *)SpinLock + 388);
      if ( v104[0] )
      {
        if ( (v14 & 0x80u) == 0 )
        {
LABEL_17:
          v15 = v105;
LABEL_18:
          if ( *((char *)SpinLock + 776) < 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v44 + 32) + 4LL * *(unsigned __int8 *)(v44 + 16)) += v15;
          }
          goto LABEL_20;
        }
      }
      else if ( (v14 & 0x40) == 0 )
      {
        goto LABEL_17;
      }
      v16 = *(_DWORD *)(v44 + 24);
      if ( *((_DWORD *)SpinLock + 178) >> 3 > 0x3E8u )
      {
        v12 = *((_DWORD *)SpinLock + 178) >> 3;
      }
      v17 = v12;
      v18 = (v12 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v19 = v12 / 0xF;
      v20 = v17 / 0xF - v16;
      if ( v17 / 0xF <= v16 )
      {
        v20 = v16 - v17 / 0xF;
      }
      if ( v16 >> 2 <= v20 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          v101[0] = v18 >> 3;
          LODWORD(v100) = *(_DWORD *)(v44 + 24);
          WPP_SF_qDD(
            WPP_GLOBAL_Control->Logger,
            0x15u,
            (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            SpinLock,
            v100,
            *(_QWORD *)v101);
        }
        *(_DWORD *)(v44 + 24) = v19;
        if ( v8 < 0x10u )
        {
          memset(*(void **)(v44 + 32), 0, 0x40uLL);
          *(_DWORD *)(v44 + 20) = v47;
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
