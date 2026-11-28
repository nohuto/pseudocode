/*
 * XREFs of IppRundownAddressPrimitive @ 0x1400D00A8
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1400CF284 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1400214A0 (IppCleanupLocalAddress.c)
 *     CarDisableCacheAwareReference @ 0x1400D01C0 (CarDisableCacheAwareReference.c)
 */

__int64 __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  __int64 result; // rax
  void *v2; // r11

  result = CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( (_BYTE)result )
    return IppCleanupLocalAddress(v2);
  return result;
}
