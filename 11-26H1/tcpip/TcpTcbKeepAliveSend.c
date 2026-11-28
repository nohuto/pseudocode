/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1400B3F40
 * Callers:
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     TcpComputeTcbRcvWnd @ 0x140048010 (TcpComputeTcbRcvWnd.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     InetReferenceNextHopAf @ 0x1400B3DD0 (InetReferenceNextHopAf.c)
 *     TcpTcbEcnCodepoint @ 0x1400B43E0 (TcpTcbEcnCodepoint.c)
 *     TcpTcbEcnFlags @ 0x1400B4490 (TcpTcbEcnFlags.c)
 *     InetInspectQueryQoSFlowHandle @ 0x1400B4AE0 (InetInspectQueryQoSFlowHandle.c)
 *     TcpipTransferActivityIDToNBL @ 0x140115E10 (TcpipTransferActivityIDToNBL.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpTcbKeepAliveSend(unsigned int *SpinLock, __int64 *a2)
{
  __int64 *v2; // rsi
  _DWORD *v4; // rdx
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // bl
  unsigned int v15; // r12d
  unsigned int v16; // ebp
  __int64 v17; // rax
  _BYTE *v18; // r14
  __int64 v19; // rbx
  char v20; // al
  volatile signed __int64 *v21; // rbx
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-D8h]
  unsigned int BugCheckOnFailurea; // [rsp+20h] [rbp-D8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D0h]
  int Prioritya; // [rsp+28h] [rbp-D0h]
  __int64 v26; // [rsp+A0h] [rbp-58h] BYREF
  GUID v27; // [rsp+A8h] [rbp-50h] BYREF

  SpinLock[30] &= ~0x4000u;
  v2 = &v26;
  v26 = 0LL;
  if ( a2 )
    v2 = a2;
  if ( (*((_BYTE *)SpinLock + 794) & 4) == 0 && (SpinLock[202] & 0x40) == 0 || SpinLock[299] )
    goto LABEL_31;
  v4 = (_DWORD *)*((_QWORD *)SpinLock + 4);
  if ( v4[7] != SpinLock[46] || v4[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v4 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  if ( dword_14022C424
    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    Prioritya = 0;
    BugCheckOnFailurea = SpinLock[34];
    *(_QWORD *)v27.Data4 = 0LL;
    *(_QWORD *)&v27.Data1 = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECTION_KEEPALIVE,
      &v27,
      (__int64)SpinLock,
      BugCheckOnFailurea,
      Prioritya);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbInternal((__int64)SpinLock, 4LL, SpinLock[192], MicrosecondCount / 0x3E8, LockArray_high, 4);
  *(_QWORD *)Priority = 0LL;
  BugCheckOnFailure = TcpSendDatagramsComplete;
  v7 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 21LL);
  *v2 = v7;
  if ( v7 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v9, v8) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*v2 + 16) + 10LL) + *(_QWORD *)(*v2 + 16) + 16LL) = 0LL;
    v10 = *v2;
    v11 = *(_QWORD *)(*v2 + 8);
    *(_QWORD *)(*v2 + 208) = SpinLock[16];
    *(_QWORD *)(v10 + 168) = InetInspectQueryQoSFlowHandle(*((_QWORD *)SpinLock + 113));
    if ( *((_QWORD *)SpinLock + 139) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v13, v12) )
      *(_QWORD *)(v10 + 280) = *(_QWORD *)(*((_QWORD *)SpinLock + 139) + 88LL);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipTransferActivityIDToNBL(*v2, SpinLock, 24LL);
    v14 = *((_BYTE *)SpinLock + 801);
    v15 = SpinLock[34] - 1;
    v16 = (unsigned int)TcpComputeTcbRcvWnd((__int64)SpinLock) >> v14;
    if ( v16 > 0xFFFF )
      LOWORD(v16) = -1;
    v17 = *(_QWORD *)(v11 + 8);
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v18 = *(_BYTE **)(v17 + 24);
    else
      v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = *(unsigned int *)(v11 + 16);
    *(_WORD *)&v18[v19] = *((_WORD *)SpinLock + 58);
    *(_WORD *)&v18[v19 + 2] = *((_WORD *)SpinLock + 59);
    *(_DWORD *)&v18[v19 + 4] = _byteswap_ulong(v15);
    *(_DWORD *)&v18[v19 + 8] = _byteswap_ulong(SpinLock[132]);
    v18[v19 + 13] = TcpTcbEcnFlags(SpinLock, v15, 1LL) | 0x10;
    v20 = v18[v19 + 12] & 0xF;
    *(_WORD *)&v18[v19 + 14] = __ROR2__(v16, 8);
    *(_DWORD *)&v18[v19 + 16] = 0;
    v18[v19 + 12] = v20 & 0xA0 | 0x50;
    v18[v19 + 20] = 0;
    TcpTcbEcnCodepoint(SpinLock, v15, 1LL, v11 + 80, BugCheckOnFailure, *(_QWORD *)Priority);
    if ( v2 == &v26 )
    {
      v21 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
      if ( v21 )
        InetReferenceNextHopAf(*((_QWORD *)SpinLock + 3), *((unsigned int **)SpinLock + 115));
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      InetFastSendDatagramsOnPathAf(
        *((_QWORD *)SpinLock + 3),
        (_QWORD *)*v2,
        0LL,
        0,
        *((_QWORD *)SpinLock + 114),
        *((_QWORD *)SpinLock + 4),
        (__int64)v21,
        6u,
        *((KSPIN_LOCK **)SpinLock + 113),
        (__int16 *)SpinLock + 58,
        21,
        16,
        0,
        *((unsigned __int16 *)SpinLock + 406),
        *((_WORD *)SpinLock + 91),
        SpinLock[111],
        1u,
        0,
        0LL,
        0LL);
      if ( v21 )
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v21);
      TcpDereferenceTcb((__int64)SpinLock);
    }
  }
  else
  {
LABEL_31:
    if ( v2 == &v26 )
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
