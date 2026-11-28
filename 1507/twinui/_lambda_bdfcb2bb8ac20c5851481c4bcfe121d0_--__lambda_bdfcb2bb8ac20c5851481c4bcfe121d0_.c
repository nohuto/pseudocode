/*
 * XREFs of _lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_::__lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_ @ 0x1803978A4
 * Callers:
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1803975BC (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControl.c)
 *     ??_G?$CTaskWrapper@V_lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180397930 (--_G-$CTaskWrapper@V_lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_::__lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_(__int64 a1)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((CAsyncSwitchItemController **)(a1 + 8), v2);
}
