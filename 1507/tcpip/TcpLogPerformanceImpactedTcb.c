/*
 * XREFs of TcpLogPerformanceImpactedTcb @ 0x1C011E850
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void TcpLogPerformanceImpactedTcb()
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 v1; // r8
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v3; // rdi

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0xA )
  {
    KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
    v1 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
    if ( TcpPerfImpactedConnectionLogTickCount
      && (int)v1 - TcpPerfImpactedConnectionLogTickCount >= 0
      && (int)v1 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
    {
      KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
    }
    else
    {
      TcpPerfImpactedConnectionLogTickCount = v1;
      KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
      ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
      v3 = ErrorLogEntry;
      if ( ErrorLogEntry )
      {
        memset(ErrorLogEntry, 0, 0x30uLL);
        v3[3] = -2147479418;
        IoWriteErrorLogEntry(v3);
      }
      _InterlockedExchange(&TcpPerfImpactedConnections, 0);
    }
  }
}
