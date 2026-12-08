/*
 * XREFs of PnpFreeInterruptInformation
 * Callers:
 *     IoDeleteDevice
 * Callees:
 *     ExFreePoolWithTag
 */

__int64 __fastcall PnpFreeInterruptInformation(PDEVICE_OBJECT a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = (__int64)a1->DeviceObjectExtension;
  v3 = *(void **)(result + 88);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'GpnP');
    result = (__int64)a1->DeviceObjectExtension;
    *(_QWORD *)(result + 88) = 0LL;
  }
  return result;
}
