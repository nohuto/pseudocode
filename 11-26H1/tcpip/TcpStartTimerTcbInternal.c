/*
 * XREFs of TcpStartTimerTcbInternal @ 0x140048360
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpEnterLossRecovery @ 0x14004DCB8 (TcpEnterLossRecovery.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpBeginProbeTcbSend @ 0x1400D1074 (TcpBeginProbeTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1400D2590 (TcpTcbSetReassembly.c)
 *     TcpRackTimeout @ 0x1400F6564 (TcpRackTimeout.c)
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 *     TcpReceiveSack @ 0x14013DEF0 (TcpReceiveSack.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpDisconnectTimeout @ 0x140164560 (TcpDisconnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1401698D8 (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140169BEC (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140047610 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpStartTimerTcbInternal(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5, int a6)
{
  int v7; // ebp
  char v8; // bl
  unsigned __int64 v9; // r14
  int v11; // ecx
  __int64 v12; // rax
  int v13; // eax
  __int16 v14; // r12
  char *PartitionFromKey; // rbx
  PKSPIN_LOCK v16; // r15
  __int64 v17; // r14
  int v18; // ecx
  unsigned __int64 v19; // rbx
  KSPIN_LOCK *v20; // rsi
  int v21; // ecx
  char v22; // r15
  unsigned int LockArray_high; // ecx
  __int64 v24; // r12
  char *v25; // rbx
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rbx
  __int16 v28; // ax
  PDEVICE_OBJECT v29; // rcx
  __int64 v30; // rdx
  __int16 v31; // r12
  PKSPIN_LOCK v32; // r15
  __int64 v33; // [rsp+20h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  GUID v35; // [rsp+68h] [rbp-50h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a3;
  v8 = a2;
  v9 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 120) & 4) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2, a3);
  v11 = a4 + v7;
  v12 = v8 & 0x7F;
  if ( a4 + v7 != *(_DWORD *)(a1 + 4 * v12 + 1180) )
  {
    if ( !v11 )
      v11 = 1;
    *(_DWORD *)(a1 + 4 * v12 + 1180) = v11;
    v13 = *(_DWORD *)(a1 + 1176);
    if ( !v13 || v11 - v13 < 0 )
    {
      v14 = PartitionCount;
      PartitionFromKey = TcpGetPartitionFromKey(v9);
      v16 = *(PKSPIN_LOCK *)PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
      while ( *((_DWORD *)v16 + 2) )
        ;
      if ( v14 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v31 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v9);
          v32 = *(PKSPIN_LOCK *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
          while ( *((_DWORD *)v32 + 2) )
            ;
        }
        while ( v31 != PartitionCount );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), a4);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
        goto LABEL_19;
      v17 = *(int *)(a1 + 1176);
      if ( !(_DWORD)v17 )
        goto LABEL_19;
      v18 = *((_DWORD *)PartitionFromKey + 40);
      if ( v18 )
      {
        if ( (int)v17 - v18 >= 0 )
          goto LABEL_19;
      }
      *((_DWORD *)PartitionFromKey + 40) = v17;
      v19 = 0xAAAAAAAAAAAAAAABuLL * ((PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
      v20 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v19 % KeQueryActiveProcessorCountEx(0xFFFFu)));
      KeAcquireSpinLockAtDpcLevel(v20);
      v21 = *((_DWORD *)v20 + 47);
      if ( !v21 || (v22 = 0, (int)v17 - v21 < 0) )
      {
        *((_DWORD *)v20 + 47) = v17;
        v22 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v24 = MEMORY[0xFFFFF78000000008];
        v25 = (char *)TimerTable + 240 * LockArray_high;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v25 + 3) )
        {
          *((_QWORD *)v25 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
          *((_QWORD *)v25 + 3) = v24;
        }
        v26 = *((_QWORD *)v25 + 2);
      }
      else
      {
        v26 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v27 = v26 / 0x3E8;
      if ( !v22 )
      {
        if ( 10000 * (v17 - (unsigned int)v27) >= (__int64)(v20[4] - v20[5] - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_34;
        ++*((_DWORD *)v20 + 12);
      }
      v28 = *((_WORD *)v20 + 4);
      if ( (v28 & 2) == 0 )
      {
        if ( (v28 & 4) != 0 )
        {
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_34;
          }
          v30 = 11LL;
        }
        else
        {
          *((_WORD *)v20 + 4) = v28 | 4;
          *((_DWORD *)v20 + 47) = v27 + 10;
          if ( (_DWORD)v27 == -10 )
            *((_DWORD *)v20 + 47) = 1;
          TcpTimerReschedule((__int64)v20, v27);
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_34;
          }
          v30 = 10LL;
        }
        WPP_SF_Dd(
          *((_QWORD *)v29 + 3),
          v30,
          &WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
          0xEEEEEEEEEEEEEEEFuLL * (((char *)v20 - (_BYTE *)TimerTable) >> 4),
          v27);
      }
LABEL_34:
      KeReleaseSpinLockFromDpcLevel(v20);
LABEL_19:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (byte_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    *(_QWORD *)v35.Data4 = 0LL;
    *(_QWORD *)&v35.Data1 = a1;
    LODWORD(v33) = a6;
    McTemplateK0pqqqxx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      240LL * a5,
      &v35,
      a1,
      v33,
      v7,
      a5,
      *((_QWORD *)TimerTable + 30 * a5 + 3),
      *((_QWORD *)TimerTable + 30 * a5 + 2));
  }
}
