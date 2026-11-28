/*
 * XREFs of _dynamic_atexit_destructor_for__g_desktopNotificationFilter__ @ 0x180167BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__g_desktopNotificationFilter__()
{
  return Microsoft::WRL::ComPtr<DesktopNotificationFilter>::InternalRelease(&g_desktopNotificationFilter);
}
