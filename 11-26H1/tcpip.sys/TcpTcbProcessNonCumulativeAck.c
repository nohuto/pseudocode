/*
 * XREFs of TcpTcbProcessNonCumulativeAck
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     Bbr2GenerateRateSample
 *     Bbr2OnAck
 *     TcpComputeRtoTcbSend
 *     TcpContinueSpuriousRtoDetection
 *     TcpEnterLossRecovery
 *     TcpLimitedTransmitTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpSackRetransmitTcbSend
 *     TcpStartTimerTcbInternal
 *     TcpTcbDelay
 *     TcpTerminateSpuriousRtoDetection
 */

void __fastcall TcpTcbProcessNonCumulativeAck(
        _DWORD *SpinLock,
        char a2,
        unsigned int a3,
        unsigned int *a4,
        _DWORD *a5,
        char a6)
{
  unsigned int v6; // ebp
  unsigned int v9; // r15d
  int v11; // ebx
  unsigned int v12; // ecx
  int v13; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int LockArray_high; // edx
  int v16; // eax
  __int64 v17; // rdx

  v6 = *a4;
  v9 = a4[1];
  v11 = SpinLock[31] & 0x180;
  if ( v11 )
  {
    if ( (*((_BYTE *)SpinLock + 793) & 1) == 0 )
    {
      goto LABEL_8;
    }
    if ( v11 == 384 || !a2 )
    {
      goto LABEL_9;
    }
    if ( (SpinLock[202] & 0x400000) != 0 )
    {
LABEL_8:
      TcpTerminateSpuriousRtoDetection((__int64)SpinLock, (SpinLock[31] >> 7) & 3);
      goto LABEL_9;
    }
    if ( TcpContinueSpuriousRtoDetection((PKSPIN_LOCK)SpinLock, 0) )
    {
      return;
    }
  }
LABEL_9:
  v12 = SpinLock[31];
  if ( ((v12 >> 18) & 3) != 0 )
  {
    if ( ((SpinLock[31] >> 18) & 3) == 1 )
    {
      if ( a2 && a6 && (SpinLock[32] & 0x60) == 0 )
      {
        v16 = TcpComputeRtoTcbSend((__int64)SpinLock);
        SpinLock[187] = v16;
        TcpStartTimerTcbInternal((__int64)SpinLock, 0, v16, v9, v6, 0);
      }
      if ( (*((_BYTE *)SpinLock + 793) & 1) != 0 )
      {
        TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock, 0LL, a3);
        goto LABEL_39;
      }
      if ( (SpinLock[31] & 0x3FC00u) > 0xC00
        && (SpinLock[201] & 0x200) != 0
        && ((SpinLock[198] & 7) == 1
         || (SpinLock[198] & 7) == 2
         || (SpinLock[198] & 7) == 3
         || (SpinLock[198] & 7u) - 4 <= 1) )
      {
        SpinLock[49] += SpinLock[44];
      }
      SpinLock[30] |= 0x2000u;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    }
    else
    {
      if ( ((SpinLock[31] >> 18) & 3) != 2 )
      {
        goto LABEL_39;
      }
      if ( (v12 & 0x180) != 0 || v11 != 256 )
      {
        goto LABEL_30;
      }
      v13 = TcpComputeRtoTcbSend((__int64)SpinLock);
      MicrosecondCount = TcpQueryMicrosecondCount(v6, 0);
      TcpStartTimerTcbInternal((__int64)SpinLock, 0, v13, MicrosecondCount / 0x3E8, v6, 0);
      SpinLock[30] |= 0x2000u;
      LockArray_high = v6;
    }
    TcpTcbDelay((__int64)SpinLock, LockArray_high);
LABEL_30:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    goto LABEL_39;
  }
  if ( (SpinLock[202] & 0x800000) != 0 || (SpinLock[248] & 8) == 0 && (v12 & 0x3FC00) == 0xC00 )
  {
    TcpEnterLossRecovery((PKSPIN_LOCK)SpinLock, v6, v9, a3);
  }
  else
  {
    if ( (v12 & 0x3FC00) >= 0xC00 || (*((_BYTE *)SpinLock + 793) & 1) != 0 && !a2 )
    {
      goto LABEL_30;
    }
    TcpLimitedTransmitTcbSend((PKSPIN_LOCK)SpinLock);
  }
LABEL_39:
  if ( (SpinLock[198] & 7) == 6 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    Bbr2GenerateRateSample((__int64)SpinLock, v17, a5);
    Bbr2OnAck((__int64)SpinLock, (__int64)a5, a5[9]);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
