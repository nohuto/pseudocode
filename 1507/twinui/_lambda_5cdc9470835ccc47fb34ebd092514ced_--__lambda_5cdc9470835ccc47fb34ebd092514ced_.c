/*
 * XREFs of _lambda_5cdc9470835ccc47fb34ebd092514ced_::__lambda_5cdc9470835ccc47fb34ebd092514ced_ @ 0x180397120
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??$_NotifyFrameEvent@V_lambda_17b708dce5d2614843c936f6e3eb6769_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_17b708dce5d2614843c936f6e3eb6769_@@@Z @ 0x180396F04 (--$_NotifyFrameEvent@V_lambda_17b708dce5d2614843c936f6e3eb6769_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ??$_NotifyFrameEvent@V_lambda_a2156c1d02b905db03613f0e32208f34_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_a2156c1d02b905db03613f0e32208f34_@@@Z @ 0x180396FB4 (--$_NotifyFrameEvent@V_lambda_a2156c1d02b905db03613f0e32208f34_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ??_G?$CTaskWrapper@V_lambda_5cdc9470835ccc47fb34ebd092514ced_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180397150 (--_G-$CTaskWrapper@V_lambda_5cdc9470835ccc47fb34ebd092514ced_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_5cdc9470835ccc47fb34ebd092514ced_::__lambda_5cdc9470835ccc47fb34ebd092514ced_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
  return Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((CMultitaskingViewFrame **)a1);
}
