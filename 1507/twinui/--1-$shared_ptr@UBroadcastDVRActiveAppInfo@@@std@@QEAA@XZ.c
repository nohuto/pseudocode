/*
 * XREFs of ??1?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@XZ @ 0x1801BD7A0
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$1 @ 0x180162EDC (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$2 @ 0x180162EE8 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$9 @ 0x180162F76 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$9.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$10 @ 0x180162F82 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$10.c)
 *     _BroadcastDVRComponent::ApplicationChangedTask_::_1_::dtor$3 @ 0x18016301A (_BroadcastDVRComponent--ApplicationChangedTask_--_1_--dtor$3.c)
 *     _BroadcastDVRComponent::UpdateGameControllerInfoTask_::_1_::dtor$0 @ 0x1801639EF (_BroadcastDVRComponent--UpdateGameControllerInfoTask_--_1_--dtor$0.c)
 *     __lambda_21fc13c291539fc948445870aa02c7b5_::operator()_::_1_::dtor$1 @ 0x180163A9D (__lambda_21fc13c291539fc948445870aa02c7b5_--operator()_--_1_--dtor$1.c)
 *     _std::make_shared_BroadcastDVRActiveAppInfo__::_1_::dtor$1 @ 0x180163E66 (_std--make_shared_BroadcastDVRActiveAppInfo__--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::GetActiveGameBarPid_::_1_::dtor$0 @ 0x180166C7C (_BroadcastDVRComponent--GetActiveGameBarPid_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::RefreshGameListsTask_::_1_::dtor$1 @ 0x180166CB8 (_BroadcastDVRComponent--RefreshGameListsTask_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnMessageTask_::_1_::dtor$1 @ 0x1801FF05D (_BroadcastDVRComponent--OnMessageTask_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask_::_1_::dtor$1 @ 0x1801FF279 (_BroadcastDVRComponent--SendNotificationIfGameAppInFocusTask_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800642F0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall std::shared_ptr<BroadcastDVRActiveAppInfo>::~shared_ptr<BroadcastDVRActiveAppInfo>(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  void (__fastcall *v2)(__int64); // rdi

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = **(void (__fastcall ***)(__int64))v1;
    if ( v2 == std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
      std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy((__int64)v1);
    else
      v2((__int64)v1);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
  }
}
