/*
 * XREFs of IppRundownAddressPrimitive
 * Callers:
 *     IppRemoveLocalAddressUnderLock
 *     IppUnAddressInterfaceUnderLock
 * Callees:
 *     CarDisableCacheAwareReference
 *     IppCleanupLocalAddress
 */

void __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  void *v1; // r11

  if ( CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32)) )
  {
    IppCleanupLocalAddress(v1);
  }
}
