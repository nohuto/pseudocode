/*
 * XREFs of ??1?$unique_ptr@VGameBarWatchDog@@U?$default_delete@VGameBarWatchDog@@@std@@@std@@QEAA@XZ @ 0x1801BD804
 * Callers:
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$8 @ 0x180166FB5 (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$8.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$8 @ 0x1801670DC (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::unique_ptr<GameBarWatchDog>::~unique_ptr<GameBarWatchDog>(_QWORD *a1)
{
  return std::unique_ptr<GameBarWatchDog>::_Delete(a1);
}
