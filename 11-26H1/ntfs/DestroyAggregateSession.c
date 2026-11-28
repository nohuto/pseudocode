/*
 * XREFs of DestroyAggregateSession @ 0x14011F6E0
 * Callers:
 *     TlgUnregisterAggregateProvider @ 0x1400B9C80 (TlgUnregisterAggregateProvider.c)
 *     CreateTlgAggregateSession @ 0x14011F588 (CreateTlgAggregateSession.c)
 *     TlgRegisterAggregateProviderEx @ 0x14011F744 (TlgRegisterAggregateProviderEx.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x14011F460 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(_QWORD *P, __int64 a2, __int64 a3)
{
  void *v4; // rcx

  if ( P )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)P, a2, a3);
    v4 = (void *)P[33];
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    ExFreePoolWithTag(P, 0);
  }
}
