/*
 * XREFs of TcpRackTimeout
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqq_EtwWriteTransfer
 *     TcpComputeRtoTcbSend
 *     TcpEnterLossRecovery
 *     TcpQueryMicrosecondCount
 *     TcpSackRetransmitTcbSend
 *     TcpSendTrackerDetectLoss
 *     TcpSendTrackerUpdateReoWnd
 *     TcpShouldEnterLossRecovery
 *     TcpStartTimerTcbInternal
 */

void __fastcall TcpRackTimeout(PKSPIN_LOCK SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  int MicrosecondCount; // eax
  int v5; // r9d
  int v6; // r14d
  int v7; // r8d
  unsigned __int8 v8; // dl
  int updated; // r15d
  int v10; // eax
  int v11; // eax
  KSPIN_LOCK *v12; // rcx
  int v13; // eax
  unsigned __int8 v14; // [rsp+20h] [rbp-88h]
  __int64 v15; // [rsp+20h] [rbp-88h]
  unsigned __int8 v16; // [rsp+28h] [rbp-80h]
  unsigned __int8 v17[8]; // [rsp+28h] [rbp-80h]
  unsigned int v18; // [rsp+30h] [rbp-78h]
  __int64 v19; // [rsp+30h] [rbp-78h]
  unsigned int v20; // [rsp+38h] [rbp-70h]
  __int64 v21; // [rsp+38h] [rbp-70h]
  BOOL v22; // [rsp+40h] [rbp-68h]
  unsigned int v23; // [rsp+50h] [rbp-58h] BYREF
  GUID v24; // [rsp+58h] [rbp-50h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v20 = *((_DWORD *)SpinLock + 178) >> 3;
  v5 = *((_DWORD *)SpinLock + 36);
  v6 = MicrosecondCount;
  v18 = *((_DWORD *)SpinLock + 180);
  v16 = (*((_DWORD *)SpinLock + 31) & 0x3FC00u) >= 0xC00;
  v7 = *((_DWORD *)SpinLock + 34);
  v14 = (*((_DWORD *)SpinLock + 31) & 0xC0000) == 0x40000;
  v8 = HIBYTE(*((_DWORD *)SpinLock + 202)) & 1;
  v23 = 0;
  updated = TcpSendTrackerUpdateReoWnd((unsigned __int64)(SpinLock + 121), v8, v7, v5, v14, v16, v18, v20);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
  {
    v13 = *((_DWORD *)SpinLock + 31) & 0xC0000;
    *(_QWORD *)v24.Data4 = 0LL;
    *(_QWORD *)&v24.Data1 = SpinLock;
    v22 = v13 == 0x40000;
    LODWORD(v21) = (*((_DWORD *)SpinLock + 202) >> 23) & 1;
    LODWORD(v19) = *((_DWORD *)SpinLock + 263);
    *(_DWORD *)v17 = *((_DWORD *)SpinLock + 36);
    LODWORD(v15) = *((_DWORD *)SpinLock + 34);
    McTemplateK0pqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RACK_TIMEOUT,
      &v24,
      SpinLock,
      v15,
      *(_QWORD *)v17,
      v19,
      v21,
      v22);
  }
  v10 = TcpComputeRtoTcbSend((__int64)SpinLock);
  *((_DWORD *)SpinLock + 187) += v10;
  TcpStartTimerTcbInternal((__int64)SpinLock, 0, v10, v3, LockArray_high, 0);
  if ( (unsigned __int8)TcpSendTrackerDetectLoss((__int64)(SpinLock + 121), updated, v6, &v23, 0LL) )
  {
    v11 = *((_DWORD *)SpinLock + 31);
    *((_DWORD *)SpinLock + 202) |= 0x800000u;
    if ( (v11 & 0xC0000) == 0x40000 )
    {
      TcpSackRetransmitTcbSend(SpinLock, 0LL, 0);
    }
    else
    {
      if ( !TcpShouldEnterLossRecovery((__int64)SpinLock) )
      {
        return;
      }
      TcpEnterLossRecovery(v12, LockArray_high, v3, *((_DWORD *)SpinLock + 263));
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
