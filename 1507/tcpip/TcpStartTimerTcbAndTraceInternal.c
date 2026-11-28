/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80
 * Callers:
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueTcbSack @ 0x1C0075A6C (TcpEnqueueTcbSack.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00B1220 (TcpTryToStartSynOrRstValidation.c)
 *     TcpBeginProbeTcbSend @ 0x1C00B2950 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C011A828 (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011AFD4 (TcpRestartTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C011DCA0 (TcpDisconnectTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C01216C8 (TcpDelayOrScheduleAck.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C01220D8 (TcpRestartNormalTcbDelivery.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C0C8 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOffloadReceiveRequest @ 0x1C012DE90 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C012E6C0 (TcpOffloadSatisfyReceives.c)
 *     TcpFinAcknowledged @ 0x1C012FC74 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqqqxxii @ 0x1C011C11C (Template_pqqqxxii.c)
 */

__int16 __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        char a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  int v6; // eax
  __int64 v9; // rcx
  __int64 v10; // r9
  char v11; // bp
  int v12; // edx
  __int16 result; // ax
  __int64 v14; // rbx
  __int64 v15; // r8
  unsigned __int16 v16; // dx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v18[2]; // [rsp+78h] [rbp-50h] BYREF

  v6 = a4 + a3;
  v9 = *(_QWORD *)(a1 + 56);
  v10 = a2 & 0x7F;
  v11 = a3;
  if ( v6 != *(_DWORD *)(a1 + 4 * v10 + 732) )
  {
    if ( !v6 )
      v6 = 1;
    *(_DWORD *)(a1 + 712 + 4 * v10 + 20) = v6;
    v12 = *(_DWORD *)(a1 + 728);
    if ( !v12 || v6 - v12 < 0 )
    {
      v14 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle, a3);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v14 + 24)) )
        RtlResumeTimerWheel(*(_QWORD *)(v14 + 24), a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v14 + 24), a1 + 712) )
        TcpPartitionUpdateNextExpirationTick(v14, *(_DWORD *)(a1 + 728));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  result = Microsoft_Windows_TCPIPEnableBits;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v15 = 48LL * a5;
    result = TimerTable[v15 + 4];
    if ( result )
      v16 = --result;
    else
      v16 = 2;
    if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
    {
      v18[1] = 0LL;
      v18[0] = a1;
      return Template_pqqqxxii(
               48 * a5,
               48 * a5 + v16,
               (unsigned int)v18,
               a1,
               a6,
               v11,
               a5,
               TimerTable[v15 + 3],
               TimerTable[v15 + 2],
               TimerTable[48 * a5 + 5 + v16],
               TimerTable[48 * a5 + 8 + v16]);
    }
  }
  return result;
}
