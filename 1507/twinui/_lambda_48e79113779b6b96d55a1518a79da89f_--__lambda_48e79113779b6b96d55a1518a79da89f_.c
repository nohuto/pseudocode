/*
 * XREFs of _lambda_48e79113779b6b96d55a1518a79da89f_::__lambda_48e79113779b6b96d55a1518a79da89f_ @ 0x18009DA20
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18009D960 (--_G-$CTaskWrapper@V_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18009E280 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x1803881F0 (-DismissView@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ @ 0x180389840 (-DismissView@-$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18009D708 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_48e79113779b6b96d55a1518a79da89f_::__lambda_48e79113779b6b96d55a1518a79da89f_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease((CAltTabViewHost **)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
