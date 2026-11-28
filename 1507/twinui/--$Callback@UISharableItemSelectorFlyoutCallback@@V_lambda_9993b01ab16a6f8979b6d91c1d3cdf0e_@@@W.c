/*
 * XREFs of ??$Callback@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@@WRL@Microsoft@@YA?AV?$ComPtr@UISharableItemSelectorFlyoutCallback@@@01@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@@Z @ 0x18048D5DC
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180490FD8 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@@Z @ 0x18048DD00 (--0-$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<ISharableItemSelectorFlyoutCallback,_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_>(
        __int64 *a1,
        CSafeElementProxy **a2)
{
  __int64 v2; // rbx
  void *v5; // rcx
  CSafeElementProxy *v6; // rax
  CSafeElementProxy *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h]

  v2 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = *a2;
    v8 = v6;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)v6 + 8);
    v2 = Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_,1>::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_,1>(
           v5,
           &v8);
  }
  *a1 = v2;
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(a2);
  return a1;
}
