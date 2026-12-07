/*
 * XREFs of ??_GCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAXI@Z
 * Callers:
 *     ??1CImmersiveIconicBitmapRegistry@@UEAA@XZ
 *     ?_AcceptBitmap@CImmersiveIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?_ClearBitmap@CImmersiveIconicBitmapRegistry@@AEAAXPEAUHWND__@@@Z
 *     ?WindowCanHaveIconicBitmapChanged@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCWindowData@@@Z
 *     ?WindowDestroyed@CImmersiveIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??1CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *__fastcall CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::`scalar deleting destructor'(
        CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *this)
{
  CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::~CImmersiveIconicResource(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
