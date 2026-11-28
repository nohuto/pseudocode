/*
 * XREFs of ?StaticGameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x1800BDF10
 * Callers:
 *     <none>
 * Callees:
 *     ?GameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BB878 (-GameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 */

void __fastcall BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback(BroadcastDVRComponent *a1)
{
  if ( a1 )
    BroadcastDVRComponent::GameBarRegistryChangeNotificationCallback(a1);
}
