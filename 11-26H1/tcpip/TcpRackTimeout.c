/*
 * XREFs of TcpRackTimeout @ 0x1400F6564
 * Callers:
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpComputeRtoTcbSend @ 0x1400335E0 (TcpComputeRtoTcbSend.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpEnterLossRecovery @ 0x14004DCB8 (TcpEnterLossRecovery.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpSendTrackerDetectLoss @ 0x1400F6730 (TcpSendTrackerDetectLoss.c)
 *     TcpSendTrackerUpdateReoWnd @ 0x1400F6950 (TcpSendTrackerUpdateReoWnd.c)
 *     TcpShouldEnterLossRecovery @ 0x1400F6BE0 (TcpShouldEnterLossRecovery.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x140121E3C (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpRackTimeout(char *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  int MicrosecondCount; // eax
  int v5; // r9d
  int v6; // r14d
  int v7; // r8d
  int v8; // edx
  int updated; // r15d
  unsigned int v10; // eax
  int v11; // eax
  char *v12; // rcx
  int v13; // eax
  char v14; // [rsp+20h] [rbp-88h]
  char v15; // [rsp+28h] [rbp-80h]
  int v16; // [rsp+30h] [rbp-78h]
  int v17; // [rsp+38h] [rbp-70h]
  int v18; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v19[2]; // [rsp+58h] [rbp-50h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v17 = *((_DWORD *)SpinLock + 178) >> 3;
  v5 = *((_DWORD *)SpinLock + 36);
  v6 = MicrosecondCount;
  v16 = *((_DWORD *)SpinLock + 180);
  v15 = (*((_DWORD *)SpinLock + 31) & 0x3FC00u) >= 0xC00;
  v7 = *((_DWORD *)SpinLock + 34);
  v14 = (*((_DWORD *)SpinLock + 31) & 0xC0000) == 0x40000;
  v8 = HIBYTE(*((_DWORD *)SpinLock + 202)) & 1;
  v18 = 0;
  updated = TcpSendTrackerUpdateReoWnd((int)SpinLock + 968, v8, v7, v5, v14, v15, v16, v17);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) && byte_140236822 < 0 )
  {
    v13 = *((_DWORD *)SpinLock + 31) & 0xC0000;
    v19[1] = 0LL;
    v19[0] = SpinLock;
    McTemplateK0pqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RACK_TIMEOUT,
      (unsigned int)v19,
      (_DWORD)SpinLock,
      *((_DWORD *)SpinLock + 34),
      *((_DWORD *)SpinLock + 36),
      *((_DWORD *)SpinLock + 263),
      (*((_DWORD *)SpinLock + 202) & 0x800000) != 0,
      v13 == 0x40000);
  }
  v10 = TcpComputeRtoTcbSend((__int64)SpinLock);
  *((_DWORD *)SpinLock + 187) += v10;
  TcpStartTimerTcbInternal((__int64)SpinLock, 0LL, v10, v3, LockArray_high, 0);
  if ( (unsigned __int8)TcpSendTrackerDetectLoss((int)SpinLock + 968, updated, v6, (unsigned int)&v18, 0LL) )
  {
    v11 = *((_DWORD *)SpinLock + 31);
    *((_DWORD *)SpinLock + 202) |= 0x800000u;
    if ( (v11 & 0xC0000) == 0x40000 )
    {
      TcpSackRetransmitTcbSend(SpinLock, 0LL, 0);
    }
    else
    {
      if ( !(unsigned __int8)TcpShouldEnterLossRecovery(SpinLock) )
        return;
      TcpEnterLossRecovery(v12, LockArray_high, v3);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
