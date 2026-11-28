/*
 * XREFs of _lambda_c87ef28f62fbb77e5de848c7f439d71b_::__lambda_c87ef28f62fbb77e5de848c7f439d71b_ @ 0x1801BDA54
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$7 @ 0x180162F5E (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$7.c)
 *     _CreationThreadDispatcher::RunAsync__lambda_9d27a1f8060be2b582c9c5889a92bb32____::_1_::dtor$1 @ 0x180166D24 (_CreationThreadDispatcher--RunAsync__lambda_9d27a1f8060be2b582c9c5889a92bb32____--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_c87ef28f62fbb77e5de848c7f439d71b_::__lambda_c87ef28f62fbb77e5de848c7f439d71b_(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((CreationThreadDispatcher **)(a1 + 16), a2);
}
