/*
 * XREFs of ?RemoveResourceNotifier@?$IDeviceResourceMethodsT@VCD3DResource@@VIDeviceTexture@@@@UEAAXPEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     ?RemoveResourceNotifier@?$IDeviceResourceMethodsT@VCD3DResource@@VICrossAdapterTexture@@@@WHI@EAAXPEBVIDeviceResourceNotify@@@Z
 * Callees:
 *     ?RemoveResourceNotifier@CD3DResource@@UEAAXPEBVIDeviceResourceNotify@@@Z
 */

// attributes: thunk
void __fastcall IDeviceResourceMethodsT<CD3DResource,IDeviceTexture>::RemoveResourceNotifier(
        const __m128i **this,
        const struct IDeviceResourceNotify *a2)
{
  CD3DResource::RemoveResourceNotifier(this, a2);
}
