/*
 * XREFs of _lambda_e9b34842d0ebd37756d9d419b5816843_::__lambda_e9b34842d0ebd37756d9d419b5816843_ @ 0x18038E3BC
 * Callers:
 *     ??_E?$CMultitaskingViewTaskCallback@V_lambda_325d55a2e1e265fba90e43c5407cecca_@@@@UEAAPEAXI@Z @ 0x180380150 (--_E-$CMultitaskingViewTaskCallback@V_lambda_325d55a2e1e265fba90e43c5407cecca_@@@@UEAAPEAXI@Z.c)
 *     ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180380200 (-ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_e9b34842d0ebd37756d9d419b5816843_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18038E3F0 (--_E-$CTaskWrapper@V_lambda_e9b34842d0ebd37756d9d419b5816843_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x18038E520 (-InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_e9b34842d0ebd37756d9d419b5816843_::__lambda_e9b34842d0ebd37756d9d419b5816843_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
