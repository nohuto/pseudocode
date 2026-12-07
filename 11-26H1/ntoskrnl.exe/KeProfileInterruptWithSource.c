/*
 * XREFs of KeProfileInterruptWithSource
 * Callers:
 *     Amd64OverflowHandlerInternal
 *     DefaultOverflowHandler
 *     EmonOverflowHandlerInternalV1
 *     EmonOverflowHandlerInternalV2
 *     HalpTimerProfileInterrupt
 * Callees:
 *     KiProcessProfileList
 */

void __fastcall KeProfileInterruptWithSource(__int64 a1, int a2)
{
  KiProcessProfileList(a1, a2, (__int64 **)&KeGetCurrentThread()->ApcState.Process->ProfileListHead);
  KiProcessProfileList(a1, a2, (__int64 **)&KiProfileListHead);
}
