/*
 * XREFs of TcpTcbFastDatagram
 * Callers:
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     Bbr2OnAck
 *     CcmClientCumulativeAck
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqpqquqhqq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     RLedbatDataReceive
 *     TcpAbortTcbDelivery
 *     TcpAdvanceTcbRcvWnd
 *     TcpBwNotifyReceive
 *     TcpComputeBacklogTcbSend
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCovetNetBufferList
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpDequeueTcbSend
 *     TcpDereferenceTcb
 *     TcpExpectedReceiveNext
 *     TcpGetPartitionFromKey
 *     TcpNetBufferListChainDelay
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpScheduleFlushDelay
 *     TcpTcbAcceptDatagram
 *     TcpTcbDelay
 *     TcpTcbIncrementReceiverDetectionRound
 *     TcpTimerUpdateNextExpirationTick
 *     TcpTotalInOrderTcbInput
 */

void __fastcall TcpTcbFastDatagram(
        LARGE_INTEGER *SpinLock,
        __int64 *a2,
        _QWORD **a3,
        unsigned int *a4,
        _DWORD *a5,
        __int64 a6)
{
  unsigned int *v6; // r13
  _QWORD *QuadPart; // rax
  __int64 v11; // rcx
  ULONG LowPart; // eax
  __int64 v13; // rcx
  char *v14; // r8
  unsigned __int64 v15; // rdx
  int v16; // ecx
  ULONG v17; // r14d
  ULONG v18; // r8d
  ULONG v19; // ecx
  ULONG v20; // edx
  PKSPIN_LOCK v21; // r9
  bool v22; // cc
  unsigned int v23; // ecx
  LONG v24; // eax
  bool v25; // zf
  ULONG v26; // ecx
  __int64 v27; // rdx
  PKSPIN_LOCK v28; // r8
  __int64 v29; // r14
  __int64 v30; // rcx
  char *v31; // rdx
  char *v32; // r12
  __int64 v33; // r15
  unsigned __int64 v34; // rcx
  int v35; // edx
  int *v36; // r8
  __int64 v37; // rax
  char v38; // al
  __int64 v39; // rax
  _QWORD *v40; // r8
  _QWORD *v41; // rdx
  _QWORD *v42; // rcx
  signed __int64 v43; // rax
  signed __int64 v44; // rax
  unsigned int v45; // r8d
  LONG HighPart; // eax
  ULONG v47; // edx
  unsigned int v48; // r12d
  LONG v49; // r8d
  signed int v50; // r14d
  unsigned int v51; // eax
  ULONG v52; // ecx
  __int64 v53; // r9
  _QWORD *v54; // r8
  PKSPIN_LOCK p_QuadPart; // rdx
  __int64 v56; // rcx
  unsigned int v57; // ecx
  unsigned int v58; // r13d
  unsigned __int8 v59; // cl
  ULONG v60; // r11d
  unsigned int *p_HighPart; // r12
  char v62; // r10
  PKSPIN_LOCK v63; // r15
  unsigned __int8 v64; // al
  unsigned int v65; // edx
  unsigned int v66; // edx
  unsigned int v67; // r9d
  int v68; // esi
  unsigned int v69; // r9d
  char *v70; // rdx
  __int64 v71; // rbx
  unsigned __int64 v72; // rcx
  __int64 v73; // r8
  unsigned int v74; // r15d
  __int64 v75; // r14
  __int64 v76; // rsi
  __int64 v77; // rcx
  __int64 v78; // rcx
  unsigned __int32 v79; // ecx
  unsigned __int64 v80; // rcx
  int v81; // r13d
  char *v82; // rdx
  __int64 v83; // r9
  __int64 v84; // rcx
  __int64 v85; // r13
  signed int Data1; // edx
  __int64 v87; // rax
  int v88; // eax
  __int16 v89; // ax
  KSPIN_LOCK v90; // r9
  KSPIN_LOCK v91; // r8
  unsigned __int64 v92; // rcx
  unsigned int v93; // r14d
  unsigned __int64 v94; // rdx
  unsigned int v95; // r15d
  LONG v96; // r12d
  ULONG v97; // eax
  int v98; // eax
  ULONG v99; // ecx
  KSPIN_LOCK v100; // r9
  KSPIN_LOCK v101; // r8
  unsigned __int64 v102; // rcx
  ULONG v103; // edx
  char *v104; // r8
  PKSPIN_LOCK v105; // rdx
  unsigned __int64 v106; // rcx
  __int64 v107; // r9
  unsigned int v108; // r8d
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v110; // r8
  unsigned __int64 v111; // rax
  __int64 v112; // rcx
  signed __int64 v113; // rax
  char *v114; // r9
  int *v115; // r8
  PKSPIN_LOCK v116; // r13
  ULONG v117; // edx
  unsigned int v118; // r9d
  unsigned int v119; // ecx
  ULONG v120; // r8d
  ULONG v121; // eax
  __int64 v122; // r8
  _BOOL8 v123; // rdx
  __int64 v124; // r8
  _BOOL8 v125; // rdx
  int v126; // eax
  ULONG *v127; // rcx
  unsigned int *v128; // rcx
  unsigned __int64 v129; // r13
  PKSPIN_LOCK v130; // r14
  __int64 v131; // [rsp+20h] [rbp-E0h]
  int v132[2]; // [rsp+28h] [rbp-D8h]
  int v133[2]; // [rsp+28h] [rbp-D8h]
  int v134[2]; // [rsp+30h] [rbp-D0h]
  char v135[8]; // [rsp+38h] [rbp-C8h]
  int v136; // [rsp+40h] [rbp-C0h]
  int v137; // [rsp+40h] [rbp-C0h]
  char v138; // [rsp+48h] [rbp-B8h]
  char v139; // [rsp+48h] [rbp-B8h]
  BOOL v140; // [rsp+50h] [rbp-B0h]
  BOOL v141; // [rsp+50h] [rbp-B0h]
  __int16 v142; // [rsp+58h] [rbp-A8h]
  __int16 v143; // [rsp+58h] [rbp-A8h]
  int v144; // [rsp+60h] [rbp-A0h]
  int v145; // [rsp+60h] [rbp-A0h]
  int v146; // [rsp+68h] [rbp-98h]
  int v147; // [rsp+68h] [rbp-98h]
  __int16 v148; // [rsp+70h] [rbp-90h] BYREF
  char v149[6]; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned int *v150; // [rsp+78h] [rbp-88h]
  __int64 v151; // [rsp+80h] [rbp-80h] BYREF
  char *PartitionFromKey; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v153; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v154; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  GUID PerformanceFrequency; // [rsp+B8h] [rbp-48h] BYREF
  GUID v157; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int128 v158; // [rsp+D8h] [rbp-28h] BYREF
  GUID v159; // [rsp+E8h] [rbp-18h] BYREF
  GUID v160; // [rsp+F8h] [rbp-8h] BYREF
  GUID v161; // [rsp+108h] [rbp+8h] BYREF

  v6 = a4;
  v150 = a4;
  v154 = 0LL;
  v153 = 0LL;
  if ( !SpinLock[15].HighPart && (a2[6] & 0xF7) == 0x10 && !*((_BYTE *)a2 + 50) )
  {
    QuadPart = (_QWORD *)SpinLock[82].QuadPart;
    if ( QuadPart )
    {
      v11 = QuadPart[4] + QuadPart[9] + QuadPart[10] - QuadPart[11];
    }
    else
    {
      LODWORD(v11) = 0;
    }
    if ( *((_DWORD *)a2 + 8) == (_DWORD)v11
                              + SpinLock[66].LowPart
                              + SpinLock[73].LowPart
                              + SpinLock[78].LowPart
                              + SpinLock[79].LowPart
                              - SpinLock[80].LowPart )
    {
      if ( *((_DWORD *)a2 + 10) )
      {
        if ( *((_DWORD *)a2 + 11) <= SpinLock[68].LowPart )
        {
          LowPart = SpinLock[101].LowPart;
          if ( (LowPart & 0x2000) == 0 && (int)SpinLock[14].LowPart >= 4 )
          {
            SpinLock[101].LowPart = LowPart & 0xFEFFFFFF;
            v13 = a2[3];
            v14 = (char *)(v13 + 20);
            v15 = v13 + 4 * (*(unsigned __int8 *)(v13 + 12) >> 4);
            a2[1] = 0LL;
            a2[2] = 0LL;
            if ( v13 + 20 < v15 )
            {
              do
              {
                v38 = *v14;
                if ( *v14 == 1 )
                {
                  v39 = 1LL;
                }
                else
                {
                  if ( !v38 )
                  {
                    break;
                  }
                  v80 = v15 - (_QWORD)v14;
                  if ( v38 == 8 )
                  {
                    if ( v80 < 0xA || v14[1] != 10 )
                    {
                      break;
                    }
                    a2[1] = (__int64)v14;
                    v39 = 10LL;
                  }
                  else if ( v38 == 5 )
                  {
                    if ( v80 < 2 )
                    {
                      break;
                    }
                    v113 = (unsigned __int8)v14[1];
                    if ( (__int64)v80 < v113 || (unsigned __int8)v113 < 2u || (((_BYTE)v113 - 2) & 7) != 0 )
                    {
                      break;
                    }
                    a2[2] = (__int64)v14;
                    v39 = (unsigned __int8)v14[1];
                  }
                  else
                  {
                    if ( v80 < 2 )
                    {
                      break;
                    }
                    v39 = (unsigned __int8)v14[1];
                    if ( (unsigned __int8)v39 < 2u || (__int64)v80 < v39 )
                    {
                      break;
                    }
                  }
                }
                v14 += v39;
              }
              while ( (unsigned __int64)v14 < v15 );
            }
            *((_BYTE *)a2 + 49) = 1;
            if ( !a2[2] || (SpinLock[99].LowPart & 0x100) == 0 )
            {
              if ( (SpinLock[99].LowPart & 0x400) != 0 )
              {
                v78 = a2[1];
                if ( v78 )
                {
                  v79 = _byteswap_ulong(*(_DWORD *)(v78 + 2));
                  if ( (int)(v79 - SpinLock[91].LowPart - *((_DWORD *)a2 + 14)) < 0 )
                  {
                    return;
                  }
                  if ( (signed int)(*((_DWORD *)a2 + 8) - SpinLock[93].LowPart) <= 0 )
                  {
                    SpinLock[91].LowPart = v79;
                    SpinLock[91].HighPart = a4[1];
                  }
                }
              }
              v16 = *((_DWORD *)a2 + 9);
              v17 = SpinLock[17].LowPart;
              if ( (int)(v16 - v17) > 0 && (signed int)(v16 - SpinLock[18].LowPart) <= 0 )
              {
                TcpDequeueTcbSend(
                  (__int64)SpinLock,
                  v16,
                  a2[1],
                  (__int64)&v154,
                  (__int64)&v153,
                  *a4,
                  a4[1],
                  (__int64)a5);
                v40 = v153;
                v41 = v154;
                while ( v41 != v40 )
                {
                  v42 = v41;
                  v41 = (_QWORD *)*v41;
                  v43 = _InterlockedExchangeAdd64(v42 + 5, 0xFFFFFFFFFFFFFFFFuLL);
                  v22 = v43 <= 1;
                  v44 = v43 - 1;
                  if ( v22 )
                  {
                    if ( v44 )
                    {
                      __fastfail(0xEu);
                    }
                    **a3 = v42;
                    *a3 = (_QWORD *)**a3;
                  }
                }
                **a3 = 0LL;
                v45 = *((_DWORD *)a2 + 10);
                HighPart = v45;
                v47 = *((_DWORD *)a2 + 8);
                if ( v45 <= SpinLock[20].HighPart )
                {
                  HighPart = SpinLock[20].HighPart;
                }
                SpinLock[20].LowPart = v45;
                v25 = (SpinLock[97].LowPart & 0x10) == 0;
                SpinLock[20].HighPart = HighPart;
                SpinLock[19].LowPart = v47;
                if ( !v25 )
                {
                  v128 = *(unsigned int **)(SpinLock[116].QuadPart + 32);
                  if ( *v128 > v45 )
                  {
                    *v128 = v45;
                  }
                }
                v48 = *((_DWORD *)a2 + 9) - v17;
                CcmClientCumulativeAck((__int64)SpinLock, v48, *((_DWORD *)a2 + 9));
                if ( (SpinLock[99].LowPart & 7) == 6 )
                {
                  v49 = SpinLock[135].HighPart;
                  if ( v49 && (int)(SpinLock[134].QuadPart / (unsigned __int64)SpinLock[22].LowPart - v49) > 0 )
                  {
                    SpinLock[135].HighPart = 0;
                  }
                  if ( a5[9] )
                  {
                    SpinLock[136].LowPart = TcpConvertPerformanceCounterToMicroseconds(0LL);
                  }
                  if ( *a5 )
                  {
                    v50 = a5[6];
                    a5[5] = SpinLock[134].QuadPart / (unsigned __int64)SpinLock[22].LowPart - a5[2];
                    a5[4] = SpinLock[135].LowPart / SpinLock[22].LowPart - a5[1];
                    if ( (int)(TcpConvertPerformanceCounterToMicroseconds(0LL) - *a5) <= 0 )
                    {
                      v51 = 0;
                    }
                    else
                    {
                      v51 = TcpConvertPerformanceCounterToMicroseconds(0LL) - *a5;
                    }
                    if ( v50 <= v51 )
                    {
                      v50 = v51;
                    }
                    a5[6] = v50;
                    if ( v50 < (signed int)SpinLock[90].LowPart )
                    {
                      a5[6] = -1;
                    }
                  }
                  else
                  {
                    *(_QWORD *)(a5 + 5) = -1LL;
                  }
                  Bbr2OnAck((__int64)SpinLock, (__int64)a5, a5[9]);
                }
                LOWORD(SpinLock[16].LowPart) &= ~0x80u;
                if ( dword_14022C424 && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0) )
                {
                  v157 = 0LL;
                  if ( unk_140236822 < 0 )
                  {
                    v121 = SpinLock[17].LowPart - v48;
                    *(_QWORD *)&v157.Data1 = SpinLock;
                    *(_DWORD *)v135 = v121;
                    v134[0] = v48;
                    v132[0] = SpinLock[20].LowPart;
                    LODWORD(v131) = SpinLock[24].HighPart;
                    McTemplateK0pqqqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_DATA_TRANSFER_CUM_ACK,
                      &v157,
                      SpinLock,
                      v131,
                      *(_QWORD *)v132,
                      *(_QWORD *)v134,
                      *(_QWORD *)v135);
                  }
                }
                if ( SpinLock[56].QuadPart || (TcpThFlags[SpinLock[14].LowPart] & 3) != 0 )
                {
                  v52 = SpinLock[15].LowPart;
                  SpinLock[15].LowPart = v52 | 0x2000;
                  if ( (v52 & 0x400000) == 0 )
                  {
                    v53 = *v6;
                    if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
                    {
                      __fastfail(0xEu);
                    }
                    v54 = qword_140230818;
                    p_QuadPart = (PKSPIN_LOCK)&SpinLock[88].QuadPart;
                    SpinLock[15].LowPart |= 0x400000u;
                    v56 = v53 << 6;
                    SpinLock[88].QuadPart = 0LL;
                    if ( v54[8 * v53 + 1] )
                    {
                      **(_QWORD **)((char *)v54 + v56 + 16) = p_QuadPart;
                    }
                    else
                    {
                      *(_QWORD *)((char *)v54 + v56 + 8) = p_QuadPart;
                    }
                    *(_QWORD *)((char *)v54 + v56 + 16) = p_QuadPart;
                    TcpScheduleFlushDelay(v53);
                  }
                }
                if ( (SpinLock[101].LowPart & 0x200) == 0 || !SystemHasMemoryAvailable )
                {
LABEL_100:
                  if ( !*((_DWORD *)a2 + 11) )
                  {
                    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0) )
                    {
                      v159 = 0LL;
                      if ( (unk_140236823 & 8) != 0 )
                      {
                        v124 = *a2;
                        v147 = *((unsigned __int8 *)a2 + 50);
                        v125 = *(unsigned int *)(*(_QWORD *)(*a2 + 8) + 320LL) != 0LL;
                        v145 = *((_DWORD *)a2 + 14);
                        v143 = *((_WORD *)a2 + 26);
                        v141 = *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 320LL) != 0LL;
                        v139 = *((_BYTE *)a2 + 48);
                        v137 = *((_DWORD *)a2 + 9);
                        *(_DWORD *)v135 = *((_DWORD *)a2 + 8);
                        *(_QWORD *)&v159.Data1 = SpinLock;
                        v132[0] = 1;
                        LODWORD(v131) = SpinLock[14].LowPart;
                        McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          v125,
                          &v159,
                          SpinLock,
                          v131,
                          *(_QWORD *)v132,
                          *(_QWORD *)(v124 + 8),
                          *(_QWORD *)v135,
                          v137,
                          v139,
                          v141,
                          v143,
                          v145,
                          v147);
                      }
                    }
                    v68 = *((_DWORD *)a2 + 8);
                    if ( (SpinLock[99].u.LowPart & 0x40000) != 0 )
                    {
                      v93 = *v6;
                      v94 = SpinLock[8].QuadPart;
                      v95 = v6[1];
                      v96 = SpinLock[95].HighPart;
                      *(_QWORD *)&LockHandle.OldIrql = 0LL;
                      v97 = SpinLock[15].LowPart;
                      LODWORD(v151) = v93;
                      BYTE2(SpinLock[94].u.LowPart) = 0;
                      *(_QWORD *)&PerformanceFrequency.Data1 = v94;
                      LockHandle.LockQueue = 0LL;
                      if ( (v97 & 4) == 0 )
                      {
                        MicrosoftTelemetryAssertTriggeredNoArgsKM();
                        v94 = *(_QWORD *)&PerformanceFrequency.Data1;
                      }
                      v98 = v96 + v95;
                      if ( v96 + v95 != SpinLock[149].HighPart )
                      {
                        if ( !v98 )
                        {
                          v98 = 1;
                        }
                        SpinLock[149].HighPart = v98;
                        v99 = SpinLock[147].LowPart;
                        if ( !v99 || (int)(v98 - v99) < 0 )
                        {
                          v148 = PartitionCount;
                          PartitionFromKey = TcpGetPartitionFromKey(v94);
                          v116 = *(PKSPIN_LOCK *)PartitionFromKey;
                          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
                          while ( *((_DWORD *)v116 + 2) )
                          {
                            ;
                          }
                          if ( v148 != PartitionCount )
                          {
                            v129 = *(_QWORD *)&PerformanceFrequency.Data1;
                            do
                            {
                              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                              v148 = PartitionCount;
                              PartitionFromKey = TcpGetPartitionFromKey(v129);
                              v130 = *(PKSPIN_LOCK *)PartitionFromKey;
                              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
                              while ( *((_DWORD *)v130 + 2) )
                              {
                                ;
                              }
                            }
                            while ( v148 != PartitionCount );
                            v93 = v151;
                          }
                          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
                          {
                            RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v95);
                          }
                          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                                  *((_QWORD *)PartitionFromKey + 8),
                                                  (__int64)&SpinLock[145]) )
                          {
                            TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, SpinLock[147].LowPart);
                          }
                          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                          v6 = v150;
                        }
                      }
                      if ( (unk_140236822 & 8) != 0
                        && dword_14022C424
                        && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0) )
                      {
                        *(_QWORD *)v160.Data4 = 0LL;
                        *(_QWORD *)&v160.Data1 = SpinLock;
                        v134[0] = v93;
                        v132[0] = v96;
                        LODWORD(v131) = 4;
                        McTemplateK0pqqqxx_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          240LL * v93,
                          &v160,
                          SpinLock,
                          v131,
                          *(_QWORD *)v132,
                          *(_QWORD *)v134,
                          *((_QWORD *)TimerTable + 30 * v93 + 3),
                          *((_QWORD *)TimerTable + 30 * v93 + 2));
                      }
                      if ( !WORD2(SpinLock[101].QuadPart) )
                      {
                        v100 = SpinLock[4].QuadPart;
                        if ( !v100
                          || (v101 = SpinLock[115].QuadPart) == 0
                          || (v102 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
                              *(_DWORD *)(v100 + 32) != (_DWORD)v102)
                          || *(_DWORD *)(v101 + 32) != (_DWORD)v102 )
                        {
                          v103 = SpinLock[15].LowPart;
                          SpinLock[15].LowPart = v103 | 0x10000;
                          if ( (v103 & 0x400000) == 0 )
                          {
                            if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
                            {
                              __fastfail(0xEu);
                            }
                            v104 = (char *)qword_140230818;
                            v105 = (PKSPIN_LOCK)&SpinLock[88].QuadPart;
                            SpinLock[15].LowPart |= 0x400000u;
                            v106 = (unsigned __int64)v93 << 6;
                            SpinLock[88].QuadPart = 0LL;
                            if ( *(_QWORD *)&v104[v106 + 8] )
                            {
                              **(_QWORD **)&v104[v106 + 16] = v105;
                            }
                            else
                            {
                              *(_QWORD *)&v104[v106 + 8] = v105;
                            }
                            *(_QWORD *)&v104[v106 + 16] = v105;
                            TcpScheduleFlushDelay(v93);
                          }
                        }
                      }
                    }
                    else if ( (SpinLock[101].LowPart & 0x40) != 0 )
                    {
                      SpinLock[149].HighPart = 0;
                      if ( dword_14022C424 )
                      {
                        if ( !TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0 )
                        {
                          v161 = 0LL;
                          if ( (unk_140236822 & 8) != 0 )
                          {
                            v132[0] = 0;
                            LODWORD(v131) = 4;
                            *(_QWORD *)&v161.Data1 = SpinLock;
                            McTemplateK0pqq_EtwWriteTransfer(
                              MICROSOFT_TCPIP_PROVIDER_Context,
                              &TCP_TCB_STOP_TIMER,
                              &v161,
                              SpinLock,
                              v131,
                              *(_QWORD *)v132);
                          }
                        }
                      }
                    }
                    SpinLock[101].LowPart &= ~0x40u;
                    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0) )
                    {
                      v158 = 0LL;
                      if ( (unk_140236823 & 1) != 0 )
                      {
                        v134[0] = 1;
                        v132[0] = v68;
                        LODWORD(v131) = 0;
                        *(_QWORD *)&v158 = SpinLock;
                        McTemplateK0pqqq_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCP_DATA_TRANSFER_RECEIVE_V1,
                          (const GUID *)&v158,
                          SpinLock,
                          v131,
                          *(_QWORD *)v132,
                          *(_QWORD *)v134);
                      }
                    }
                    v69 = *v6;
                    v70 = (char *)qword_140230818;
                    v71 = *a2;
                    v72 = (unsigned __int64)*v6 << 6;
                    v73 = *(_QWORD *)(*a2 + 8);
                    if ( *(_QWORD *)((char *)qword_140230818 + v72 + 40) )
                    {
                      **(_QWORD **)((char *)qword_140230818 + v72 + 48) = v73;
                    }
                    else
                    {
                      *(_QWORD *)((char *)qword_140230818 + v72 + 40) = v73;
                    }
                    *(_QWORD *)&v70[v72 + 48] = v73;
                    TcpScheduleFlushDelay(v69);
                    *(_QWORD *)(v71 + 8) = 0LL;
                    goto LABEL_50;
                  }
