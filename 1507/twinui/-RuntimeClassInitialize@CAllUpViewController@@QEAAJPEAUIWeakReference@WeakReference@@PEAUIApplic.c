/*
 * XREFs of ?RuntimeClassInitialize@CAllUpViewController@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIImmersiveAppCrusher@@@Z @ 0x1803858F4
 * Callers:
 *     ??$MakeAndInitialize@VCAllUpViewController@@UIMultitaskingViewController@@PEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewController@@$$QEAPEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAUIApplicationViewSwitcher@@$$QEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x180382F9C (--$MakeAndInitialize@VCAllUpViewController@@UIMultitaskingViewController@@PEAV-$CWeakReference@V.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800ABBA4 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 */

__int64 __fastcall CAllUpViewController::RuntimeClassInitialize(
        CAllUpViewController *this,
        struct IWeakReference *a2,
        struct IApplicationViewSwitcher *a3,
        struct IVirtualDesktopManagerInternal *a4,
        struct IImmersiveAppCrusher *a5)
{
  int v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !CAllUpViewController::s_tbHoverSelectDesktops )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (const WCHAR *)L"HoverSelectDesktops",
                (unsigned int)a4,
                &v10) < 0 )
      CAllUpViewController::s_tbHoverSelectDesktops = 1;
    else
      CAllUpViewController::s_tbHoverSelectDesktops = 2 - (v10 != 0);
  }
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=((volatile int **)this + 4, (volatile int *)a2);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 5, (__int64)a3);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 9, (__int64)a4);
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 6, (__int64)a5);
  return 0LL;
}
