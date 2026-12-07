/*
 * XREFs of EmonPreOverflowHandler
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptEnablePerformanceEvents
 */

void __fastcall EmonPreOverflowHandler(__int64 a1, __int64 a2, __int64 a3)
{
  HalpInterruptEnablePerformanceEvents(1LL, a2, a3);
}
