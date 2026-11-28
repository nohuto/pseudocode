/*
 * XREFs of TcpTcbProcessCarefulCumulativeAck @ 0x1400496B0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     CcmClientCumulativeAck @ 0x140049A60 (CcmClientCumulativeAck.c)
 *     Bbr2OnAck @ 0x140049CBC (Bbr2OnAck.c)
 *     Bbr2GenerateRateSample @ 0x14004B088 (Bbr2GenerateRateSample.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x14004B174 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     TcpTcbChangeCongestionState @ 0x14004DF38 (TcpTcbChangeCongestionState.c)
 *     NlppIsCachedPathInformationValid @ 0x14004E1C0 (NlppIsCachedPathInformationValid.c)
 *     TcpFastRetransmitTcbSend @ 0x14004E34C (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 *     Bbr2SetCongestionState @ 0x1401569BC (Bbr2SetCongestionState.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAck(PKSPIN_LOCK SpinLock, int a2, int a3, int a4, int a5, __int64 a6)
{
  unsigned int v6; // esi
  __int64 v10; // rdx
  int v11; // edx
  __int64 v12; // rax
  int v13; // ecx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+28h] [rbp-60h]
  unsigned __int128 v19; // [rsp+40h] [rbp-48h] BYREF

  v6 = a2 - a3;
  if ( (SpinLock[99] & 7) == 6
    && (*((_DWORD *)SpinLock + 31) & 0xC0000) == 0x40000
    && a2 - *((_DWORD *)SpinLock + 236) >= 0 )
  {
    Bbr2SetCongestionState(SpinLock, 0LL);
  }
  CcmClientCumulativeAck(SpinLock, v6);
  if ( (SpinLock[99] & 7) == 6 )
  {
    Bbr2GenerateRateSample(SpinLock, v10, a6);
    Bbr2OnAck(SpinLock, a6, *(unsigned int *)(a6 + 36));
  }
  *((_WORD *)SpinLock + 64) &= ~0x80u;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    v19 = 0LL;
    if ( byte_140236822 < 0 )
      McTemplateK0pqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
        (unsigned int)&v19,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 49),
        *((_DWORD *)SpinLock + 40),
        v6,
        *((_DWORD *)SpinLock + 34) - v6,
        SpinLock,
        *((_QWORD *)&v19 + 1));
  }
  v11 = *((_DWORD *)SpinLock + 31);
  v12 = v11 & 0xC0000;
  if ( (_DWORD)v12 == 0x40000 )
  {
    LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( a2 - *((_DWORD *)SpinLock + 236) >= 0 )
    {
      *((_DWORD *)SpinLock + 202) &= ~0x800000u;
      v15 = 5 * v12;
      v16 = TcpipGlobalCounters;
      *((_DWORD *)SpinLock + 31) = v11 & 0xFFFC03FF;
      SpinLock[125] = 0LL;
      ++v16[8 * v15 + 14];
      TcpTcbChangeCongestionState(SpinLock, 0LL);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 4) != 0 )
      {
        LODWORD(v18) = *((_DWORD *)SpinLock + 36);
        LODWORD(v17) = *((_DWORD *)SpinLock + 34);
        v19 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LOSS_RECOVERY_EXIT,
          (const GUID *)&v19,
          (__int64)SpinLock,
          v17,
          v18);
      }
      return 1;
    }
    if ( a4 )
      return 1;
    if ( (*((_BYTE *)SpinLock + 793) & 1) != 0 )
    {
      TcpSackRetransmitTcbSend(SpinLock);
    }
    else
    {
      if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 46), SpinLock[4]) )
        TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
      *((_DWORD *)SpinLock + 30) |= 0x2000u;
      TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      TcpFastRetransmitTcbSend(SpinLock);
    }
    return 0;
  }
  else
  {
    if ( (SpinLock[97] & 2) != 0 && (v11 & 0x3FC00) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 64LL);
      *(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 72LL) += (unsigned __int8)(*((_DWORD *)SpinLock + 31) >> 10);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 76LL);
    }
    v13 = *((_DWORD *)SpinLock + 31);
    *((_DWORD *)SpinLock + 31) = v13 & 0xFFFC03FF;
    if ( (v13 & 0x180) == 0 )
      return 1;
    return (unsigned __int8)TcpContinueSpuriousRtoDetection(SpinLock) == 0;
  }
}
