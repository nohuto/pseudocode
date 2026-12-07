/*
 * XREFs of ?GetDevice@?$IDeviceResourceMethodsT@VCD3DResource@@VIDeviceTexture@@@@UEBAPEAVCD3DDevice@@XZ
 * Callers:
 *     ?GetDevice@?$IDeviceResourceMethodsT@VCD3DResource@@VICrossAdapterTexture@@@@WHI@EBAPEAVCD3DDevice@@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall IDeviceResourceMethodsT<CD3DResource,IDeviceTexture>::GetDevice(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)(a1 + 40) + 80LL);
}
