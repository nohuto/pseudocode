/*
 * XREFs of ?IsValid@?$IDeviceResourceMethodsT@VCD3DResource@@VICrossAdapterTexture@@@@UEBAJXZ
 * Callers:
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD3DResource@@VIDeviceTexture@@@@WHI@EBAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall IDeviceResourceMethodsT<CD3DResource,ICrossAdapterTexture>::IsValid(__int64 a1)
{
  return *(_BYTE *)(a1 + 118) == 0 ? 0x8898008D : 0;
}
