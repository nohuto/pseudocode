/*
 * XREFs of ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x180383E04
 * Callers:
 *     ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x180387064 (-_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180387158 (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180387378 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800974D0 (--4-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall MonitorFrame::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)a1, (__int64 *)a2);
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(
    (CMultitaskingViewFrame **)(a1 + 8),
    (CMultitaskingViewFrame **)(a2 + 8));
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
    (__int64 *)(a1 + 16),
    (__int64 *)(a2 + 16));
  v4 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(a1 + 24) != v4 )
  {
    v6 = v4;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
    v6 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = v4;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  }
  return a1;
}
