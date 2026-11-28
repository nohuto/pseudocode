/*
 * XREFs of TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C011D6DC
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetTraceFailData @ 0x1C011C5C8 (InetTraceFailData.c)
 */

void __fastcall TcpCreateAndConnectTcbTimeWaitCollision(__int64 a1, __int64 a2, __int16 a3)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  int v5; // r8d
  unsigned __int64 v6; // r9
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v8; // rbx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  _InterlockedIncrement(&TcpTimeWaitCollisions);
  InetTraceFailData((__int64)&TcpInetTransport, 0x611u, a3, -1073741302);
  KeAcquireSpinLockAtDpcLevel(&TcpTimeWaitCollisionSpinLock);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v5 = 2073600000;
  v6 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpTimeWaitCollisionLogs >= 120000 )
    v5 = 120000 << TcpTimeWaitCollisionLogs;
  if ( TcpTimeWaitCollisionLogTickCount
    && (int)v6 - TcpTimeWaitCollisionLogTickCount >= 0
    && (int)v6 - TcpTimeWaitCollisionLogTickCount - v5 < 0 )
  {
    KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
  }
  else
  {
    TcpTimeWaitCollisionLogTickCount = MicrosecondCount / 0x3E8;
    ++TcpTimeWaitCollisionLogs;
    KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    v8 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      memset(ErrorLogEntry, 0, 0x30uLL);
      v8[3] = -2147479421;
      IoWriteErrorLogEntry(v8);
    }
  }
}
