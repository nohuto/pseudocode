/*
 * XREFs of ?GetAdapterLuid@?$IDeviceResourceMethodsT@VCD3DResource@@VIDeviceTexture@@@@WHI@EBA?AU_LUID@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAdapterLuid@?$IDeviceResourceMethodsT@VCD3DResource@@VICrossAdapterTexture@@@@UEBA?AU_LUID@@XZ
 */

_QWORD *__fastcall IDeviceResourceMethodsT<CD3DResource,IDeviceTexture>::GetAdapterLuid(__int64 a1, _QWORD *a2)
{
  return IDeviceResourceMethodsT<CD3DResource,ICrossAdapterTexture>::GetAdapterLuid(a1 - 120, a2);
}
