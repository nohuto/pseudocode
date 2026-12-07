/*
 * XREFs of ?IsValid@?$IDeviceResourceMethodsT@VCD3DResource@@VIDeviceTexture@@@@WHI@EBAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD3DResource@@VICrossAdapterTexture@@@@UEBAJXZ
 */

__int64 __fastcall IDeviceResourceMethodsT<CD3DResource,IDeviceTexture>::IsValid(__int64 a1)
{
  return IDeviceResourceMethodsT<CD3DResource,ICrossAdapterTexture>::IsValid(a1 - 120);
}
