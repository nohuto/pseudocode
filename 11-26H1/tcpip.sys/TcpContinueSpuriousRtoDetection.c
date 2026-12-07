/*
 * XREFs of TcpContinueSpuriousRtoDetection
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     Bbr2SetCongestionState
 *     CcmClientSpuriousTimeout
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetReferenceNextHopAf
 *     McTemplateK0pq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpBeginTcbSend
 *     TcpLocateTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpTcbChangeCongestionState
 *     TcpTerminateSpuriousRtoDetection
 *     TcpUpdatePathInfoTcb
 *     TcpUpdateTcbSend
 *     WPP_SF_qDD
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
  __int64 v20; // rax
  __int64 v21; // r15
  volatile signed __int64 *v22; // rdi
  int v24; // edx
  __int16 v25; // ax
  __int64 v26; // [rsp+20h] [rbp-B9h]
  int v27; // [rsp+20h] [rbp-B9h]
  char v28[4]; // [rsp+A0h] [rbp-39h] BYREF
  _WORD v29[2]; // [rsp+A4h] [rbp-35h] BYREF
  __int128 v30[2]; // [rsp+A8h] [rbp-31h] BYREF
  int v31; // [rsp+C8h] [rbp-11h]
  unsigned __int128 v32; // [rsp+D0h] [rbp-9h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_DWORD *)SpinLock + 31);
  v7 = v6 >> 7;
  v28[0] = 0;
  v8 = (v6 >> 7) & 3;
  v9 = v6 & 0x180;
  v10 = MicrosecondCount;
  if ( v9 == 384 )
  {
    if ( *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 236) >= 0 )
    {
      goto LABEL_24;
    }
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
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 128LL);
  }
  CcmClientSpuriousTimeout((__int64)SpinLock, 1);
  *((_DWORD *)SpinLock + 178) *= 2;
  *((_DWORD *)SpinLock + 202) &= ~1u;
  *((_DWORD *)SpinLock + 31) &= 0xFFFC027F;
  TcpTcbChangeCongestionState((__int64)SpinLock, 0);
  if ( (SpinLock[99] & 7) == 6 )
  {
    Bbr2SetCongestionState(SpinLock, 0LL);
  }
  if ( (SpinLock[97] & 4) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 8) + 8LL);
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 2) != 0 )
  {
    v27 = *((_DWORD *)SpinLock + 35);
    v32 = (unsigned __int64)SpinLock;
    McTemplateK0pq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
      (const GUID *)&v32,
      SpinLock,
      v27);
  }
  TcpUpdateTcbSend((__int64)SpinLock, *((_DWORD *)SpinLock + 36));
  if ( a2 )
  {
    return 0;
  }
  v11 = 1;
LABEL_6:
  v12 = (_DWORD *)SpinLock[4];
  v13 = *((_DWORD *)SpinLock + 46);
  v29[0] = 0;
  if ( !NlppIsCachedPathInformationValid(v13, v12) )
  {
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
  }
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
      v29[0] = 0;
      goto LABEL_23;
    }
    v17 = *((_DWORD *)SpinLock + 44);
  }
  v29[0] = 0;
  if ( v17 )
  {
    v19 = v10 / 0x3E8;
    if ( (*((_DWORD *)SpinLock + 31) & 0x180) != 0 )
    {
      memset(v30, 0, sizeof(v30));
      v31 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v26) = v17;
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids,
          SpinLock,
          v26,
          v15);
      }
      LODWORD(v30[0]) = *((_DWORD *)SpinLock + 36);
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v30);
      v20 = TcpBeginTcbSend((__int64)SpinLock, v30, v17, 16, v29, v28, LockArray_high, v19, 0LL, 0LL);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v26) = v17;
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids,
          SpinLock,
          v26,
          *((_DWORD *)SpinLock + 35));
      }
      v20 = TcpBeginTcbSend((__int64)SpinLock, 0LL, v17, 16, v29, v28, LockArray_high, v19, 0LL, 0LL);
    }
    v21 = v20;
    if ( v20 )
    {
      v22 = (volatile signed __int64 *)SpinLock[115];
      if ( v22 )
      {
        InetReferenceNextHopAf(SpinLock[3], (unsigned int *)SpinLock[115]);
      }
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      InetFastSendDatagramsOnPathAf(
        SpinLock[3],
        v21,
        0LL,
        0,
        SpinLock[114],
        SpinLock[4],
        (__int64)v22,
        6,
        (PKSPIN_LOCK)SpinLock[113],
        (unsigned __int16 *)SpinLock + 58,
        (unsigned __int8)v28[0],
        16,
        v29[0] & 2,
        *((unsigned __int16 *)SpinLock + 406),
        *((_WORD *)SpinLock + 91),
        *((_DWORD *)SpinLock + 111),
        1u,
        0,
        SpinLock[106],
        v17);
      if ( v22 )
      {
        InetDereferenceNextHopAf(SpinLock[3], v22);
      }
      return 1;
    }
  }
LABEL_23:
  if ( (*((_DWORD *)SpinLock + 31) & 0x180) != 0 )
  {
    goto LABEL_24;
  }
  if ( v11 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return 1;
  }
  return 0;
}
