/*
 * XREFs of FlpGetFirstInterface @ 0x140156CE8
 * Callers:
 *     FlpInterfaceRundown @ 0x140108AC8 (FlpInterfaceRundown.c)
 *     FlpFindClientInterfaceInIfList @ 0x1401AB5EC (FlpFindClientInterfaceInIfList.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0 (FlEnumerateAllVirtualInterfaces.c)
 * Callees:
 *     FlpGetNextInterface @ 0x140108CC8 (FlpGetNextInterface.c)
 */

volatile signed __int32 *__fastcall FlpGetFirstInterface(volatile signed __int32 *a1)
{
  return FlpGetNextInterface(a1, 0LL);
}
