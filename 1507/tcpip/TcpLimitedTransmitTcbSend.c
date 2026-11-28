/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C0001590
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C001DD2C (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0076020 (InetSendDatagramsOnPathAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qDd @ 0x1C0174F04 (WPP_SF_qDd_ea_1C0174F04.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  unsigned int v4; // r8d
  unsigned int v5; // edx
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // [rsp+90h] [rbp+8h] BYREF
  __int64 v11; // [rsp+98h] [rbp+10h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[163], *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb(SpinLock);
  v4 = SpinLock[42];
  v5 = SpinLock[33];
  v6 = SpinLock[31];
  v7 = SpinLock[48] + 2 * v4;
  if ( SpinLock[38] < v7 )
    v7 = SpinLock[38];
  if ( (int)(v4 + v5 - v6 - v7) > 0 || (int)(v4 + v5 - SpinLock[66] - v6) > 0 )
    goto LABEL_7;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids,
      SpinLock,
      v4,
      SpinLock[32]);
  }
  LOWORD(v11) = 0;
  v8 = TcpBeginTcbSend((int)SpinLock, 0, (__int64)&v11, (__int64)&v10, LockArray_high, v3);
  if ( v8 )
  {
    v9 = *((_QWORD *)SpinLock + 82);
    if ( v9 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock + 82));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v8,
      0,
      0,
      *((_QWORD *)SpinLock + 80),
      *((_QWORD *)SpinLock + 3),
      v9,
      6,
      *((_QWORD *)SpinLock + 79),
      (__int64)(SpinLock + 28),
      (unsigned __int8)v10,
      16,
      v11 & 2,
      *((_WORD *)SpinLock + 87));
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v9);
  }
  else
  {
LABEL_7:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
