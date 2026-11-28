/*
 * XREFs of _lambda_9fc5e17ba83f081774dc3bf1946f9dd5_::__lambda_9fc5e17ba83f081774dc3bf1946f9dd5_ @ 0x18039787C
 * Callers:
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x18039752C (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV-$C.c)
 *     ??_G?$CTaskWrapper@V_lambda_9fc5e17ba83f081774dc3bf1946f9dd5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803978E0 (--_G-$CTaskWrapper@V_lambda_9fc5e17ba83f081774dc3bf1946f9dd5_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_9fc5e17ba83f081774dc3bf1946f9dd5_::__lambda_9fc5e17ba83f081774dc3bf1946f9dd5_(__int64 a1)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((CAsyncSwitchItemController **)(a1 + 8), v2);
}
