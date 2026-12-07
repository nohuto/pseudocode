/*
 * XREFs of KdpSuspendAllBreakpoints
 * Callers:
 *     KdDisableDebuggerWithLock
 * Callees:
 *     KdpLowWriteContent
 */

char KdpSuspendAllBreakpoints()
{
  unsigned int i; // ebx
  __int64 v1; // rcx
  char result; // al

  for ( i = 1; i <= 0x20; ++i )
  {
    v1 = i - 1;
    result = dword_140F4D360[10 * v1] & 5;
    if ( result == 1 )
    {
      dword_140F4D360[10 * v1] |= 4u;
      result = KdpLowWriteContent(v1);
    }
  }
  return result;
}
