/*
 * XREFs of PopPluginAcpiNotification
 * Callers:
 *     PopFxAcpiDispatchNotification
 *     PopPluginAcpiNotificationStrict
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopPluginAcpiNotification(__int64 a1, unsigned int a2, __int64 a3)
{
  return guard_dispatch_icall_no_overrides(a2, a3);
}
