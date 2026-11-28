/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C008CD94
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C007FB70 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     CarDisableCacheAwareReference @ 0x1C008CDBC (CarDisableCacheAwareReference.c)
 */

__int64 __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r11

  result = CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( (_BYTE)result )
    return IppCleanupLocalAddress(v5, v2, v3, v4);
  return result;
}
