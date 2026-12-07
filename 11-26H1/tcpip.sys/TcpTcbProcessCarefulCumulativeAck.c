/*
 * XREFs of TcpTcbProcessCarefulCumulativeAck
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     Bbr2GenerateRateSample
 *     Bbr2OnAck
 *     Bbr2SetCongestionState
 *     CcmClientCumulativeAck
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpSackRetransmitTcbSend
 *     TcpTcbChangeCongestionState
 *     TcpTcbDelay
 *     TcpUpdatePathInfoTcb
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAck(PKSPIN_LOCK SpinLock, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  unsigned int v6; // esi
  __int64 v10; // rdx
  int v11; // edx
  __int64 v12; // rax
  int v13; // ecx
  unsigned int v15; // edi
  __int64 v16; // rcx
  _QWORD *v17; // rax
  unsigned int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+28h] [rbp-60h]
  unsigned __int128 v21; // [rsp+40h] [rbp-48h] BYREF

  v6 = a2 - a3;
  if ( (SpinLock[99] & 7) == 6
    && (*((_DWORD *)SpinLock + 31) & 0xC0000) == 0x40000
    && a2 - *((_DWORD *)SpinLock + 236) >= 0 )
  {
    Bbr2SetCongestionState(SpinLock, 0LL);
  }
  CcmClientCumulativeAck((__int64)SpinLock, v6, a2);
  if ( (SpinLock[99] & 7) == 6 )
  {
    Bbr2GenerateRateSample((__int64)SpinLock, v10, a6);
    Bbr2OnAck((__int64)SpinLock, (__int64)a6, a6[9]);
  }
  *((_WORD *)SpinLock + 64) &= ~0x80u;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    v21 = 0LL;
    if ( unk_140236822 < 0 )
    {
      v18 = *((_DWORD *)SpinLock + 34) - v6;
      *(_QWORD *)&v21 = SpinLock;
      McTemplateK0pqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_CUM_ACK,
        (const GUID *)&v21,
        SpinLock,
        *((_DWORD *)SpinLock + 49),
        *((_DWORD *)SpinLock + 40),
        v6,
        v18);
    }
  }
  v11 = *((_DWORD *)SpinLock + 31);
  v12 = v11 & 0xC0000;
  if ( (_DWORD)v12 == 0x40000 )
  {
    LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( a2 - *((_DWORD *)SpinLock + 236) >= 0 )
    {
      *((_DWORD *)SpinLock + 202) &= ~0x800000u;
      v16 = 5 * v12;
      v17 = TcpipGlobalCounters;
      *((_DWORD *)SpinLock + 31) = v11 & 0xFFFC03FF;
      SpinLock[125] = 0LL;
      ++v17[8 * v16 + 14];
      TcpTcbChangeCongestionState((__int64)SpinLock, 0);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 4) != 0 )
      {
        LODWORD(v20) = *((_DWORD *)SpinLock + 36);
        LODWORD(v19) = *((_DWORD *)SpinLock + 34);
        v21 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LOSS_RECOVERY_EXIT,
          (const GUID *)&v21,
          SpinLock,
          v19,
          v20);
      }
      return 1;
    }
    if ( a4 )
    {
      return 1;
    }
    v15 = v6 + a5;
    if ( (*((_BYTE *)SpinLock + 793) & 1) != 0 )
    {
      TcpSackRetransmitTcbSend(SpinLock, 0LL, v15);
    }
    else
    {
      if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 46), (_DWORD *)SpinLock[4]) )
      {
        TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
      }
      *((_DWORD *)SpinLock + 30) |= 0x2000u;
      TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      TcpFastRetransmitTcbSend(SpinLock, v15);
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
    {
      return 1;
    }
    return TcpContinueSpuriousRtoDetection(SpinLock, a4) == 0;
  }
}
