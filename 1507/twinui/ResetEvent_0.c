/*
 * XREFs of ResetEvent_0 @ 0x18013BDA2
 * Callers:
 *     ?GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z @ 0x180514510 (-GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x180514710 (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ResetEvent_0(HANDLE hEvent)
{
  return ResetEvent(hEvent);
}
