/*
 * XREFs of TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0046F00
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     NlppIsCachedPathInformationValid @ 0x1C001DD2C (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00747A4 (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00756D8 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqqq @ 0x1C011BD60 (Template_pqqqq.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAcknowledgement(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v4; // edi
  int v8; // ecx
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  int v11; // eax
  unsigned int v12; // ecx
  bool v13; // zf
  int v15; // r10d
  int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  char v20; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // rcx
  unsigned int v26; // eax
  int v27; // [rsp+20h] [rbp-68h]
  __int64 v28; // [rsp+28h] [rbp-60h]
  __int128 v29; // [rsp+40h] [rbp-48h] BYREF
  __int128 v30; // [rsp+50h] [rbp-38h] BYREF

  v4 = a2 - a3;
  if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
  {
    TcpCcmNotifyEvent(a1, 3, v4, a2, v27, 0);
  }
  else if ( dword_1C01C00E4 == 1
         && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
         && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v29 = (unsigned __int64)a1;
    Template_pqqqq(
      a1,
      (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
      (unsigned int)&v29,
      a1,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 152),
      v4,
      *(_DWORD *)(a1 + 124) - v4,
      a1,
      0LL);
  }
  v8 = *(_DWORD *)(a1 + 116);
  if ( (v8 & 0x8000000) != 0 )
  {
    if ( a2 - *(_DWORD *)(*(_QWORD *)(a1 + 688) + 8LL) >= 0 )
    {
      *(_BYTE *)(a1 + 164) = 0;
      *(_WORD *)(a1 + 120) &= ~0x80u;
      v19 = v8 & 0xF7FFFFFF;
      v20 = *(_BYTE *)(a1 + 567) & 7;
      *(_DWORD *)(a1 + 116) = v19;
      if ( v20 != 2 )
        *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 196);
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        v30 = (unsigned __int64)a1;
        LODWORD(v28) = *(_DWORD *)(a1 + 132);
        Template_pqq(v19, (unsigned int)&TCP_LOSS_RECOVERY_EXIT, (unsigned int)&v30, a1, *(_DWORD *)(a1 + 124), v28);
      }
    }
    else if ( !a4 )
    {
      if ( (*(_BYTE *)(a1 + 568) & 4) != 0 )
      {
        TcpSackRetransmitTcbSend(a1);
      }
      else
      {
        if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(a1 + 652), *(_DWORD **)(a1 + 24)) )
          TcpUpdatePathInfoTcb(a1);
        if ( (*(_BYTE *)(a1 + 567) & 7) != 2 )
          *(_DWORD *)(a1 + 192) += *(_DWORD *)(a1 + 168) - v4;
        if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
          ++**(_DWORD **)(*(_QWORD *)(a1 + 664) + 16LL);
        *(_DWORD *)(a1 + 116) |= 0x10000u;
        LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpTcbDelay(a1, v21, v22);
        TcpFastRetransmitTcbSend(a1);
      }
      return 0;
    }
    return 1;
  }
  if ( (*(_BYTE *)(a1 + 567) & 7) != 2 )
  {
    v9 = *(_DWORD *)(a1 + 192);
    v10 = *(_DWORD *)(a1 + 156);
    if ( v9 < v10 )
    {
      if ( v9 >= *(_DWORD *)(a1 + 196) )
      {
        v15 = *(_DWORD *)(a1 + 168);
        v16 = v4;
        if ( 4 * v15 < v4 )
          v16 = 4 * v15;
        if ( v16 * *(_DWORD *)(a1 + 168) / v9 <= 1 )
        {
          v17 = 1;
        }
        else
        {
          if ( 4 * v15 < v4 )
            v4 = 4 * v15;
          v17 = v4 * v15 / v9;
        }
        v18 = v9 + v17;
        if ( v18 > v10 )
          v18 = *(_DWORD *)(a1 + 156);
        v13 = (*(_BYTE *)(a1 + 552) & 4) == 0;
        *(_DWORD *)(a1 + 192) = v18;
        if ( !v13 )
        {
          v25 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
          ++*(_DWORD *)(v25 + 56);
          v26 = *(_DWORD *)(a1 + 192);
          if ( v26 > *(_DWORD *)(v25 + 72) )
            *(_DWORD *)(v25 + 72) = v26;
        }
      }
      else
      {
        v11 = v4;
        v12 = 4 * *(_DWORD *)(a1 + 168);
        if ( v12 < v4 )
          v11 = 4 * *(_DWORD *)(a1 + 168);
        if ( v9 + v11 < v10 )
        {
          if ( v12 < v4 )
            v4 = 4 * *(_DWORD *)(a1 + 168);
          v10 = v9 + v4;
        }
        v13 = (*(_BYTE *)(a1 + 552) & 4) == 0;
        *(_DWORD *)(a1 + 192) = v10;
        if ( !v13 )
        {
          v23 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
          ++*(_DWORD *)(v23 + 60);
          v24 = *(_DWORD *)(a1 + 192);
          if ( v24 > *(_DWORD *)(v23 + 68) )
            *(_DWORD *)(v23 + 68) = v24;
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 552) & 2) != 0 && *(_BYTE *)(a1 + 164) )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 76LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 84LL) += *(unsigned __int8 *)(a1 + 164);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 88LL);
  }
  *(_BYTE *)(a1 + 164) = 0;
  *(_WORD *)(a1 + 120) &= ~0x80u;
  return (*(_WORD *)(a1 + 120) & 0x600) == 0 || !(unsigned __int8)TcpContinueSpuriousRtoDetection(a1);
}
