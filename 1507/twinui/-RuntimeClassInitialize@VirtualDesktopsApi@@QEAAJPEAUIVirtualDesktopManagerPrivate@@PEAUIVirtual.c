/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopsApi@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@@Z @ 0x1800C6474
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopsApi@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopsApi@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800ECA80 (--$MakeAndInitialize@VVirtualDesktopsApi@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtu.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ??4?$ComPtr@UIVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopWindowMoveManager@@@Z @ 0x1800DFCEC (--4-$ComPtr@UIVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopWi.c)
 */

__int64 __fastcall VirtualDesktopsApi::RuntimeClassInitialize(
        VirtualDesktopsApi *this,
        struct IVirtualDesktopManagerPrivate *a2,
        struct IVirtualDesktopCollection *a3,
        struct IVirtualDesktopVisibilityPolicy *a4,
        struct IVirtualDesktopWindowMoveManager *a5,
        struct IVirtualDesktopLock *a6)
{
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 48, a2);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 56, a3);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 64, a4);
  Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager>::operator=((char *)this + 72, a5);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 80, a6);
  return 0LL;
}
