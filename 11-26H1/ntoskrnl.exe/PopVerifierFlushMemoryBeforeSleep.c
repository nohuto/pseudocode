/*
 * XREFs of PopVerifierFlushMemoryBeforeSleep
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     MmPerformMemoryListCommand
 */

__int64 PopVerifierFlushMemoryBeforeSleep()
{
  __int64 result; // rax
  int v1; // ebx

  result = (unsigned int)PopSimulate;
  if ( (PopSimulate & 0x80u) != 0 || MmVerifierTrimAtPowerTransition )
  {
    v1 = 2;
    do
    {
      MmPerformMemoryListCommand(2, (ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL);
      MmPerformMemoryListCommand(3, (ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL);
      MmPerformMemoryListCommand(3, (ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL);
      --v1;
    }
    while ( v1 );
    return MmPerformMemoryListCommand(4, (ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL);
  }
  return result;
}
