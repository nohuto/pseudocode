/*
 * XREFs of ??1?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$7
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$1
 *     _BroadcastDVRComponent::GetSortedUniqueProcessList_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<Windows::Internal::String>::~vector<Windows::Internal::String>(__int64 a1)
{
  std::vector<Windows::Internal::String>::_Tidy(a1);
}
