/*
 * XREFs of KdpCopyCodeStream
 * Callers:
 *     KdpAddBreakpoint
 *     KdpInsertBreakpoint
 *     KdpLowRestoreBreakpoint
 *     KdpLowWriteContent
 *     KdpRemoveBreakpoint
 *     KdpSetOwedBreakpoints
 * Callees:
 *     KdpCopyMemoryChunks
 */

__int64 __fastcall KdpCopyCodeStream(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 result; // rax

  result = KdpCopyMemoryChunks(a1, a2, a3, a3, a4 | 0x80u, 0LL);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  KdpOweBreakpoint = 1;
  if ( (a4 & 5) == 5 )
  {
    result = KdpCopyMemoryChunks(a1, a2, a3, a3, a4 | 0xC0u, 0LL);
    if ( (int)result >= 0 )
    {
      return 259LL;
    }
  }
  return result;
}
