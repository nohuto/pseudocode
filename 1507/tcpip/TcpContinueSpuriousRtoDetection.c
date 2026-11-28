/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C0075264
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0046F00 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpUpdateTcbSend @ 0x1C0001A5C (TcpUpdateTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C001DD2C (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00755E4 (TcpTerminateSpuriousRtoDetection.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0076020 (InetSendDatagramsOnPathAf.c)
 *     TcpLocateTcbSend @ 0x1C0076114 (TcpLocateTcbSend.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C011BABC (Template_pq.c)
 *     WPP_SF_qDd @ 0x1C0174F04 (WPP_SF_qDd_ea_1C0174F04.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int LockArray_high; // r14d
  __int64 MicrosecondCount; // rax
  unsigned __int16 v6; // cx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // r15d
  __int64 v11; // r8
  char v12; // r12
  unsigned __int64 v13; // rsi
  __int16 v15; // ax
  int v16; // edx
  int v17; // r9d
  unsigned int v18; // ebx
  int *v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rbx
  __int16 v22; // ax
  __int64 v23; // rcx
  int v24; // [rsp+28h] [rbp-69h]
  unsigned __int8 v25; // [rsp+78h] [rbp-19h] BYREF
  __int16 v26; // [rsp+7Ch] [rbp-15h] BYREF
  int v27[10]; // [rsp+80h] [rbp-11h] BYREF
  _QWORD v28[2]; // [rsp+A8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *(_WORD *)(a1 + 120);
  v7 = MicrosecondCount;
  v8 = ((unsigned __int64)MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = *(_QWORD *)(a1 + 688);
  v10 = (v6 >> 9) & 3;
  v25 = 0;
  v11 = *(unsigned int *)(v9 + 8);
  v12 = 0;
  v13 = (v8 + ((unsigned __int64)(v7 - v8) >> 1)) >> 9;
  if ( *(_DWORD *)(a1 + 124) - (int)v11 >= 0 )
    goto LABEL_2;
  v11 = 1536LL;
  v15 = v6 ^ (v6 ^ (((v6 >> 9) - 1) << 9)) & 0x600;
  *(_WORD *)(a1 + 120) = v15;
  if ( (v15 & 0x600) == 0x400 )
  {
    if ( a2 )
      goto LABEL_2;
  }
  else
  {
    v22 = *(_WORD *)(a1 + 552);
    if ( v22 && (v22 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 140LL);
    if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
    {
      TcpCcmNotifyEvent(a1, 7, 0, 0, v24, 1);
    }
    else
    {
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 168) * *(unsigned __int16 *)(a1 + 558);
      *(_DWORD *)(a1 + 196) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 12LL);
    }
    v23 = *(_QWORD *)(a1 + 688);
    *(_WORD *)(a1 + 120) &= 0xF9FFu;
    v12 = 1;
    *(_DWORD *)v23 = *(_DWORD *)(a1 + 124);
    if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
      ++*(_DWORD *)(v23 + 64);
    }
    if ( dword_1C01C00E4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v23 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
        {
          v28[0] = a1;
          v28[1] = 0LL;
          Template_pq(v23, &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT, v28, a1);
        }
      }
    }
    TcpUpdateTcbSend(a1, *(_DWORD *)(a1 + 132));
    if ( a2 )
      return 0;
  }
  if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(a1 + 652), *(_DWORD **)(a1 + 24)) )
    TcpUpdatePathInfoTcb(a1);
  v16 = *(_DWORD *)(a1 + 168);
  v17 = *(_DWORD *)(a1 + 132);
  v11 = *(unsigned int *)(a1 + 124);
  v18 = 2 * v16;
  if ( (int)v11 + *(_DWORD *)(a1 + 264) - 2 * v16 - v17 < 0 || (int)(v11 + *(_DWORD *)(a1 + 152) - v18 - v17) < 0 )
  {
    if ( (int)v11 + *(_DWORD *)(a1 + 264) - v17 - v16 < 0
      || (v18 = *(_DWORD *)(a1 + 168), (int)v11 + *(_DWORD *)(a1 + 152) - v17 - v16 < 0) )
    {
      v18 = 0;
    }
  }
  v26 = 0;
  if ( v18 )
  {
    if ( (*(_WORD *)(a1 + 120) & 0x600) != 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          27LL,
          &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids,
          a1,
          v18,
          v17);
      }
      v27[0] = *(_DWORD *)(a1 + 132);
      TcpLocateTcbSend(a1, 0LL, v27);
      v19 = v27;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          26LL,
          &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids,
          a1,
          v18,
          *(_DWORD *)(a1 + 128));
      }
      v19 = 0LL;
    }
    v20 = TcpBeginTcbSend(a1, v19, v18, 16, &v26, &v25, LockArray_high, v13);
    if ( v20 )
    {
      v21 = *(_QWORD *)(a1 + 656);
      if ( v21 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 656));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
      InetSendDatagramsOnPathAf(
        *(_QWORD *)(a1 + 16),
        v20,
        0,
        0,
        *(_QWORD *)(a1 + 640),
        *(_QWORD *)(a1 + 24),
        v21,
        6,
        *(_QWORD *)(a1 + 632),
        a1 + 112,
        v25,
        16,
        v26 & 2,
        *(_WORD *)(a1 + 174));
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v21);
      return 1;
    }
  }
  if ( (*(_WORD *)(a1 + 120) & 0x600) != 0 )
  {
LABEL_2:
    TcpTerminateSpuriousRtoDetection(a1, v10, v11);
    return 0;
  }
  if ( !v12 )
    return 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  return 1;
}
