/*
 * XREFs of _lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_ @ 0x18009F930
 * Callers:
 *     ??_E?$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@UEAAPEAXI@Z @ 0x18009F870 (--_E-$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@UEAAPEAXI@Z.c)
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18009FA9C (-_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18039B5A0 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 *     ??_E?$CTaskWrapper@V_lambda_1eb0f2fd87e87f32e2331900b48c2d75_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18039C1F0 (--_E-$CTaskWrapper@V_lambda_1eb0f2fd87e87f32e2331900b48c2d75_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?v_OnDrop@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039ED60 (-v_OnDrop@CVirtualDesktopNewElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingVi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
