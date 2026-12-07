/*
 * XREFs of TcpEnterLossRecovery
 * Callers:
 *     TcpRackTimeout
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     Bbr2SetCongestionState
 *     CcmClientEnterLossRecovery
 *     McTemplateK0pqq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpCheckAndThrottleInitialCwndTcb
 *     TcpComputeRtoTcbSend
 *     TcpFastRetransmitTcbSend
 *     TcpStartTimerTcbInternal
 *     TcpTcbChangeCongestionState
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpEnterLossRecovery(PKSPIN_LOCK SpinLock, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rsi
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // r8
  unsigned int v16; // ecx
  __int64 v17; // r8
  int v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+28h] [rbp-50h]
  unsigned __int128 v20; // [rsp+30h] [rbp-48h] BYREF

  v5 = a2;
  CcmClientEnterLossRecovery((__int64)SpinLock);
  *((_DWORD *)SpinLock + 236) = *((_DWORD *)SpinLock + 36);
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v5 + 13);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 4) != 0 )
  {
    v19 = *((_DWORD *)SpinLock + 36);
    v18 = *((_DWORD *)SpinLock + 34);
    v20 = (unsigned __int64)SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_LOSS_RECOVERY_ENTRY,
      (const GUID *)&v20,
      SpinLock,
      v18,
      v19);
  }
  TcpTcbChangeCongestionState((__int64)SpinLock, 1);
  if ( (SpinLock[99] & 7) == 6 )
  {
    Bbr2SetCongestionState(SpinLock, 1LL);
  }
  if ( (*((_BYTE *)SpinLock + 798) & 8) != 0 )
  {
    *((_DWORD *)SpinLock + 241) = *(_DWORD *)((char *)SpinLock
                                            + (*((_DWORD *)SpinLock + 50) < *((_DWORD *)SpinLock + 262) ? 0x350 : 0)
                                            + 200);
    *(PKSPIN_LOCK)((char *)SpinLock + 956) = 0LL;
  }
  v8 = *((_DWORD *)SpinLock + 295);
  if ( v8 )
  {
    v9 = v8 - a3;
    v10 = 0;
    if ( v9 >= 0 )
    {
      v10 = v9;
    }
    v11 = *((_DWORD *)SpinLock + 187);
    if ( v10 >= v11 )
    {
      *((_DWORD *)SpinLock + 187) = 0;
    }
    else
    {
      *((_DWORD *)SpinLock + 187) = v11 - v10;
    }
  }
  v12 = TcpComputeRtoTcbSend((__int64)SpinLock);
  *((_DWORD *)SpinLock + 187) += v12;
  TcpStartTimerTcbInternal((__int64)SpinLock, 0, v12, a3, v5, 0);
  if ( (SpinLock[97] & 2) != 0 )
  {
    v13 = *(_QWORD *)(SpinLock[116] + 16);
    if ( *(_DWORD *)(v13 + 88) != -1 )
    {
      *(_DWORD *)(v13 + 28) += *((_DWORD *)SpinLock + 49);
      *(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 32LL) += *(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 24LL);
    }
    *(_BYTE *)(*(_QWORD *)(SpinLock[116] + 16) + 44LL) = 1;
  }
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 46), (_DWORD *)SpinLock[4]) )
  {
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
  }
  TcpCheckAndThrottleInitialCwndTcb((__int64)SpinLock);
  if ( (SpinLock[97] & 4) != 0 )
  {
    v14 = *((_DWORD *)SpinLock + 50);
    v15 = *(_QWORD *)(SpinLock[116] + 8);
    if ( v14 > *(_DWORD *)(v15 + 20) )
    {
      *(_DWORD *)(v15 + 20) = v14;
    }
    v16 = *((_DWORD *)SpinLock + 50);
    v17 = *(_QWORD *)(SpinLock[116] + 8);
    if ( v16 < *(_DWORD *)(v17 + 24) )
    {
      *(_DWORD *)(v17 + 24) = v16;
    }
  }
  TcpFastRetransmitTcbSend(SpinLock, a4);
}
