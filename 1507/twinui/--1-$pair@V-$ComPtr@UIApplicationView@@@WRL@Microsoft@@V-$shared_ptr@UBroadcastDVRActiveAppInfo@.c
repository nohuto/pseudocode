/*
 * XREFs of ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x18012B888
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003C764 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800BC1FC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18012B6A8 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$3 @ 0x180162EF4 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$3.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$4 @ 0x180162F3A (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$4.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$5 @ 0x180162F46 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::ApplicationChangedTask_::_1_::dtor$5 @ 0x180163032 (_BroadcastDVRComponent--ApplicationChangedTask_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::RefreshGameListsTask_::_1_::dtor$2 @ 0x180166CC4 (_BroadcastDVRComponent--RefreshGameListsTask_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$6 @ 0x180166F8F (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$6.c)
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$7 @ 0x180166FA2 (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$7.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$6 @ 0x1801670B6 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$6.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$7 @ 0x1801670C9 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$7.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800642F0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(
        __int64 *a1)
{
  volatile signed __int32 *v1; // rbx
  void (__fastcall *v4)(__int64); // rsi

  v1 = (volatile signed __int32 *)a1[2];
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    v4 = **(void (__fastcall ***)(__int64))v1;
    if ( v4 == std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
      std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy((__int64)v1);
    else
      v4((__int64)v1);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
