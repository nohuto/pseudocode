/*
 * XREFs of ?AddResourceNotifier@?$IDeviceResourceMethodsT@VCD3DResource@@VIDeviceTexture@@@@WHI@EAAXPEAVIDeviceResourceNotify@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddResourceNotifier@?$IDeviceResourceMethodsT@VCD3DResource@@VICrossAdapterTexture@@@@UEAAXPEAVIDeviceResourceNotify@@@Z
 */

char *__fastcall IDeviceResourceMethodsT<CD3DResource,IDeviceTexture>::AddResourceNotifier(__int64 a1, __int64 a2)
{
  return IDeviceResourceMethodsT<CD3DResource,ICrossAdapterTexture>::AddResourceNotifier(a1 - 120, a2);
}
