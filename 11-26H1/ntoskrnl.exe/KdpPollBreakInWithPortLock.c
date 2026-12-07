/*
 * XREFs of KdpPollBreakInWithPortLock
 * Callers:
 *     KdpPrintString
 * Callees:
 *     <none>
 */

bool KdpPollBreakInWithPortLock()
{
  char v0; // bl

  v0 = 0;
  if ( (_BYTE)KdDebuggerEnabled )
  {
    if ( (_BYTE)word_140F4C304 )
    {
      v0 = 1;
      LOBYTE(word_140F4C304) = 0;
    }
    else
    {
      return (unsigned int)KdReceivePacket(8LL, 0LL, 0LL, 0LL, 0LL) == 0;
    }
  }
  return v0;
}
