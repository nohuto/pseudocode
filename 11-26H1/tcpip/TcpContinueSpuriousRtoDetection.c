/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1400B240C
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400496B0 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     TcpTcbChangeCongestionState @ 0x14004DF38 (TcpTcbChangeCongestionState.c)
 *     NlppIsCachedPathInformationValid @ 0x14004E1C0 (NlppIsCachedPathInformationValid.c)
 *     TcpUpdateTcbSend @ 0x14004E790 (TcpUpdateTcbSend.c)
 *     TcpLocateTcbSend @ 0x14004F640 (TcpLocateTcbSend.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B09E4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1400B2164 (TcpTerminateSpuriousRtoDetection.c)
 *     CcmClientSpuriousTimeout @ 0x1400B2240 (CcmClientSpuriousTimeout.c)
 *     InetReferenceNextHopAf @ 0x1400B3DD0 (InetReferenceNextHopAf.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     Bbr2SetCongestionState @ 0x1401569BC (Bbr2SetCongestionState.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(PKSPIN_LOCK SpinLock, int a2)
{
  unsigned int LockArray_high; // r13d
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v6; // edx
  unsigned int v7; // r9d
  int v8; // edi
  int v9; // ecx
  unsigned __int64 v10; // r15
  char v11; // r12
  _DWORD *v12; // rdx
  int v13; // ecx
  int v14; // r8d
  int v15; // r10d
  int v16; // r9d
  unsigned int v17; // esi
  int v18; // ecx
  unsigned __int64 v19; // r15
  _QWORD *v20; // rax
  _QWORD *v21; // r15
  volatile signed __int64 *v22; // rdi
  int v24; // edx
  __int16 v25; // ax
  int v26; // [rsp+20h] [rbp-B9h]
  char v27[4]; // [rsp+A0h] [rbp-39h] BYREF
  _WORD v28[2]; // [rsp+A4h] [rbp-35h] BYREF
  _OWORD v29[2]; // [rsp+A8h] [rbp-31h] BYREF
  int v30; // [rsp+C8h] [rbp-11h]
  unsigned __int128 v31; // [rsp+D0h] [rbp-9h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_DWORD *)SpinLock + 31);
  v7 = v6 >> 7;
  v27[0] = 0;
  v8 = (v6 >> 7) & 3;
  v9 = v6 & 0x180;
  v10 = MicrosecondCount;
  if ( v9 == 384 )
  {
    if ( *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 236) >= 0 )
      goto LABEL_24;
  }
  else if ( v9 == 256 && *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 236) > 0 )
  {
    goto LABEL_24;
  }
  *((_DWORD *)SpinLock + 31) = v6 ^ (v6 ^ ((v7 - 1) << 7)) & 0x180;
  if ( (((_BYTE)v7 - 1) & 3) == 2 )
  {
    if ( !a2 )
    {
      v11 = 0;
      goto LABEL_6;
    }
LABEL_24:
    TcpTerminateSpuriousRtoDetection((__int64)SpinLock, v8);
    return 0;
  }
  v25 = *((_WORD *)SpinLock + 388);
  if ( v25 && (v25 & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 128LL);
  CcmClientSpuriousTimeout((__int64)SpinLock, 1);
  *((_DWORD *)SpinLock + 178) *= 2;
  *((_DWORD *)SpinLock + 202) &= ~1u;
  *((_DWORD *)SpinLock + 31) &= 0xFFFC027F;
  TcpTcbChangeCongestionState((__int64)SpinLock, 0);
  if ( (SpinLock[99] & 7) == 6 )
    Bbr2SetCongestionState(SpinLock, 0LL);
  if ( (SpinLock[97] & 4) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 8) + 8LL);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 2) != 0 )
  {
    v26 = *((_DWORD *)SpinLock + 35);
    v31 = (unsigned __int64)SpinLock;
    McTemplateK0pq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
      (const GUID *)&v31,
      SpinLock,
      v26);
  }
  TcpUpdateTcbSend((__int64)SpinLock, *((_DWORD *)SpinLock + 36));
  if ( a2 )
    return 0;
  v11 = 1;
LABEL_6:
  v12 = (_DWORD *)SpinLock[4];
  v13 = *((_DWORD *)SpinLock + 46);
  v28[0] = 0;
  if ( !NlppIsCachedPathInformationValid(v13, v12) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  v14 = *((_DWORD *)SpinLock + 44);
  v15 = *((_DWORD *)SpinLock + 36);
  v16 = *((_DWORD *)SpinLock + 112);
  v17 = 2 * v14;
  v18 = *((_DWORD *)SpinLock + 34) - v15 - 2 * v14;
  if ( v18 + v16 < 0 || *((_DWORD *)SpinLock + 40) + v18 < 0 )
  {
    v24 = *((_DWORD *)SpinLock + 34) - v14 - v15;
    if ( v24 + v16 < 0 || v24 + *((_DWORD *)SpinLock + 40) < 0 )
    {
      v28[0] = 0;
      goto LABEL_23;
    }
    v17 = *((_DWORD *)SpinLock + 44);
  }
  v28[0] = 0;
  if ( v17 )
  {
    v19 = v10 / 0x3E8;
    if ( (*((_DWORD *)SpinLock + 31) & 0x180) != 0 )
    {
      memset(v29, 0, sizeof(v29));
      v30 = 0;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17LL,
          &WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids,
          SpinLock,
          v17,
          v15);
      }
      LODWORD(v29[0]) = *((_DWORD *)SpinLock + 36);
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v29);
      v20 = TcpBeginTcbSend((__int64)SpinLock, (int *)v29, v17, 16, v28, v27, LockArray_high, v19, 0LL, 0LL);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16LL,
          &WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids,
          SpinLock,
          v17,
          *((_DWORD *)SpinLock + 35));
      }
      v20 = TcpBeginTcbSend((__int64)SpinLock, 0LL, v17, 16, v28, v27, LockArray_high, v19, 0LL, 0LL);
    }
    v21 = v20;
    if ( v20 )
    {
      v22 = (volatile signed __int64 *)SpinLock[115];
      if ( v22 )
        InetReferenceNextHopAf(SpinLock[3], SpinLock[115]);
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      InetFastSendDatagramsOnPathAf(
        SpinLock[3],
        v21,
        0LL,
        0,
        SpinLock[114],
        SpinLock[4],
        (__int64)v22,
        6u,
        (KSPIN_LOCK *)SpinLock[113],
        (__int16 *)SpinLock + 58,
        (unsigned __int8)v27[0],
        16,
        v28[0] & 2,
        *((unsigned __int16 *)SpinLock + 406),
        *((_WORD *)SpinLock + 91),
        *((_DWORD *)SpinLock + 111),
        1u,
        0,
        SpinLock[106],
        v17);
      if ( v22 )
        InetDereferenceNextHopAf(SpinLock[3], v22);
      return 1;
    }
  }
LABEL_23:
  if ( (*((_DWORD *)SpinLock + 31) & 0x180) != 0 )
    goto LABEL_24;
  if ( v11 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return 1;
  }
  return 0;
}
