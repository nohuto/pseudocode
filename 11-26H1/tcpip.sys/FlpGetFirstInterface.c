/*
 * XREFs of FlpGetFirstInterface
 * Callers:
 *     FlEnumerateAllVirtualInterfaces
 *     FlpFindClientInterfaceInIfList
 *     FlpInterfaceRundown
 * Callees:
 *     FlpGetNextInterface
 */

volatile signed __int32 *__fastcall FlpGetFirstInterface(volatile signed __int32 *a1)
{
  return FlpGetNextInterface(a1, 0LL);
}
