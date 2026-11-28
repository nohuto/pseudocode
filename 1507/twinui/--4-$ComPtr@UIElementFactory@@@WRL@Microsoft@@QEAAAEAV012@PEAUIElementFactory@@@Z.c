/*
 * XREFs of ??4?$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z @ 0x1800A94D0
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@@Z @ 0x180089888 (-RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementF.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@@Z @ 0x18009A214 (-RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultita.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9484 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CSwitchItemElementFactory **__fastcall Microsoft::WRL::ComPtr<IElementFactory>::operator=(
        CSwitchItemElementFactory **a1,
        CSwitchItemElementFactory *a2)
{
  CSwitchItemElementFactory *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(CSwitchItemElementFactory *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(&v5);
  }
  return a1;
}
