/*
 * XREFs of ??4?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800DB40C
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z @ 0x1800DAC0C (-RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB3C0 (-InternalRelease@-$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

MultitaskingViewGestureState **__fastcall Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::operator=(
        MultitaskingViewGestureState **a1,
        MultitaskingViewGestureState *a2)
{
  MultitaskingViewGestureState *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(MultitaskingViewGestureState *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease(&v5);
  }
  return a1;
}
