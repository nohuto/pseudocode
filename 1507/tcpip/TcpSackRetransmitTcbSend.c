/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C00756D8
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0046F00 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00747A4 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C000154C (TcpLocateTcbSack.c)
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C001DD2C (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0076020 (InetSendDatagramsOnPathAf.c)
 *     TcpLocateTcbSend @ 0x1C0076114 (TcpLocateTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qDd @ 0x1C0174F04 (WPP_SF_qDd_ea_1C0174F04.c)
 */

void __fastcall TcpSackRetransmitTcbSend(__int64 a1, __int64 *a2)
{
  int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  char *v6; // r11
  int v7; // r15d
  unsigned __int64 v8; // r13
  __int64 v9; // rcx
  TraceLoggingHProvider *v10; // rdx
  int v11; // edi
  unsigned int v12; // r9d
  int v13; // ecx
  int v14; // esi
  __int64 v15; // rdi
  __int64 v16; // rax
  char *v17; // r12
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // r14d
  char *v22; // rdx
  __int64 v23; // rax
  __int128 v24; // xmm1
  __int64 v25; // xmm0_8
  __int64 v26; // [rsp+70h] [rbp-39h] BYREF
  __int64 v27; // [rsp+78h] [rbp-31h] BYREF
  int v28[4]; // [rsp+80h] [rbp-29h] BYREF
  __int128 v29; // [rsp+90h] [rbp-19h]
  __int64 v30; // [rsp+A0h] [rbp-9h]
  char v31; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v32; // [rsp+110h] [rbp+67h] BYREF
  __int64 v33; // [rsp+120h] [rbp+77h] BYREF
  int v34; // [rsp+128h] [rbp+7Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v34 = LockArray_high;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = 0LL;
  v7 = *(_DWORD *)(a1 + 192)
     + *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL)
     + *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL)
     - *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL);
  LOBYTE(v32) = 0;
  v8 = MicrosecondCount / 0x3E8;
  if ( v7 <= 0 )
    goto LABEL_9;
  if ( a2 )
  {
    v27 = 0LL;
  }
  else
  {
    a2 = &v27;
    if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(a1 + 652), *(_DWORD **)(a1 + 24)) )
    {
      TcpUpdatePathInfoTcb(a1);
      v6 = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 688);
  v10 = &WPP_GLOBAL_Control;
  LOWORD(v33) = (_WORD)v6;
  v11 = *(_DWORD *)(v9 + 4);
  if ( v11 - *(_DWORD *)(v9 + 44) >= 0 )
    goto LABEL_6;
  v17 = v6;
  v26 = *(_QWORD *)(v9 + 16);
  v28[0] = v11;
  while ( 1 )
  {
    v18 = TcpLocateTcbSack(a1, v11, &v26);
    v19 = *(_QWORD *)(a1 + 688);
    if ( v18 )
      break;
    v20 = v26;
    if ( v26 != *(_QWORD *)(v19 + 16) || v11 - *(_DWORD *)(v26 + 8) >= 0 )
      v20 = *(_QWORD *)v26;
LABEL_26:
    v21 = *(_DWORD *)(v20 + 8) - v11;
    if ( v7 < v21 )
      v21 = v7;
    if ( v17 )
    {
      v22 = v17;
      v24 = v29;
      *(_OWORD *)v17 = *(_OWORD *)v28;
      v25 = v30;
      *((_OWORD *)v17 + 1) = v24;
      *((_QWORD *)v17 + 4) = v25;
    }
    else
    {
      v17 = &v31;
      v22 = 0LL;
    }
    v28[0] = v11;
    TcpLocateTcbSend(a1, v22, v28);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        22LL,
        &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids,
        a1,
        v21,
        v28[0]);
    }
    v23 = TcpBeginTcbSend(a1, v28, v21, 16, &v33, (unsigned __int8 *)&v32, v34, v8);
    v6 = 0LL;
    *a2 = v23;
    if ( !v23 )
    {
      v7 = 0;
      goto LABEL_37;
    }
    v7 -= v21;
    v11 += v21;
    do
      a2 = (__int64 *)*a2;
    while ( *a2 );
    if ( !v7 || v11 - *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL) >= 0 )
      goto LABEL_37;
  }
  if ( *((_DWORD *)v18 + 2) != *(_DWORD *)(v19 + 44) )
  {
    v11 = *((_DWORD *)v18 + 3);
    v20 = *v18;
    goto LABEL_26;
  }
  v11 = *(_DWORD *)(v19 + 44);
LABEL_37:
  v10 = &WPP_GLOBAL_Control;
  LockArray_high = v34;
  *(_DWORD *)(*(_QWORD *)(a1 + 688) + 4LL) = v11;
LABEL_6:
  v12 = *(_DWORD *)(a1 + 168);
  if ( v7 >= v12 )
  {
    v13 = *(_DWORD *)(a1 + 124);
    if ( (int)(v12 + *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 152) - v13) < 0
      && (int)(v12 + *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 264) - v13) < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids,
          a1,
          v12,
          *(_DWORD *)(a1 + 128));
      }
      v16 = TcpBeginTcbSend(a1, 0LL, *(_DWORD *)(a1 + 168), 16, &v33, (unsigned __int8 *)&v32, LockArray_high, v8);
      v6 = 0LL;
      *a2 = v16;
      if ( v16 )
        a2 = (__int64 *)v16;
    }
  }
  *a2 = (__int64)v6;
  v14 = v27;
  if ( v27 )
  {
    v15 = *(_QWORD *)(a1 + 656);
    if ( v15 )
      (*(void (__fastcall **)(_QWORD, TraceLoggingHProvider *))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(
        *(_QWORD *)(a1 + 656),
        v10);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    InetSendDatagramsOnPathAf(
      *(_QWORD *)(a1 + 16),
      v14,
      0,
      0,
      *(_QWORD *)(a1 + 640),
      *(_QWORD *)(a1 + 24),
      v15,
      6,
      *(_QWORD *)(a1 + 632),
      a1 + 112,
      (unsigned __int8)v32,
      16,
      v33 & 2,
      *(_WORD *)(a1 + 174));
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v15);
  }
  else
  {
LABEL_9:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  }
}
