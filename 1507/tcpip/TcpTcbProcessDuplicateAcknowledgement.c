/*
 * XREFs of TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C000154C (TcpLocateTcbSack.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0001590 (TcpLimitedTransmitTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     NlppIsCachedPathInformationValid @ 0x1C001DD2C (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00747A4 (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00755E4 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00756D8 (TcpSackRetransmitTcbSend.c)
 *     TcpAllocateRecoveryTcb @ 0x1C00762B8 (TcpAllocateRecoveryTcb.c)
 *     TcpTcbEcnProcessCwndReduction @ 0x1C0076324 (TcpTcbEcnProcessCwndReduction.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     TcpComputeRtoTcbSend @ 0x1C00A14D8 (TcpComputeRtoTcbSend.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqqq @ 0x1C011BD60 (Template_pqqqq.c)
 *     Template_pqqqqqq @ 0x1C011BE04 (Template_pqqqqqq.c)
 *     TcpLogPerformanceImpactedTcb @ 0x1C011E850 (TcpLogPerformanceImpactedTcb.c)
 */

void __fastcall TcpTcbProcessDuplicateAcknowledgement(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  char v5; // r14
  __int16 v6; // cx
  char v7; // al
  _DWORD *v8; // rax
  unsigned __int8 v9; // al
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // dx
  unsigned int v16; // r9d
  unsigned int v17; // r8d
  unsigned int v18; // ecx
  unsigned int v19; // edx
  __int64 v20; // rcx
  int v21; // edx
  unsigned int v22; // eax
  unsigned int LockArray_high; // edi
  unsigned int v24; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v26; // rcx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  int v29; // r8d
  unsigned int v30; // edx
  __int64 v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // rcx
  unsigned int v34; // eax
  int v35; // [rsp+20h] [rbp-49h]
  __int64 v36; // [rsp+28h] [rbp-41h]
  __int64 v37; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v38[2]; // [rsp+58h] [rbp-11h] BYREF
  __int128 v39; // [rsp+68h] [rbp-1h] BYREF
  __int128 v40; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v41[2]; // [rsp+88h] [rbp+1Fh] BYREF

  v4 = (*(unsigned __int16 *)(a1 + 120) >> 9) & 3;
  v5 = a2;
  if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
  {
    TcpCcmNotifyEvent(a1, 4, 1, *(_DWORD *)(a1 + 124), v35, 0);
  }
  else if ( dword_1C01C00E4 == 1
         && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
         && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v40 = (unsigned __int64)a1;
    Template_pqqqq(
      4096,
      (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
      (unsigned int)&v40,
      a1,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 196),
      1,
      *(_DWORD *)(a1 + 124));
  }
  v6 = (*(_WORD *)(a1 + 120) >> 9) & 3;
  if ( !v6 )
    goto LABEL_7;
  if ( (*(_BYTE *)(a1 + 568) & 4) == 0 )
    goto LABEL_58;
  if ( v6 == 3 )
    goto LABEL_9;
  if ( !v5
    || (v20 = *(_QWORD *)(a1 + 688),
        v21 = *(_DWORD *)(v20 + 8),
        v37 = *(_QWORD *)(v20 + 16),
        TcpLocateTcbSack(a1, v21, &v37))
    || *(_QWORD *)v37
    || *(_DWORD *)(*(_QWORD *)(a1 + 688) + 8LL) - *(_DWORD *)(v37 + 12) <= 0 )
  {
LABEL_58:
    TcpTerminateSpuriousRtoDetection(a1, (*(unsigned __int16 *)(a1 + 120) >> 9) & 3, a3);
LABEL_7:
    v7 = 0;
    goto LABEL_8;
  }
  v7 = TcpContinueSpuriousRtoDetection(a1);
LABEL_8:
  if ( v7 )
    return;
LABEL_9:
  v8 = *(_DWORD **)(a1 + 688);
  if ( v8 && *(_DWORD *)(a1 + 124) - *v8 < 0 )
  {
    if ( (*(_WORD *)(a1 + 120) & 0x600) != 0 || v4 != 2 )
      goto LABEL_16;
    v22 = TcpComputeRtoTcbSend(a1);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v24 = v22;
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal(a1, 0, v24, MicrosecondCount / 0x3E8, LockArray_high, 0);
    *(_DWORD *)(a1 + 116) |= 0x10000u;
    a2 = LockArray_high;
LABEL_91:
    TcpTcbDelay(a1, a2, a3);
LABEL_16:
    v10 = (KSPIN_LOCK *)a1;
LABEL_17:
    KeReleaseSpinLockFromDpcLevel(v10);
    return;
  }
  v9 = *(_BYTE *)(a1 + 164);
  if ( v9 < 3u )
  {
    v10 = (KSPIN_LOCK *)a1;
    if ( (*(_BYTE *)(a1 + 568) & 4) == 0 || v5 )
    {
      TcpLimitedTransmitTcbSend((unsigned int *)a1);
      return;
    }
    goto LABEL_17;
  }
  if ( v9 != 3 )
  {
    if ( (*(_BYTE *)(a1 + 568) & 4) != 0 && (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
    {
      TcpSackRetransmitTcbSend(a1);
      return;
    }
    if ( (*(_BYTE *)(a1 + 567) & 7) != 2 )
      *(_DWORD *)(a1 + 192) += *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 116) |= 0x10000u;
    LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
    goto LABEL_91;
  }
  if ( TcpAllocateRecoveryTcb(a1) )
  {
    v12 = *(_DWORD *)(a1 + 124);
    v11 = *(_QWORD *)(a1 + 688);
    *(_DWORD *)(a1 + 116) |= 0x8000000u;
    *(_DWORD *)(v11 + 4) = v12;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 8LL) = *(_DWORD *)(a1 + 132);
    LODWORD(v11) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL) = v11;
  }
  if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
  {
    ++**(_DWORD **)(*(_QWORD *)(a1 + 664) + 16LL);
    v26 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
    if ( *(_DWORD *)(v26 + 100) != -1 )
    {
      *(_DWORD *)(v26 + 40) += *(_DWORD *)(a1 + 192);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 44LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664)
                                                                                             + 16LL)
                                                                                 + 100LL);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 36LL);
    }
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
    *(_BYTE *)(v11 + 56) = 1;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
  {
    LODWORD(v11) = *(_DWORD *)(a1 + 192);
    if ( (unsigned int)v11 >= *(_DWORD *)(a1 + 196) )
    {
      if ( dword_1C01C00E4 != 1 )
        goto LABEL_37;
      if ( TcpipTraceFiltersExist && (*(_WORD *)(a1 + 578) & 0x1000) == 0 )
        goto LABEL_34;
      LODWORD(v36) = *(_DWORD *)(a1 + 196);
      v38[0] = a1;
      v38[1] = 0LL;
      Template_pqq(v11, (unsigned int)&TCP_SLOW_START_TO_CONG_AVOIDANCE, (unsigned int)v38, a1, v11, v36);
    }
  }
  if ( dword_1C01C00E4 == 1 )
  {
LABEL_34:
    if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v39 = (unsigned __int64)a1;
      LODWORD(v36) = *(_DWORD *)(a1 + 132);
      Template_pqq(v11, (unsigned int)&TCP_LOSS_RECOVERY_ENTRY, (unsigned int)&v39, a1, *(_DWORD *)(a1 + 124), v36);
    }
  }
