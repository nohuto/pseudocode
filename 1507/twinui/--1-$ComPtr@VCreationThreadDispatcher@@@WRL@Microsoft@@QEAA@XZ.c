/*
 * XREFs of ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD738
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CreationThreadDispatcher_CreationThreadDispatcher__::_1_::dtor$0 @ 0x1801625F4 (_Microsoft--WRL--Details--MakeAndInitialize_CreationThreadDispatcher_CreationThreadDispatcher__-.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$6 @ 0x180162F52 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$6.c)
 *     _CreationThreadDispatcher::RunAsync__lambda_9d27a1f8060be2b582c9c5889a92bb32____::_1_::dtor$0 @ 0x180166D18 (_CreationThreadDispatcher--RunAsync__lambda_9d27a1f8060be2b582c9c5889a92bb32____--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$1 @ 0x180166F30 (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$1 @ 0x180167027 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::~ComPtr<CreationThreadDispatcher>(
        CreationThreadDispatcher **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1, a2);
}
