/*
 * XREFs of ?_GetImmersiveSize@CImmersiveIconicBitmapRegistry@@CAHW4DEVICE_SCALE_FACTOR@@H@Z
 * Callers:
 *     ?GetImmersiveIconContainerSize@CImmersiveIconicBitmapRegistry@@SAHW4DEVICE_SCALE_FACTOR@@W4IconicRepresentationType@@@Z
 * Callees:
 *     <none>
 */

int __fastcall CImmersiveIconicBitmapRegistry::_GetImmersiveSize(int a1, int a2)
{
  return MulDiv(a2, a1, 100);
}
