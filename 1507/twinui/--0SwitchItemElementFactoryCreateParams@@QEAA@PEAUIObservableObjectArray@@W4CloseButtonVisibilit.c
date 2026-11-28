/*
 * XREFs of ??0SwitchItemElementFactoryCreateParams@@QEAA@PEAUIObservableObjectArray@@W4CloseButtonVisibility@@W4ContextMenuOptions@@@Z @ 0x1801BEF0C
 * Callers:
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180386918 (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803889B0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x180389AB8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SwitchItemElementFactoryCreateParams::SwitchItemElementFactoryCreateParams(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = a3;
  result = a1;
  *(_DWORD *)(a1 + 12) = a4;
  return result;
}
