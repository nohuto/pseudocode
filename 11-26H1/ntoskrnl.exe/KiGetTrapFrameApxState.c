/*
 * XREFs of KiGetTrapFrameApxState
 * Callers:
 *     PspGetContext
 *     PspSetContext
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGetTrapFrameApxState(__int64 a1)
{
  return a1 - 80;
}
