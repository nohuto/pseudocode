/*
 * XREFs of ??0?$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@@Z @ 0x18048DD00
 * Callers:
 *     ??$Callback@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@@WRL@Microsoft@@YA?AV?$ComPtr@UISharableItemSelectorFlyoutCallback@@@01@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@@Z @ 0x18048D5DC (--$Callback@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_,1>::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_,1>(
        __int64 a1,
        CSafeElementProxy **a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // r14
  CSafeElementProxy *v5; // rax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &IMiracastDeviceChallengeListener::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyoutCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_,1>::`vftable';
  v5 = *a2;
  *(_QWORD *)(a1 + 16) = *a2;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)v5 + 8);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(a2);
  return a1;
}
