/*
 * XREFs of ?RemoveResourceNotifier@?$IDeviceResourceMethodsT@VCD3DResource@@VICrossAdapterTexture@@@@WHI@EAAXPEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveResourceNotifier@?$IDeviceResourceMethodsT@VCD3DResource@@VIDeviceTexture@@@@UEAAXPEBVIDeviceResourceNotify@@@Z
 */

void __fastcall IDeviceResourceMethodsT<CD3DResource,ICrossAdapterTexture>::RemoveResourceNotifier(
        __int64 a1,
        const struct IDeviceResourceNotify *a2)
{
  IDeviceResourceMethodsT<CD3DResource,IDeviceTexture>::RemoveResourceNotifier((const __m128i **)(a1 - 120), a2);
}
