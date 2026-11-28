/*
 * XREFs of IppLogThrottledEvent @ 0x14018F9AC
 * Callers:
 *     IppReassemblyFindLocation @ 0x14010DEB8 (IppReassemblyFindLocation.c)
 * Callees:
 *     <none>
 */

void __fastcall IppLogThrottledEvent(__int64 a1, __int64 a2, volatile signed __int64 *a3)
{
  signed __int64 v3; // rcx
  __int64 v4; // rdx
  signed __int64 v5; // rax
  volatile signed __int64 v6; // rtt
  _OWORD *ErrorLogEntry; // rax

  v3 = MEMORY[0xFFFFF78000000014];
  v4 = MEMORY[0xFFFFF78000000014] - 864000000000LL;
  while ( 1 )
  {
    v5 = *a3;
    if ( *a3 )
    {
      if ( v5 > v4 )
        break;
    }
    v6 = *a3;
    if ( v6 == _InterlockedCompareExchange64(a3, v3, v5) )
    {
      ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
      if ( ErrorLogEntry )
      {
        *ErrorLogEntry = 0LL;
        ErrorLogEntry[1] = 0LL;
        ErrorLogEntry[2] = 0LL;
        *((_DWORD *)ErrorLogEntry + 3) = -2147479442;
        IoWriteErrorLogEntry(ErrorLogEntry);
      }
      return;
    }
  }
}