LABEL_37:
  if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(a1 + 652), *(_DWORD **)(a1 + 24)) )
    TcpUpdatePathInfoTcb(a1);
  v14 = *(_WORD *)(a1 + 558);
  if ( v14 > 4u && *(_DWORD *)(a1 + 196) == -1 )
  {
    v13 = *(_DWORD *)(a1 + 192);
    v27 = 2 * v14 * *(_DWORD *)(a1 + 168);
    if ( v13 <= v27 )
    {
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v41[0] = a1;
        v41[1] = 0LL;
        Template_pqqqqqq(v27, (unsigned int)&TCP_INITIAL_CWND_ADJUSTED, (unsigned int)v41, a1, v13, 4, 0, 0, 0, 0);
      }
      *(_WORD *)(a1 + 558) = 4;
      TcpLogPerformanceImpactedTcb();
    }
  }
  if ( (*(_BYTE *)(a1 + 567) & 7) != 2 )
  {
    if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 648) > 0 )
    {
      v15 = *(_WORD *)(a1 + 558);
      if ( v15 <= 4u )
        goto LABEL_43;
      v28 = *(_DWORD *)(a1 + 152);
      v29 = *(_DWORD *)(a1 + 168);
      if ( *(_DWORD *)(a1 + 192) < v28 )
        v28 = *(_DWORD *)(a1 + 192);
      if ( v28 >> 1 >= v29 * (unsigned int)v15 )
      {
LABEL_43:
        v16 = *(_DWORD *)(a1 + 192);
        v17 = *(_DWORD *)(a1 + 152);
        v18 = v17;
        if ( v16 < v17 )
          v18 = *(_DWORD *)(a1 + 192);
        v19 = v15 * *(_DWORD *)(a1 + 168);
        if ( v19 <= v18 >> 1 )
        {
          v30 = *(_DWORD *)(a1 + 152);
          if ( v16 < v17 )
            v30 = *(_DWORD *)(a1 + 192);
          v19 = v30 >> 1;
        }
        *(_DWORD *)(a1 + 196) = v19;
      }
      else
      {
        *(_DWORD *)(a1 + 196) = 4 * v29;
      }
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 196);
      *(_DWORD *)(a1 + 648) = *(_DWORD *)(a1 + 132) - 1;
      TcpTcbEcnProcessCwndReduction(a1);
    }
    *(_DWORD *)(a1 + 192) += 3 * *(_DWORD *)(a1 + 168);
  }
  if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
    v32 = *(_DWORD *)(a1 + 196);
    if ( v32 > *(_DWORD *)(v31 + 76) )
      *(_DWORD *)(v31 + 76) = v32;
    v33 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
    v34 = *(_DWORD *)(a1 + 196);
    if ( v34 < *(_DWORD *)(v33 + 80) )
      *(_DWORD *)(v33 + 80) = v34;
  }
  TcpFastRetransmitTcbSend(a1, v13);
}