LABEL_39:
                  if ( (SpinLock[99].QuadPart & 0x20000000000000LL) != 0 )
                  {
                    v107 = a2[1];
                    if ( v107 )
                    {
                      v108 = *(_DWORD *)(v107 + 6);
                      if ( v108 )
                      {
                        RLedbatDataReceive(
                          (unsigned int *)SpinLock[47].QuadPart,
                          *((_DWORD *)a2 + 8),
                          _byteswap_ulong(v108),
                          _byteswap_ulong(*(_DWORD *)(v107 + 2)),
                          *((_DWORD *)a2 + 11),
                          HIWORD(SpinLock[21].QuadPart));
                      }
                    }
                    else
                    {
                      SpinLock[101].LowPart |= 0x200000u;
                    }
                  }
                  if ( *((_DWORD *)a2 + 8) + *((_DWORD *)a2 + 11) - SpinLock[67].HighPart > 0
                    && !WORD2(SpinLock[101].QuadPart) )
                  {
                    v90 = SpinLock[4].QuadPart;
                    SpinLock[67].HighPart = SpinLock[66].LowPart + SpinLock[68].LowPart;
                    if ( !v90
                      || (v91 = SpinLock[115].QuadPart) == 0
                      || (v92 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
                          *(_DWORD *)(v90 + 32) != (_DWORD)v92)
                      || *(_DWORD *)(v91 + 32) != (_DWORD)v92 )
                    {
                      SpinLock[15].LowPart |= 0x10000u;
                      TcpTcbDelay((__int64)SpinLock, *v6);
                    }
                    TcpTcbIncrementReceiverDetectionRound((__int64)SpinLock);
                  }
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0) )
                  {
                    v158 = 0LL;
                    if ( (unk_140236823 & 8) != 0 )
                    {
                      v122 = *a2;
                      v146 = *((unsigned __int8 *)a2 + 50);
                      v123 = *(unsigned int *)(*(_QWORD *)(*a2 + 8) + 320LL) != 0LL;
                      v144 = *((_DWORD *)a2 + 14);
                      v142 = *((_WORD *)a2 + 26);
                      v140 = *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 320LL) != 0LL;
                      v138 = *((_BYTE *)a2 + 48);
                      v136 = *((_DWORD *)a2 + 9);
                      *(_DWORD *)v135 = *((_DWORD *)a2 + 8);
                      *(_QWORD *)&v158 = SpinLock;
                      v132[0] = 1;
                      LODWORD(v131) = SpinLock[14].LowPart;
                      McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        v123,
                        (const GUID *)&v158,
                        SpinLock,
                        v131,
                        *(_QWORD *)v132,
                        *(_QWORD *)(v122 + 8),
                        *(_QWORD *)v135,
                        v136,
                        v138,
                        v140,
                        v142,
                        v144,
                        v146);
                    }
                  }
                  v36 = *(int **)(*a2 + 8);
                  *(_QWORD *)(*a2 + 8) = 0LL;
                  if ( (SpinLock[100].QuadPart & 0x80000000000LL) != 0 )
                  {
                    if ( *(_DWORD *)(a6 + 20) )
                    {
                      **(_QWORD **)(a6 + 8) = v36;
                      *(_QWORD *)(a6 + 8) = v36;
                    }
                    else
                    {
                      *(_QWORD *)a6 = v36;
                      *(_QWORD *)(a6 + 8) = v36;
                      *(_DWORD *)(a6 + 24) = *((_DWORD *)a2 + 8);
                    }
                    *(_DWORD *)(a6 + 16) += *((_DWORD *)a2 + 11);
                    *(_DWORD *)(a6 + 20) += *((unsigned __int16 *)a2 + 26);
                    v37 = *((unsigned int *)a2 + 11);
                    if ( (SpinLock[101].LowPart & 0x100) != 0 )
                    {
                      SpinLock[79].QuadPart += v37;
                    }
                    else
                    {
                      SpinLock[73].QuadPart += v37;
                    }
LABEL_50:
                    *a2 = 0LL;
                    return;
                  }
                  v74 = v6[1];
                  v75 = *v6;
                  v76 = *((unsigned int *)a2 + 11);
                  if ( (SpinLock[101].LowPart & 0x100) == 0 )
                  {
                    TcpDeliverReceive(SpinLock, (LARGE_INTEGER *)&SpinLock[69].QuadPart, v36, v36, v76, v75, v74, 1);
                    goto LABEL_120;
                  }
                  SpinLock[79].QuadPart += v76;
                  PartitionFromKey = (char *)v36;
                  v151 = 0LL;
                  *(_QWORD *)&v157.Data1 = 0LL;
                  *(_QWORD *)&PerformanceFrequency.Data1 = v36;
                  v149[0] = 0;
                  LOBYTE(v148) = 0;
                  v81 = TcpCovetNetBufferList(
                          (__int64)SpinLock,
                          (__int64 *)&PerformanceFrequency,
                          (__int64 *)&PartitionFromKey,
                          &v151,
                          (__int64 *)&v157,
                          0LL);
                  if ( v151 )
                  {
                    v82 = (char *)qword_140230818;
                    v83 = *(_QWORD *)&v157.Data1;
                    v84 = v75 << 6;
                    if ( *((_QWORD *)qword_140230818 + 8 * v75 + 5) )
                    {
                      **(_QWORD **)((char *)qword_140230818 + v84 + 48) = v151;
                    }
                    else
                    {
                      *(_QWORD *)((char *)qword_140230818 + v84 + 40) = v151;
                    }
                    *(_QWORD *)&v82[v84 + 48] = v83;
                    TcpScheduleFlushDelay(v75);
                  }
                  if ( v81 < 0 )
                  {
                    TcpNetBufferListChainDelay(*(__int64 *)&PerformanceFrequency.Data1, (__int64)PartitionFromKey, v75);
                    SpinLock[79].QuadPart -= v76;
                    v6 = v150;
                  }
                  else
                  {
                    if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
                    {
                      __fastfail(0xEu);
                    }
                    v85 = SpinLock[113].QuadPart;
                    Data1 = 0;
                    *(_QWORD *)&v157.Data1 = 0LL;
                    if ( (*(_DWORD *)(v85 + 48) & 0x200) == 0 )
                    {
                      v87 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)v85);
                      Data1 = v87;
                      *(_QWORD *)&v157.Data1 = v87;
                    }
                    if ( Data1 < 0 )
                    {
                      v88 = 0;
                    }
                    else
                    {
                      v88 = WfpStreamInspectReceive(
                              v85,
                              0LL,
                              *(__int64 *)&PerformanceFrequency.Data1,
                              (__int64)PartitionFromKey,
                              v76,
                              (__int64)v149,
                              (__int64)&v148);
                      Data1 = v157.Data1;
                    }
                    LODWORD(v151) = v88;
                    if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
                    {
                      *(_DWORD *)v135 = Data1;
                      v134[0] = v88;
                      v133[0] = 3;
                      v158 = (unsigned __int64)SpinLock;
                      McTemplateK0ppqqq_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &INET_INSPECT,
                        (const GUID *)&v158,
                        SpinLock,
                        v85,
                        *(_QWORD *)v133,
                        *(_QWORD *)v134,
                        *(_QWORD *)v135);
                    }
                    if ( v149[0] )
                    {
                      SpinLock[101].LowPart &= ~0x100u;
                    }
                    if ( (_DWORD)v151 == 1 )
                    {
                      v114 = PartitionFromKey;
                      v115 = *(int **)&PerformanceFrequency.Data1;
                      SpinLock[79].QuadPart -= v76;
                      TcpDeliverReceive(SpinLock, (LARGE_INTEGER *)&SpinLock[69].QuadPart, v115, v114, v76, v75, v74, 1);
                      TcpDereferenceTcb((__int64)SpinLock);
                      v6 = v150;
                    }
                    else
                    {
                      if ( (_DWORD)v151 )
                      {
                        if ( !(_BYTE)v148 )
                        {
                          v89 = SpinLock[81].QuadPart;
                          v6 = v150;
                          if ( v89 != -1 )
                          {
                            LOWORD(SpinLock[81].LowPart) = v89 + 1;
                          }
                          goto LABEL_120;
                        }
                        if ( (_DWORD)v76 )
                        {
                          TcpAdvanceTcbRcvWnd((__int64)SpinLock, v76);
                          SpinLock[15].LowPart |= 0x400u;
                          SpinLock[80].QuadPart += v76;
                          if ( !TcpExpectedReceiveNext(SpinLock) )
                          {
                            TcpDelayOrScheduleAck(v112, v75, v74, 1);
                            v6 = v150;
                            goto LABEL_120;
                          }
                        }
                      }
                      else
                      {
                        SpinLock[79].QuadPart -= v76;
                        SpinLock[15].LowPart |= 0x200u;
                        TcpAbortTcbDelivery(SpinLock, -1073741790);
                        TcpDereferenceTcb((__int64)SpinLock);
                      }
                      v6 = v150;
                    }
                  }
