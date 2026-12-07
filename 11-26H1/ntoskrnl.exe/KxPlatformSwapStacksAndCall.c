/*
 * XREFs of KxPlatformSwapStacksAndCall
 * Callers:
 *     KiPlatformSwapStacksAndCall
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiPlatformSwapStacksAndCallReturn
 */

void __fastcall KxPlatformSwapStacksAndCall(__int64 a1)
{
  guard_dispatch_icall_no_overrides(a1);
  KiPlatformSwapStacksAndCallReturn();
}
