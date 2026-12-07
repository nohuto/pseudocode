/*
 * XREFs of ?GetDevice@?$IDeviceResourceMethodsT@VCD3DResource@@VICrossAdapterTexture@@@@WHI@EBAPEAVCD3DDevice@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDevice@?$IDeviceResourceMethodsT@VCD3DResource@@VIDeviceTexture@@@@UEBAPEAVCD3DDevice@@XZ
 */

__int64 __fastcall IDeviceResourceMethodsT<CD3DResource,ICrossAdapterTexture>::GetDevice(__int64 a1)
{
  return IDeviceResourceMethodsT<CD3DResource,IDeviceTexture>::GetDevice(a1 - 120);
}