LABEL_120:
                  if ( (SpinLock[15].LowPart & 2) != 0 )
                  {
                    if ( !TcpTotalInOrderTcbInput(SpinLock) )
                    {
                      TcpDelayOrScheduleAck(v77, *v6, v6[1], *((unsigned __int16 *)a2 + 26));
                    }
                    TcpTcbAcceptDatagram((__int64)SpinLock, v6[1], *v6, *((_DWORD *)a2 + 11), *((_DWORD *)a2 + 8), 1);
                    if ( SLOBYTE(SpinLock[97].QuadPart) < 0 )
                    {
                      TcpBwNotifyReceive((__int64)SpinLock, *((_DWORD *)a2 + 11));
                    }
                  }
                  goto LABEL_50;
                }
                v57 = BYTE6(SpinLock[98].QuadPart);
                v58 = *v6;
                if ( (_BYTE)v57 )
                {
                  v117 = SpinLock[21].LowPart;
                  if ( SpinLock[56].QuadPart < (unsigned __int64)v117 >> 1
                    || (p_HighPart = (unsigned int *)&SpinLock[24].HighPart,
                        v118 = SpinLock[24].HighPart,
                        v119 = v57 >> 2,
                        v118 < v119 + v117)
                    && (v118 >= SpinLock[25].LowPart || v118 < v117 - v119)
                    || (v120 = SpinLock[20].LowPart & (-1024 * BYTE6(SpinLock[98].QuadPart)), v117 >= v120) )
                  {
LABEL_99:
                    v6 = v150;
                    goto LABEL_100;
                  }
                  SpinLock[21].LowPart = v120;
                  v63 = (PKSPIN_LOCK)&SpinLock[25].QuadPart;
                }
                else
                {
                  v59 = BYTE4(SpinLock[21].QuadPart);
                  if ( v59 >= 0xFu )
                  {
                    goto LABEL_99;
                  }
                  v60 = SpinLock[20].LowPart;
                  p_HighPart = (unsigned int *)&SpinLock[24].HighPart;
                  v62 = 0;
                  v63 = (PKSPIN_LOCK)&SpinLock[25].QuadPart;
                  v64 = BYTE4(SpinLock[21].QuadPart);
                  do
                  {
                    v65 = TcpBackLogRange[v64];
                    if ( v60 < v65 )
                    {
                      break;
                    }
                    if ( SpinLock[56].QuadPart < (unsigned __int64)v65 >> 1 )
                    {
                      break;
                    }
                    v66 = *p_HighPart;
                    v67 = TcpBackLogRange[v59];
                    if ( *p_HighPart < v67 + (v67 >> 2) && (v66 >= *(_DWORD *)v63 || v66 < v67 - (v67 >> 2)) )
                    {
                      break;
                    }
                    ++v59;
                    v62 = 1;
                    BYTE4(SpinLock[21].QuadPart) = v59;
                    v64 = v59;
                  }
                  while ( v59 < 0xFu );
                  if ( !v62 )
                  {
                    goto LABEL_99;
                  }
                }
                if ( dword_14022C424
                  && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
                  && (unk_140236822 & 0x10) != 0 )
                {
                  *(_QWORD *)PerformanceFrequency.Data4 = 0LL;
                  *(_QWORD *)&PerformanceFrequency.Data1 = SpinLock;
                  v126 = TcpComputeBacklogTcbSend((__int64)SpinLock);
                  McTemplateK0qqqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_TCB_CHANGE_ISB,
                    &PerformanceFrequency,
                    v126,
                    *p_HighPart,
                    SpinLock[20].LowPart,
                    SpinLock[56].LowPart,
                    *(_DWORD *)v63);
                }
                SpinLock[15].LowPart |= 0x8000u;
                TcpTcbDelay((__int64)SpinLock, v58);
                goto LABEL_99;
              }
              if ( v16 != v17 || !*((_DWORD *)a2 + 11) )
              {
                return;
              }
              v18 = *((_DWORD *)a2 + 8);
              v19 = SpinLock[19].LowPart;
              v20 = *((_DWORD *)a2 + 10);
              if ( (int)(v18 - v19) > 0 )
              {
                v21 = (PKSPIN_LOCK)&SpinLock[20].QuadPart;
              }
              else
              {
                if ( v18 != v19 )
                {
                  goto LABEL_26;
                }
                v21 = (PKSPIN_LOCK)&SpinLock[20].QuadPart;
                v22 = v20 <= SpinLock[20].LowPart;
                if ( v20 == SpinLock[20].LowPart )
                {
                  if ( v20 )
                  {
                    goto LABEL_26;
                  }
                }
                else
                {
                  SpinLock[19].LowPart = v19 - 1;
                  if ( v22 )
                  {
LABEL_26:
                    if ( SpinLock[56].QuadPart || (TcpThFlags[SpinLock[14].LowPart] & 3) != 0 )
                    {
                      v26 = SpinLock[15].LowPart;
                      SpinLock[15].LowPart = v26 | 0x2000;
                      if ( (v26 & 0x400000) == 0 )
                      {
                        v27 = *v6;
                        if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
                        {
                          __fastfail(0xEu);
                        }
                        SpinLock[15].LowPart |= 0x400000u;
                        v28 = (PKSPIN_LOCK)&SpinLock[88].QuadPart;
                        SpinLock[88].QuadPart = 0LL;
                        v29 = v27;
                        v30 = v27 << 6;
                        v31 = (char *)qword_140230818;
                        if ( *(_QWORD *)((char *)qword_140230818 + v30 + 8) )
                        {
                          **(_QWORD **)((char *)qword_140230818 + v30 + 16) = v28;
                        }
                        else
                        {
                          *(_QWORD *)((char *)qword_140230818 + v30 + 8) = v28;
                        }
                        *(_QWORD *)&v31[v30 + 16] = v28;
                        if ( !*(_DWORD *)&v31[v30] )
                        {
                          if ( (TcpStartedModules & 0x100) != 0 )
                          {
                            v32 = (char *)TimerTable;
                            v33 = 240 * v29;
                            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)TimerTable
                                                                                     + 30 * v29
                                                                                     + 3) )
                            {
                              *(_QWORD *)&PerformanceFrequency.Data1 = 0LL;
                              PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)&PerformanceFrequency);
                              v110 = *(_QWORD *)&PerformanceFrequency.Data1;
                              *(_QWORD *)&v32[v33 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                              v111 = (1000000LL * PerformanceCounter.LowPart
                                    + ((1000000 * HIDWORD(PerformanceCounter.QuadPart) % v110) << 32))
                                   / v110
                                   + ((1000000 * HIDWORD(PerformanceCounter.QuadPart) / v110) << 32);
                              if ( (__int64)(*(_QWORD *)&v32[v33 + 16] - v111) > 0 )
                              {
                                v111 = *(_QWORD *)&v32[v33 + 16];
                              }
                              *(_QWORD *)&v32[v33 + 16] = v111;
                            }
                            v34 = *(_QWORD *)&v32[v33 + 16];
                            v6 = v150;
                          }
                          else
                          {
                            v34 = TcpConvertPerformanceCounterToMicroseconds(0LL);
                          }
                          v35 = v34 / 0x3E8 + 10;
                          if ( (unsigned int)(v34 / 0x3E8) == -10 )
                          {
                            v35 = 1;
                          }
                          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v29, v35);
                        }
                      }
                    }
                    goto LABEL_39;
                  }
                }
              }
              v23 = SpinLock[20].HighPart;
              v24 = v20;
              *(_DWORD *)v21 = v20;
              SpinLock[19].LowPart = v18;
              if ( v20 <= v23 )
              {
                v24 = v23;
              }
              v25 = (SpinLock[97].LowPart & 0x10) == 0;
              SpinLock[20].HighPart = v24;
              if ( !v25 )
              {
                v127 = *(ULONG **)(SpinLock[116].QuadPart + 32);
                if ( *v127 > v20 )
                {
                  *v127 = v20;
                }
              }
              goto LABEL_26;
            }
          }
        }
      }
    }
  }
}
