/*
 * XREFs of TcpTcbFastDatagram @ 0x14000E330
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     TcpNetBufferListChainDelay @ 0x14000FC30 (TcpNetBufferListChainDelay.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpCovetNetBufferList @ 0x140010C00 (TcpCovetNetBufferList.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 *     TcpBwNotifyReceive @ 0x14002FCF0 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     McTemplateK0pqqpqquqhqq_EtwWriteTransfer @ 0x140033E8C (McTemplateK0pqqpqquqhqq_EtwWriteTransfer.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     RLedbatDataReceive @ 0x140043280 (RLedbatDataReceive.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140047610 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpTcbAcceptDatagram @ 0x140048810 (TcpTcbAcceptDatagram.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x140048FF8 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     CcmClientCumulativeAck @ 0x140049A60 (CcmClientCumulativeAck.c)
 *     Bbr2OnAck @ 0x140049CBC (Bbr2OnAck.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x14004B174 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     TcpTotalInOrderTcbInput @ 0x1400C2C50 (TcpTotalInOrderTcbInput.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400DD3B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpExpectedReceiveNext @ 0x1400E1880 (TcpExpectedReceiveNext.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x14010BE80 (TcpTcbIncrementReceiverDetectionRound.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     TcpComputeBacklogTcbSend @ 0x14011EDAC (TcpComputeBacklogTcbSend.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpTcbFastDatagram(
        unsigned int *SpinLock,
        LARGE_INTEGER **a2,
        _QWORD **a3,
        unsigned int *a4,
        _DWORD *a5,
        __int64 a6)
{
  unsigned int *v6; // r13
  _QWORD *v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // eax
  LARGE_INTEGER *v13; // rcx
  LARGE_INTEGER *v14; // r8
  unsigned __int64 v15; // rdx
  int v16; // ecx
  unsigned int v17; // r14d
  unsigned int v18; // r8d
  unsigned int v19; // ecx
  unsigned int v20; // edx
  PKSPIN_LOCK v21; // r9
  bool v22; // cc
  unsigned int v23; // ecx
  unsigned int v24; // eax
  bool v25; // zf
  unsigned int v26; // ecx
  __int64 v27; // rdx
  PKSPIN_LOCK v28; // r8
  __int64 v29; // r14
  __int64 v30; // rcx
  char *v31; // rdx
  char *v32; // r12
  __int64 v33; // r13
  __int64 v34; // r15
  LARGE_INTEGER v35; // r8
  __int64 v36; // rax
  char LowPart; // al
  __int64 v38; // rax
  _QWORD *v39; // r8
  _QWORD *v40; // rdx
  _QWORD *v41; // rcx
  signed __int64 v42; // rax
  signed __int64 v43; // rax
  unsigned int v44; // r8d
  unsigned int v45; // eax
  unsigned int v46; // edx
  unsigned int v47; // r12d
  unsigned int v48; // r8d
  signed int v49; // r14d
  unsigned int v50; // eax
  unsigned int v51; // ecx
  __int64 v52; // r9
  _QWORD *v53; // r8
  PKSPIN_LOCK v54; // rdx
  __int64 v55; // rcx
  unsigned int v56; // ecx
  unsigned int v57; // r13d
  unsigned __int8 v58; // cl
  unsigned int v59; // r11d
  unsigned int *v60; // r12
  char v61; // r10
  PKSPIN_LOCK v62; // r15
  unsigned __int8 v63; // al
  unsigned int v64; // edx
  unsigned int v65; // edx
  unsigned int v66; // r9d
  int v67; // esi
  unsigned int v68; // r9d
  char *v69; // rdx
  LARGE_INTEGER *v70; // rbx
  unsigned __int64 v71; // rcx
  LARGE_INTEGER v72; // r8
  unsigned int v73; // r15d
  __int64 v74; // r14
  __int64 v75; // rsi
  __int64 v76; // rcx
  LARGE_INTEGER *v77; // rcx
  unsigned __int32 v78; // ecx
  unsigned __int64 v79; // rcx
  int v80; // r13d
  char *v81; // rdx
  __int64 v82; // r9
  __int64 v83; // rcx
  KSPIN_LOCK v84; // r13
  __int64 v85; // rdx
  int v86; // eax
  __int16 v87; // ax
  KSPIN_LOCK v88; // r9
  KSPIN_LOCK v89; // r8
  unsigned __int64 v90; // rcx
  unsigned int v91; // r14d
  LARGE_INTEGER v92; // rdx
  unsigned int v93; // r15d
  unsigned int v94; // r12d
  unsigned int v95; // eax
  int v96; // eax
  unsigned int v97; // ecx
  KSPIN_LOCK v98; // r9
  KSPIN_LOCK v99; // r8
  unsigned __int64 v100; // rcx
  unsigned int v101; // edx
  char *v102; // r8
  PKSPIN_LOCK v103; // rdx
  unsigned __int64 v104; // rcx
  LARGE_INTEGER *v105; // r9
  unsigned int v106; // r8d
  LARGE_INTEGER v107; // rax
  LARGE_INTEGER v108; // r8
  unsigned __int64 v109; // rax
  __int64 v110; // rcx
  signed __int64 v111; // rax
  PKSPIN_LOCK v112; // r13
  unsigned int v113; // edx
  unsigned int v114; // r9d
  unsigned int v115; // ecx
  unsigned int v116; // r8d
  char v117; // al
  LARGE_INTEGER *v118; // r8
  BOOL v119; // edx
  LARGE_INTEGER *v120; // r8
  BOOL v121; // edx
  int v122; // eax
  unsigned int *v123; // rcx
  unsigned int *v124; // rcx
  unsigned __int64 QuadPart; // r13
  PKSPIN_LOCK v126; // r14
  int v127; // [rsp+38h] [rbp-C8h]
  int v128; // [rsp+38h] [rbp-C8h]
  __int64 v129; // [rsp+40h] [rbp-C0h]
  int v130; // [rsp+40h] [rbp-C0h]
  int v131; // [rsp+40h] [rbp-C0h]
  __int64 v132; // [rsp+48h] [rbp-B8h]
  char v133; // [rsp+48h] [rbp-B8h]
  char v134; // [rsp+48h] [rbp-B8h]
  char v135; // [rsp+50h] [rbp-B0h]
  char v136; // [rsp+50h] [rbp-B0h]
  __int16 v137; // [rsp+58h] [rbp-A8h]
  __int16 v138; // [rsp+58h] [rbp-A8h]
  int v139; // [rsp+60h] [rbp-A0h]
  int v140; // [rsp+60h] [rbp-A0h]
  char v141; // [rsp+68h] [rbp-98h]
  char v142; // [rsp+68h] [rbp-98h]
  __int16 v143; // [rsp+70h] [rbp-90h] BYREF
  char v144[6]; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned int *v145; // [rsp+78h] [rbp-88h]
  __int64 v146; // [rsp+80h] [rbp-80h] BYREF
  char *PartitionFromKey; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v148; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v149; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v152; // [rsp+C0h] [rbp-40h]
  __int128 v153; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v154; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v155; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v156[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v157; // [rsp+108h] [rbp+8h] BYREF

  v6 = a4;
  v145 = a4;
  v149 = 0LL;
  v148 = 0LL;
  if ( !SpinLock[31] && ((_BYTE)a2[6] & 0xF7) == 0x10 && !*((_BYTE *)a2 + 50) )
  {
    v10 = (_QWORD *)*((_QWORD *)SpinLock + 82);
    if ( v10 )
      v11 = v10[4] + v10[9] + v10[10] - v10[11];
    else
      LODWORD(v11) = 0;
    if ( *((_DWORD *)a2 + 8) == (_DWORD)v11
                              + SpinLock[132]
                              + SpinLock[146]
                              + SpinLock[156]
                              + SpinLock[158]
                              - SpinLock[160] )
    {
      if ( *((_DWORD *)a2 + 10) )
      {
        if ( *((_DWORD *)a2 + 11) <= SpinLock[136] )
        {
          v12 = SpinLock[202];
          if ( (v12 & 0x2000) == 0 && (int)SpinLock[28] >= 4 )
          {
            SpinLock[202] = v12 & 0xFEFFFFFF;
            v13 = a2[3];
            v14 = (LARGE_INTEGER *)((char *)v13 + 20);
            v15 = (unsigned __int64)v13 + 4 * (BYTE4(v13[1].QuadPart) >> 4);
            a2[1] = 0LL;
            a2[2] = 0LL;
            if ( (unsigned __int64)&v13[2].QuadPart + 4 < v15 )
            {
              do
              {
                LowPart = v14->LowPart;
                if ( LOBYTE(v14->LowPart) == 1 )
                {
                  v38 = 1LL;
                }
                else
                {
                  if ( !LowPart )
                    break;
                  v79 = v15 - (_QWORD)v14;
                  if ( LowPart == 8 )
                  {
                    if ( v79 < 0xA || BYTE1(v14->LowPart) != 10 )
                      break;
                    a2[1] = v14;
                    v38 = 10LL;
                  }
                  else if ( LowPart == 5 )
                  {
                    if ( v79 < 2 )
                      break;
                    v111 = BYTE1(v14->LowPart);
                    if ( (__int64)v79 < v111 || (unsigned __int8)v111 < 2u || (((_BYTE)v111 - 2) & 7) != 0 )
                      break;
                    a2[2] = v14;
                    v38 = BYTE1(v14->LowPart);
                  }
                  else
                  {
                    if ( v79 < 2 )
                      break;
                    v38 = BYTE1(v14->LowPart);
                    if ( (unsigned __int8)v38 < 2u || (__int64)v79 < v38 )
                      break;
                  }
                }
                v14 = (LARGE_INTEGER *)((char *)v14 + v38);
              }
              while ( (unsigned __int64)v14 < v15 );
            }
            *((_BYTE *)a2 + 49) = 1;
            if ( !a2[2] || (*((_BYTE *)SpinLock + 793) & 1) == 0 )
            {
              if ( (*((_BYTE *)SpinLock + 793) & 4) != 0 )
              {
                v77 = a2[1];
                if ( v77 )
                {
                  v78 = _byteswap_ulong(*(DWORD *)((char *)&v77->u.LowPart + 2));
                  if ( (int)(v78 - SpinLock[182] - *((_DWORD *)a2 + 14)) < 0 )
                    return;
                  if ( (int)(*((_DWORD *)a2 + 8) - SpinLock[186]) <= 0 )
                  {
                    SpinLock[182] = v78;
                    SpinLock[183] = a4[1];
                  }
                }
              }
              v16 = *((_DWORD *)a2 + 9);
              v17 = SpinLock[34];
              if ( (int)(v16 - v17) > 0 && (int)(v16 - SpinLock[36]) <= 0 )
              {
                TcpDequeueTcbSend(
                  (_DWORD)SpinLock,
                  v16,
                  (unsigned int)a2[1],
                  (unsigned int)&v149,
                  (__int64)&v148,
                  *a4,
                  a4[1],
                  (__int64)a5);
                v39 = v148;
                v40 = v149;
                while ( v40 != v39 )
                {
                  v41 = v40;
                  v40 = (_QWORD *)*v40;
                  v42 = _InterlockedExchangeAdd64(v41 + 5, 0xFFFFFFFFFFFFFFFFuLL);
                  v22 = v42 <= 1;
                  v43 = v42 - 1;
                  if ( v22 )
                  {
                    if ( v43 )
                      __fastfail(0xEu);
                    **a3 = v41;
                    *a3 = (_QWORD *)**a3;
                  }
                }
                **a3 = 0LL;
                v44 = *((_DWORD *)a2 + 10);
                v45 = v44;
                v46 = *((_DWORD *)a2 + 8);
                if ( v44 <= SpinLock[41] )
                  v45 = SpinLock[41];
                SpinLock[40] = v44;
                v25 = (SpinLock[194] & 0x10) == 0;
                SpinLock[41] = v45;
                SpinLock[38] = v46;
                if ( !v25 )
                {
                  v124 = *(unsigned int **)(*((_QWORD *)SpinLock + 116) + 32LL);
                  if ( *v124 > v44 )
                    *v124 = v44;
                }
                v47 = *((_DWORD *)a2 + 9) - v17;
                CcmClientCumulativeAck(SpinLock, v47);
                if ( (SpinLock[198] & 7) == 6 )
                {
                  v48 = SpinLock[271];
                  if ( v48 && (int)(*((_QWORD *)SpinLock + 134) / (unsigned __int64)SpinLock[44] - v48) > 0 )
                    SpinLock[271] = 0;
                  if ( a5[9] )
                    SpinLock[272] = TcpConvertPerformanceCounterToMicroseconds(0LL);
                  if ( *a5 )
                  {
                    v49 = a5[6];
                    a5[5] = *((_QWORD *)SpinLock + 134) / (unsigned __int64)SpinLock[44] - a5[2];
                    a5[4] = SpinLock[270] / SpinLock[44] - a5[1];
                    if ( (int)(TcpConvertPerformanceCounterToMicroseconds(0LL) - *a5) <= 0 )
                      v50 = 0;
                    else
                      v50 = TcpConvertPerformanceCounterToMicroseconds(0LL) - *a5;
                    if ( v49 <= v50 )
                      v49 = v50;
                    a5[6] = v49;
                    if ( v49 < (int)SpinLock[180] )
                      a5[6] = -1;
                  }
                  else
                  {
                    *(_QWORD *)(a5 + 5) = -1LL;
                  }
                  Bbr2OnAck(SpinLock, a5, (unsigned int)a5[9]);
                }
                *((_WORD *)SpinLock + 64) &= ~0x80u;
                if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                {
                  v153 = 0LL;
                  if ( byte_140236822 < 0 )
                  {
                    v117 = SpinLock[34] - v47;
                    *(_QWORD *)&v153 = SpinLock;
                    McTemplateK0pqqqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
                      (unsigned int)&v153,
                      (_DWORD)SpinLock,
                      SpinLock[49],
                      SpinLock[40],
                      v47,
                      v117);
                  }
                }
                if ( *((_QWORD *)SpinLock + 56) || (TcpThFlags[SpinLock[28]] & 3) != 0 )
                {
                  v51 = SpinLock[30];
                  SpinLock[30] = v51 | 0x2000;
                  if ( (v51 & 0x400000) == 0 )
                  {
                    v52 = *v6;
                    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                      __fastfail(0xEu);
                    v53 = qword_140230818;
                    v54 = (PKSPIN_LOCK)(SpinLock + 176);
                    SpinLock[30] |= 0x400000u;
                    v55 = v52 << 6;
                    *((_QWORD *)SpinLock + 88) = 0LL;
                    if ( v53[8 * v52 + 1] )
                      **(_QWORD **)((char *)v53 + v55 + 16) = v54;
                    else
                      *(_QWORD *)((char *)v53 + v55 + 8) = v54;
                    *(_QWORD *)((char *)v53 + v55 + 16) = v54;
                    TcpScheduleFlushDelay((unsigned int)v52);
                  }
                }
                if ( (SpinLock[202] & 0x200) == 0 || !SystemHasMemoryAvailable )
                {
LABEL_98:
                  if ( !*((_DWORD *)a2 + 11) )
                  {
                    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                    {
                      v155 = 0LL;
                      if ( (byte_140236823 & 8) != 0 )
                      {
                        v120 = *a2;
                        v142 = *((_BYTE *)a2 + 50);
                        v121 = *(_DWORD *)((*a2)[1].QuadPart + 320) != 0LL;
                        v140 = *((_DWORD *)a2 + 14);
                        v138 = *((_WORD *)a2 + 26);
                        v136 = *(unsigned int *)((*a2)[1].QuadPart + 320) != 0LL;
                        v134 = *((_BYTE *)a2 + 48);
                        v131 = *((_DWORD *)a2 + 9);
                        v128 = *((_DWORD *)a2 + 8);
                        *(_QWORD *)&v155 = SpinLock;
                        McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          v121,
                          (unsigned int)&v155,
                          (_DWORD)SpinLock,
                          SpinLock[28],
                          1,
                          v120[1].QuadPart,
                          v128,
                          v131,
                          v134,
                          v136,
                          v138,
                          v140,
                          v142);
                      }
                    }
                    v67 = *((_DWORD *)a2 + 8);
                    if ( (*((_BYTE *)SpinLock + 794) & 4) != 0 )
                    {
                      v91 = *v6;
                      v92 = *(LARGE_INTEGER *)(SpinLock + 16);
                      v93 = v6[1];
                      v94 = SpinLock[191];
                      *(_QWORD *)&LockHandle.OldIrql = 0LL;
                      v95 = SpinLock[30];
                      LODWORD(v146) = v91;
                      *((_BYTE *)SpinLock + 754) = 0;
                      PerformanceFrequency = v92;
                      LockHandle.LockQueue = 0LL;
                      if ( (v95 & 4) == 0 )
                      {
                        MicrosoftTelemetryAssertTriggeredNoArgsKM();
                        v92 = PerformanceFrequency;
                      }
                      v96 = v94 + v93;
                      if ( v94 + v93 != SpinLock[299] )
                      {
                        if ( !v96 )
                          v96 = 1;
                        SpinLock[299] = v96;
                        v97 = SpinLock[294];
                        if ( !v97 || (int)(v96 - v97) < 0 )
                        {
                          v143 = PartitionCount;
                          PartitionFromKey = TcpGetPartitionFromKey(v92.QuadPart);
                          v112 = *(PKSPIN_LOCK *)PartitionFromKey;
                          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
                          while ( *((_DWORD *)v112 + 2) )
                            ;
                          if ( v143 != PartitionCount )
                          {
                            QuadPart = PerformanceFrequency.QuadPart;
                            do
                            {
                              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                              v143 = PartitionCount;
                              PartitionFromKey = TcpGetPartitionFromKey(QuadPart);
                              v126 = *(PKSPIN_LOCK *)PartitionFromKey;
                              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
                              while ( *((_DWORD *)v126 + 2) )
                                ;
                            }
                            while ( v143 != PartitionCount );
                            v91 = v146;
                          }
                          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
                            RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v93);
                          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                                  *((_QWORD *)PartitionFromKey + 8),
                                                  SpinLock + 290) )
                            TcpPartitionUpdateNextExpirationTick(PartitionFromKey, SpinLock[294]);
                          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                          v6 = v145;
                        }
                      }
                      if ( (byte_140236822 & 8) != 0
                        && dword_14022C424
                        && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                      {
                        v156[1] = 0LL;
                        v156[0] = SpinLock;
                        McTemplateK0pqqqxx_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          240 * v91,
                          (unsigned int)v156,
                          (_DWORD)SpinLock,
                          4,
                          v94,
                          v91,
                          *((_QWORD *)TimerTable + 30 * v91 + 3),
                          *((_QWORD *)TimerTable + 30 * v91 + 2));
                      }
                      if ( !*((_WORD *)SpinLock + 406) )
                      {
                        v98 = *((_QWORD *)SpinLock + 4);
                        if ( !v98
                          || (v99 = *((_QWORD *)SpinLock + 115)) == 0
                          || (v100 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
                              *(_DWORD *)(v98 + 32) != (_DWORD)v100)
                          || *(_DWORD *)(v99 + 32) != (_DWORD)v100 )
                        {
                          v101 = SpinLock[30];
                          SpinLock[30] = v101 | 0x10000;
                          if ( (v101 & 0x400000) == 0 )
                          {
                            if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                              __fastfail(0xEu);
                            v102 = (char *)qword_140230818;
                            v103 = (PKSPIN_LOCK)(SpinLock + 176);
                            SpinLock[30] |= 0x400000u;
                            v104 = (unsigned __int64)v91 << 6;
                            *((_QWORD *)SpinLock + 88) = 0LL;
                            if ( *(_QWORD *)&v102[v104 + 8] )
                              **(_QWORD **)&v102[v104 + 16] = v103;
                            else
                              *(_QWORD *)&v102[v104 + 8] = v103;
                            *(_QWORD *)&v102[v104 + 16] = v103;
                            TcpScheduleFlushDelay(v91);
                          }
                        }
                      }
                    }
                    else if ( (SpinLock[202] & 0x40) != 0 )
                    {
                      SpinLock[299] = 0;
                      if ( dword_14022C424 )
                      {
                        if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0 )
                        {
                          v157 = 0LL;
                          if ( (byte_140236822 & 8) != 0 )
                          {
                            *(_QWORD *)&v157 = SpinLock;
                            McTemplateK0pqq_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&TCP_TCB_STOP_TIMER,
                              (unsigned int)&v157,
                              (_DWORD)SpinLock,
                              4,
                              0);
                          }
                        }
                      }
                    }
                    SpinLock[202] &= ~0x40u;
                    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                    {
                      v154 = 0LL;
                      if ( (byte_140236823 & 1) != 0 )
                      {
                        *(_QWORD *)&v154 = SpinLock;
                        McTemplateK0pqqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
                          (unsigned int)&v154,
                          (_DWORD)SpinLock,
                          0,
                          v67,
                          1);
                      }
                    }
                    v68 = *v6;
                    v69 = (char *)qword_140230818;
                    v70 = *a2;
                    v71 = (unsigned __int64)*v6 << 6;
                    v72 = (*a2)[1];
                    if ( *(_QWORD *)((char *)qword_140230818 + v71 + 40) )
                      **(LARGE_INTEGER **)((char *)qword_140230818 + v71 + 48) = v72;
                    else
                      *(LARGE_INTEGER *)((char *)qword_140230818 + v71 + 40) = v72;
                    *(LARGE_INTEGER *)&v69[v71 + 48] = v72;
                    TcpScheduleFlushDelay(v68);
                    v70[1].QuadPart = 0LL;
                    goto LABEL_48;
                  }
LABEL_37:
                  if ( (*((_BYTE *)SpinLock + 798) & 0x20) != 0 )
                  {
                    v105 = a2[1];
                    if ( v105 )
                    {
                      v106 = *(_DWORD *)((char *)&v105->QuadPart + 6);
                      if ( v106 )
                        RLedbatDataReceive(
                          *((_QWORD *)SpinLock + 47),
                          *((_DWORD *)a2 + 8),
                          _byteswap_ulong(v106),
                          _byteswap_ulong(*(DWORD *)((char *)&v105->u.LowPart + 2)),
                          *((_DWORD *)a2 + 11),
                          *((unsigned __int16 *)SpinLock + 87));
                    }
                    else
                    {
                      SpinLock[202] |= 0x200000u;
                    }
                  }
                  if ( (int)(*((_DWORD *)a2 + 8) + *((_DWORD *)a2 + 11) - SpinLock[135]) > 0
                    && !*((_WORD *)SpinLock + 406) )
                  {
                    v88 = *((_QWORD *)SpinLock + 4);
                    SpinLock[135] = SpinLock[132] + SpinLock[136];
                    if ( !v88
                      || (v89 = *((_QWORD *)SpinLock + 115)) == 0
                      || (v90 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v88 + 32) != (_DWORD)v90)
                      || *(_DWORD *)(v89 + 32) != (_DWORD)v90 )
                    {
                      SpinLock[30] |= 0x10000u;
                      TcpTcbDelay(SpinLock, *v6);
                    }
                    TcpTcbIncrementReceiverDetectionRound(SpinLock);
                  }
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                  {
                    v154 = 0LL;
                    if ( (byte_140236823 & 8) != 0 )
                    {
                      v118 = *a2;
                      v141 = *((_BYTE *)a2 + 50);
                      v119 = *(_DWORD *)((*a2)[1].QuadPart + 320) != 0LL;
                      v139 = *((_DWORD *)a2 + 14);
                      v137 = *((_WORD *)a2 + 26);
                      v135 = *(unsigned int *)((*a2)[1].QuadPart + 320) != 0LL;
                      v133 = *((_BYTE *)a2 + 48);
                      v130 = *((_DWORD *)a2 + 9);
                      v127 = *((_DWORD *)a2 + 8);
                      *(_QWORD *)&v154 = SpinLock;
                      McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        v119,
                        (unsigned int)&v154,
                        (_DWORD)SpinLock,
                        SpinLock[28],
                        1,
                        v118[1].QuadPart,
                        v127,
                        v130,
                        v133,
                        v135,
                        v137,
                        v139,
                        v141);
                    }
                  }
                  v35 = (*a2)[1];
                  (*a2)[1].QuadPart = 0LL;
                  if ( (SpinLock[201] & 0x800) != 0 )
                  {
                    if ( *(_DWORD *)(a6 + 20) )
                    {
                      **(LARGE_INTEGER **)(a6 + 8) = v35;
                      *(LARGE_INTEGER *)(a6 + 8) = v35;
                    }
                    else
                    {
                      *(LARGE_INTEGER *)a6 = v35;
                      *(LARGE_INTEGER *)(a6 + 8) = v35;
                      *(_DWORD *)(a6 + 24) = *((_DWORD *)a2 + 8);
                    }
                    *(_DWORD *)(a6 + 16) += *((_DWORD *)a2 + 11);
                    *(_DWORD *)(a6 + 20) += *((unsigned __int16 *)a2 + 26);
                    v36 = *((unsigned int *)a2 + 11);
                    if ( (SpinLock[202] & 0x100) != 0 )
                      *((_QWORD *)SpinLock + 79) += v36;
                    else
                      *((_QWORD *)SpinLock + 73) += v36;
LABEL_48:
                    *a2 = 0LL;
                    return;
                  }
                  v73 = v6[1];
                  v74 = *v6;
                  v75 = *((unsigned int *)a2 + 11);
                  if ( (SpinLock[202] & 0x100) == 0 )
                  {
                    TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v75, v74, v73, 1);
                    goto LABEL_118;
                  }
                  *((_QWORD *)SpinLock + 79) += v75;
                  PartitionFromKey = (char *)v35.QuadPart;
                  v146 = 0LL;
                  *(_QWORD *)&v153 = 0LL;
                  PerformanceFrequency = v35;
                  v144[0] = 0;
                  LOBYTE(v143) = 0;
                  v80 = TcpCovetNetBufferList(
                          (_DWORD)SpinLock,
                          (unsigned int)&PerformanceFrequency,
                          (unsigned int)&PartitionFromKey,
                          (unsigned int)&v146,
                          (__int64)&v153,
                          0LL);
                  if ( v146 )
                  {
                    v81 = (char *)qword_140230818;
                    v82 = v153;
                    v83 = v74 << 6;
                    if ( *((_QWORD *)qword_140230818 + 8 * v74 + 5) )
                      **(_QWORD **)((char *)qword_140230818 + v83 + 48) = v146;
                    else
                      *(_QWORD *)((char *)qword_140230818 + v83 + 40) = v146;
                    *(_QWORD *)&v81[v83 + 48] = v82;
                    TcpScheduleFlushDelay((unsigned int)v74);
                  }
                  if ( v80 < 0 )
                  {
                    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpNetBufferListChainDelay)(
                      (LARGE_INTEGER)PerformanceFrequency.QuadPart,
                      PartitionFromKey,
                      (unsigned int)v74);
                    *((_QWORD *)SpinLock + 79) -= v75;
                    v6 = v145;
                  }
                  else
                  {
                    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                      __fastfail(0xEu);
                    v84 = *((_QWORD *)SpinLock + 113);
                    LODWORD(v85) = 0;
                    *(_QWORD *)&v153 = 0LL;
                    if ( (*(_DWORD *)(v84 + 48) & 0x200) == 0 )
                    {
                      v85 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)v84);
                      *(_QWORD *)&v153 = v85;
                    }
                    if ( (int)v85 < 0 )
                    {
                      v86 = 0;
                    }
                    else
                    {
                      v86 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WfpStreamInspectReceive)(
                              v84,
                              0LL,
                              (LARGE_INTEGER)PerformanceFrequency.QuadPart,
                              PartitionFromKey,
                              v75,
                              v144,
                              &v143);
                      LODWORD(v85) = v153;
                    }
                    LODWORD(v146) = v86;
                    if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
                    {
                      v154 = (unsigned __int64)SpinLock;
                      McTemplateK0ppqqq_EtwWriteTransfer(
                        &MICROSOFT_TCPIP_PROVIDER_Context,
                        &INET_INSPECT,
                        &v154,
                        SpinLock,
                        v84,
                        3,
                        v86,
                        v85,
                        v129,
                        v132);
                    }
                    if ( v144[0] )
                      SpinLock[202] &= ~0x100u;
                    if ( (_DWORD)v146 == 1 )
                    {
                      *((_QWORD *)SpinLock + 79) -= v75;
                      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v75, v74, v73, 1);
                      TcpDereferenceTcb((__int64)SpinLock);
                      v6 = v145;
                    }
                    else
                    {
                      if ( (_DWORD)v146 )
                      {
                        if ( !(_BYTE)v143 )
                        {
                          v87 = *((_WORD *)SpinLock + 324);
                          v6 = v145;
                          if ( v87 != -1 )
                            *((_WORD *)SpinLock + 324) = v87 + 1;
                          goto LABEL_118;
                        }
                        if ( (_DWORD)v75 )
                        {
                          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v75);
                          SpinLock[30] |= 0x400u;
                          *((_QWORD *)SpinLock + 80) += v75;
                          if ( !TcpExpectedReceiveNext(SpinLock) )
                          {
                            TcpDelayOrScheduleAck(v110, (unsigned int)v74, v73, 1LL);
                            v6 = v145;
                            goto LABEL_118;
                          }
                        }
                      }
                      else
                      {
                        *((_QWORD *)SpinLock + 79) -= v75;
                        SpinLock[30] |= 0x200u;
                        TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
                        TcpDereferenceTcb((__int64)SpinLock);
                      }
                      v6 = v145;
                    }
                  }
LABEL_118:
                  if ( (SpinLock[30] & 2) != 0 )
                  {
                    if ( !TcpTotalInOrderTcbInput(SpinLock) )
                      TcpDelayOrScheduleAck(v76, *v6, v6[1], *((unsigned __int16 *)a2 + 26));
                    TcpTcbAcceptDatagram((_DWORD)SpinLock, v6[1], *v6, *((_DWORD *)a2 + 11), *((_DWORD *)a2 + 8), 1);
                    if ( *((char *)SpinLock + 776) < 0 )
                      TcpBwNotifyReceive(SpinLock, *((unsigned int *)a2 + 11));
                  }
                  goto LABEL_48;
                }
                v56 = *((unsigned __int8 *)SpinLock + 790);
                v57 = *v6;
                if ( (_BYTE)v56 )
                {
                  v113 = SpinLock[42];
                  if ( *((_QWORD *)SpinLock + 56) < (unsigned __int64)v113 >> 1
                    || (v60 = SpinLock + 49, v114 = SpinLock[49], v115 = v56 >> 2, v114 < v115 + v113)
                    && (v114 >= SpinLock[50] || v114 < v113 - v115)
                    || (v116 = SpinLock[40] & (-1024 * *((unsigned __int8 *)SpinLock + 790)), v113 >= v116) )
                  {
LABEL_97:
                    v6 = v145;
                    goto LABEL_98;
                  }
                  SpinLock[42] = v116;
                  v62 = (PKSPIN_LOCK)(SpinLock + 50);
                }
                else
                {
                  v58 = *((_BYTE *)SpinLock + 172);
                  if ( v58 >= 0xFu )
                    goto LABEL_97;
                  v59 = SpinLock[40];
                  v60 = SpinLock + 49;
                  v61 = 0;
                  v62 = (PKSPIN_LOCK)(SpinLock + 50);
                  v63 = *((_BYTE *)SpinLock + 172);
                  do
                  {
                    v64 = TcpBackLogRange[v63];
                    if ( v59 < v64 )
                      break;
                    if ( *((_QWORD *)SpinLock + 56) < (unsigned __int64)v64 >> 1 )
                      break;
                    v65 = *v60;
                    v66 = TcpBackLogRange[v58];
                    if ( *v60 < v66 + (v66 >> 2) && (v65 >= *(_DWORD *)v62 || v65 < v66 - (v66 >> 2)) )
                      break;
                    ++v58;
                    v61 = 1;
                    *((_BYTE *)SpinLock + 172) = v58;
                    v63 = v58;
                  }
                  while ( v58 < 0xFu );
                  if ( !v61 )
                    goto LABEL_97;
                }
                if ( dword_14022C424
                  && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
                  && (byte_140236822 & 0x10) != 0 )
                {
                  v152 = 0LL;
                  PerformanceFrequency.QuadPart = (LONGLONG)SpinLock;
                  v122 = TcpComputeBacklogTcbSend(SpinLock);
                  McTemplateK0qqqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_TCB_CHANGE_ISB,
                    (unsigned int)&PerformanceFrequency,
                    v122,
                    *v60,
                    SpinLock[40],
                    SpinLock[112],
                    *(_DWORD *)v62);
                }
                SpinLock[30] |= 0x8000u;
                TcpTcbDelay(SpinLock, v57);
                goto LABEL_97;
              }
              if ( v16 != v17 || !*((_DWORD *)a2 + 11) )
                return;
              v18 = *((_DWORD *)a2 + 8);
              v19 = SpinLock[38];
              v20 = *((_DWORD *)a2 + 10);
              if ( (int)(v18 - v19) > 0 )
              {
                v21 = (PKSPIN_LOCK)(SpinLock + 40);
              }
              else
              {
                if ( v18 != v19 )
                  goto LABEL_26;
                v21 = (PKSPIN_LOCK)(SpinLock + 40);
                v22 = v20 <= SpinLock[40];
                if ( v20 == SpinLock[40] )
                {
                  if ( v20 )
                    goto LABEL_26;
                }
                else
                {
                  SpinLock[38] = v19 - 1;
                  if ( v22 )
                  {
LABEL_26:
                    if ( *((_QWORD *)SpinLock + 56) || (TcpThFlags[SpinLock[28]] & 3) != 0 )
                    {
                      v26 = SpinLock[30];
                      SpinLock[30] = v26 | 0x2000;
                      if ( (v26 & 0x400000) == 0 )
                      {
                        v27 = *v6;
                        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                          __fastfail(0xEu);
                        SpinLock[30] |= 0x400000u;
                        v28 = (PKSPIN_LOCK)(SpinLock + 176);
                        *((_QWORD *)SpinLock + 88) = 0LL;
                        v29 = v27;
                        v30 = v27 << 6;
                        v31 = (char *)qword_140230818;
                        if ( *(_QWORD *)((char *)qword_140230818 + v30 + 8) )
                          **(_QWORD **)((char *)qword_140230818 + v30 + 16) = v28;
                        else
                          *(_QWORD *)((char *)qword_140230818 + v30 + 8) = v28;
                        *(_QWORD *)&v31[v30 + 16] = v28;
                        if ( !*(_DWORD *)&v31[v30] )
                        {
                          if ( (TcpStartedModules & 0x100) != 0 )
                          {
                            v32 = (char *)TimerTable;
                            v33 = MEMORY[0xFFFFF78000000008];
                            v34 = 240 * v29;
                            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)TimerTable + 30 * v29 + 3) )
                            {
                              PerformanceFrequency.QuadPart = 0LL;
                              v107 = KeQueryPerformanceCounter(&PerformanceFrequency);
                              v108 = PerformanceFrequency;
                              *(_QWORD *)&v32[v34 + 24] = v33;
                              v109 = (1000000LL * v107.LowPart
                                    + ((1000000 * HIDWORD(v107.QuadPart) % (unsigned __int64)v108.QuadPart) << 32))
                                   / v108.QuadPart
                                   + ((1000000 * HIDWORD(v107.QuadPart) / (unsigned __int64)v108.QuadPart) << 32);
                              if ( (__int64)(*(_QWORD *)&v32[v34 + 16] - v109) > 0 )
                                v109 = *(_QWORD *)&v32[v34 + 16];
                              *(_QWORD *)&v32[v34 + 16] = v109;
                            }
                            v6 = v145;
                          }
                          else
                          {
                            TcpConvertPerformanceCounterToMicroseconds(0LL);
                          }
                          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v29);
                        }
                      }
                    }
                    goto LABEL_37;
                  }
                }
              }
              v23 = SpinLock[41];
              v24 = v20;
              *(_DWORD *)v21 = v20;
              SpinLock[38] = v18;
              if ( v20 <= v23 )
                v24 = v23;
              v25 = (SpinLock[194] & 0x10) == 0;
              SpinLock[41] = v24;
              if ( !v25 )
              {
                v123 = *(unsigned int **)(*((_QWORD *)SpinLock + 116) + 32LL);
                if ( *v123 > v20 )
                  *v123 = v20;
              }
              goto LABEL_26;
            }
          }
        }
      }
    }
  }
}
