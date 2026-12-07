/*
 * XREFs of HalpMiscInitializeTestHooks
 * Callers:
 *     HalpMiscInitSystem
 * Callees:
 *     xHalTimerWatchdogStop
 */

void __fastcall HalpMiscInitializeTestHooks(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-8h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 4408LL);
  if ( v4 )
  {
    if ( (v4 & 1) != 0 )
    {
      xHalTimerWatchdogStop(a1, v4, a3, a4, v5);
    }
  }
}
