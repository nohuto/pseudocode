/*
 * XREFs of IoGetDriverProxyFeatures
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IoGetDriverProxyFeatures(PDRIVER_OBJECT DriverObject, PDRIVER_PROXY_FEATURE_FLAGS Flags)
{
  Flags->AsUlong = 0;
}
