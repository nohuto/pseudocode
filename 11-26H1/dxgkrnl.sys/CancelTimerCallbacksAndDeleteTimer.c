/*
 * XREFs of CancelTimerCallbacksAndDeleteTimer
 * Callers:
 *     DestroyAggregateSession
 *     TlgUnregisterAggregateProvider
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall CancelTimerCallbacksAndDeleteTimer(__int64 a1)
{
  __int64 v2; // rdx
  __int16 v3; // ax
  _EX_TIMER *v4; // rcx
  BOOLEAN result; // al
  _EXT_DELETE_PARAMETERS Parameters; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 360) )
  {
    v2 = *(_QWORD *)(a1 + 264);
    memset(&Parameters, 0, sizeof(Parameters));
    v3 = *(_WORD *)(v2 + 56);
    *(_WORD *)(v2 + 56) = 2;
    if ( v3 == 1 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 264) + 32LL), Executive, 0, 0, 0LL);
    }
    v4 = *(_EX_TIMER **)(a1 + 360);
    memset(&Parameters, 0, sizeof(Parameters));
    result = ExDeleteTimer(v4, 1u, 1u, &Parameters);
    *(_QWORD *)(a1 + 360) = 0LL;
  }
  return result;
}
