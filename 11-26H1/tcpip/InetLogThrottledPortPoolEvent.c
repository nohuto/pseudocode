/*
 * XREFs of InetLogThrottledPortPoolEvent @ 0x140156220
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x1400F3E90 (InetAcquireWildcardPortUnderLock.c)
 *     TcpSelectWildcardPort @ 0x1401653C4 (TcpSelectWildcardPort.c)
 * Callees:
 *     <none>
 */

void __fastcall InetLogThrottledPortPoolEvent(int a1, volatile signed __int64 *a2)
{
  signed __int64 v3; // r8
  __int64 v4; // r9
  signed __int64 v5; // rax
  volatile signed __int64 v6; // rtt
  _OWORD *ErrorLogEntry; // rax

  v3 = MEMORY[0xFFFFF78000000014];
  v4 = MEMORY[0xFFFFF78000000014] - 864000000000LL;
  while ( 1 )
  {
    v5 = *a2;
    if ( *a2 )
    {
      if ( v5 > v4 )
        break;
    }
    v6 = *a2;
    if ( v6 == _InterlockedCompareExchange64(a2, v3, v5) )
    {
      ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
      if ( ErrorLogEntry )
      {
        *ErrorLogEntry = 0LL;
        ErrorLogEntry[1] = 0LL;
        ErrorLogEntry[2] = 0LL;
        *((_DWORD *)ErrorLogEntry + 3) = a1;
        IoWriteErrorLogEntry(ErrorLogEntry);
      }
      return;
    }
  }
}
