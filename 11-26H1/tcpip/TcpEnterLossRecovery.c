/*
 * XREFs of TcpEnterLossRecovery @ 0x14004DCB8
 * Callers:
 *     TcpRackTimeout @ 0x1400F6564 (TcpRackTimeout.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 * Callees:
 *     TcpComputeRtoTcbSend @ 0x1400335E0 (TcpComputeRtoTcbSend.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpTcbChangeCongestionState @ 0x14004DF38 (TcpTcbChangeCongestionState.c)
 *     CcmClientEnterLossRecovery @ 0x14004DFE8 (CcmClientEnterLossRecovery.c)
 *     NlppIsCachedPathInformationValid @ 0x14004E1C0 (NlppIsCachedPathInformationValid.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x14004E1E8 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x14004E34C (TcpFastRetransmitTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     Bbr2SetCongestionState @ 0x1401569BC (Bbr2SetCongestionState.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpEnterLossRecovery(char *SpinLock, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // eax
  __int64 v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // r8
  unsigned int v15; // ecx
  __int64 v16; // r8
  int v17; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+28h] [rbp-50h]
  unsigned __int128 v19; // [rsp+30h] [rbp-48h] BYREF

  v3 = a2;
  CcmClientEnterLossRecovery();
  *((_DWORD *)SpinLock + 236) = *((_DWORD *)SpinLock + 36);
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 13);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) && (byte_140236823 & 4) != 0 )
  {
    v18 = *((_DWORD *)SpinLock + 36);
    v17 = *((_DWORD *)SpinLock + 34);
    v19 = (unsigned __int64)SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_LOSS_RECOVERY_ENTRY,
      (const GUID *)&v19,
      (__int64)SpinLock,
      v17,
      v18);
  }
  TcpTcbChangeCongestionState(SpinLock, 1LL);
  if ( (SpinLock[792] & 7) == 6 )
    Bbr2SetCongestionState(SpinLock, 1LL);
  if ( (SpinLock[798] & 8) != 0 )
  {
    *((_DWORD *)SpinLock + 241) = *(_DWORD *)&SpinLock[(*((_DWORD *)SpinLock + 50) < *((_DWORD *)SpinLock + 262)
                                                      ? 0x350
                                                      : 0)
                                                     + 200];
    *(_QWORD *)(SpinLock + 956) = 0LL;
  }
  v6 = *((_DWORD *)SpinLock + 295);
  if ( v6 )
  {
    v7 = v6 - a3;
    v8 = 0;
    if ( v7 >= 0 )
      v8 = v7;
    v9 = *((_DWORD *)SpinLock + 187);
    if ( v8 >= v9 )
      *((_DWORD *)SpinLock + 187) = 0;
    else
      *((_DWORD *)SpinLock + 187) = v9 - v8;
  }
  v10 = TcpComputeRtoTcbSend((__int64)SpinLock);
  *((_DWORD *)SpinLock + 187) += v10;
  TcpStartTimerTcbInternal((__int64)SpinLock, 0LL, v10, a3, v3, 0);
  if ( (SpinLock[776] & 2) != 0 )
  {
    v12 = *(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL);
    if ( *(_DWORD *)(v12 + 88) != -1 )
    {
      *(_DWORD *)(v12 + 28) += *((_DWORD *)SpinLock + 49);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL) + 32LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL)
                                                                                       + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL) + 24LL);
    }
    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL) + 44LL) = 1;
  }
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 46), *((_QWORD *)SpinLock + 4)) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  TcpCheckAndThrottleInitialCwndTcb(SpinLock);
  if ( (SpinLock[776] & 4) != 0 )
  {
    v13 = *((_DWORD *)SpinLock + 50);
    v14 = *(_QWORD *)(*((_QWORD *)SpinLock + 116) + 8LL);
    if ( v13 > *(_DWORD *)(v14 + 20) )
      *(_DWORD *)(v14 + 20) = v13;
    v15 = *((_DWORD *)SpinLock + 50);
    v16 = *(_QWORD *)(*((_QWORD *)SpinLock + 116) + 8LL);
    if ( v15 < *(_DWORD *)(v16 + 24) )
      *(_DWORD *)(v16 + 24) = v15;
  }
  return TcpFastRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
}
