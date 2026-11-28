/*
 * XREFs of SetEvent_0 @ 0x18013BB62
 * Callers:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 *     ?GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z @ 0x180514510 (-GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x180514710 (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetEvent_0(HANDLE hEvent)
{
  return SetEvent(hEvent);
}
