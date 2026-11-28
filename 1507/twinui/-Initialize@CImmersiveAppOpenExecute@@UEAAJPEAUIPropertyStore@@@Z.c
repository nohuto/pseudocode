/*
 * XREFs of ?Initialize@CImmersiveAppOpenExecute@@UEAAJPEAUIPropertyStore@@@Z @ 0x180285190
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 */

__int64 __fastcall CImmersiveAppOpenExecute::Initialize(CImmersiveAppOpenExecute *this, struct IPropertyStore *a2)
{
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 2, (__int64)a2);
  return 0LL;
}
