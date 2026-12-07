/*
 * XREFs of KdpRestoreAllBreakpoints
 * Callers:
 *     KdEnableDebuggerWithLock
 * Callees:
 *     KdpLowRestoreBreakpoint
 */

char KdpRestoreAllBreakpoints()
{
  __int64 v0; // rbx
  int v1; // eax

  v0 = 0LL;
  do
  {
    v1 = dword_140F4D360[10 * v0] & 5;
    if ( (dword_140F4D360[10 * v0] & 5) == 5 )
    {
      dword_140F4D360[10 * v0] &= ~4u;
      LOBYTE(v1) = KdpLowRestoreBreakpoint(v0);
    }
    v0 = (unsigned int)(v0 + 1);
  }
  while ( (unsigned int)v0 < 0x20 );
  return v1;
}
