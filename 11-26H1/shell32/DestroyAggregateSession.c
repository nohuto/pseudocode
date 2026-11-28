/*
 * XREFs of DestroyAggregateSession @ 0x18001DCF0
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x18001DD30 (TlgRegisterAggregateProviderEx.c)
 *     CreateTlgAggregateSession @ 0x18001DF6C (CreateTlgAggregateSession.c)
 *     TlgUnregisterAggregateProvider @ 0x18001E55C (TlgUnregisterAggregateProvider.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x18001DC84 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)lpMem);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
