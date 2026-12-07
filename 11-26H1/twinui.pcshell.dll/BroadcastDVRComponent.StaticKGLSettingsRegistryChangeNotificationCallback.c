/*
 * XREFs of ?StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnEntry@GameDVRTraceProvider@@SAXXZ
 *     ?KGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ
 */

void __fastcall BroadcastDVRComponent::StaticKGLSettingsRegistryChangeNotificationCallback(BroadcastDVRComponent *a1)
{
  GameDVRTraceProvider::BroadcastDVRComponent_OneSettingsKGLDataNotification_OnEntry();
  BroadcastDVRComponent::KGLSettingsRegistryChangeNotificationCallback(a1);
}
